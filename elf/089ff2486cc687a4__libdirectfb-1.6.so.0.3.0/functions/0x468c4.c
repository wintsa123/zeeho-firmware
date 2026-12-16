// 功能：实现 Core_Resource_AddIdentity：设置、写入或发送数据；调用 memset、fusion_get_fusionee_path、direct_messages_info、direct_hash_lookup、direct_calloc，使用字符串 "Core/Resource: Adding ID %lu - \'%s\' "，根据条件分支处理，返回处理结果。
// 名称：Core_Resource_AddIdentity
// 地址：0x468c4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int Core_Resource_AddIdentity(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_228 [4];
  int local_224 [2];
  undefined1 auStack_21c [508];

  local_224[1] = 0;
  memset(auStack_21c,0,0x1fc);
  fusion_get_fusionee_path(*(undefined4 *)(core_dfb + 0xc),param_1,local_224 + 1,0x200,auStack_228);
  if (-1 < *direct_config << 0x1e) {
    direct_messages_info("Core/Resource: Adding ID %lu - \'%s\'\n",param_1,local_224 + 1);
  }
  iVar1 = direct_hash_lookup(*(undefined4 *)(core_dfb + 0x30),param_1);
  if (iVar1 == 0) {
    piVar2 = (int *)direct_calloc(1,0x20);
    if (piVar2 != (int *)0x0) {
      uVar3 = dfb_core_world(core_dfb);
      fusion_call_init_from(piVar2 + 1,param_2,uVar3);
      iVar1 = fusion_call_get_owner(piVar2 + 1,local_224);
      if (iVar1 == 0) {
        if (local_224[0] == param_1) {
          iVar1 = *(int *)(core_dfb + 0x2c);
          if ((iVar1 == 0) ||
             (iVar1 = (**(code **)(iVar1 + 0x14))(iVar1,param_1,piVar2), iVar1 == 0)) {
            iVar1 = direct_hash_insert(*(undefined4 *)(core_dfb + 0x30),param_1,piVar2);
            if (iVar1 == 0) {
              return 0;
            }
            if (-1 < *direct_config << 0x1c) {
              direct_messages_derror
                        (iVar1,"Core/Resource: Could not insert identity into hash table!\n");
            }
            if (*piVar2 != 0) {
              (**(code **)(*piVar2 + 0x10))();
            }
          }
          else if (-1 < *direct_config << 0x1c) {
            direct_messages_derror
                      (iVar1,"Core/Resource: ICoreResourceManager::CreateClient() failed!\n");
          }
        }
        else if (-1 < *direct_config << 0x1c) {
          direct_messages_error
                    ("Core/Resource: Slave call owner (%lu) does not match new identity (%lu)!\n",
                     local_224[0],param_1);
        }
      }
      direct_free(piVar2);
      return iVar1;
    }
    iVar1 = 0x192fa3b2;
    direct_messages_warn("Core_Resource_AddIdentity","core.c",0x837,"out of memory");
  }
  else {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_bug("Core_Resource_AddIdentity","core.c",0x831,"alredy registered");
      return 0x192fa3b8;
    }
    iVar1 = 0x192fa3b8;
  }
  return iVar1;
}
