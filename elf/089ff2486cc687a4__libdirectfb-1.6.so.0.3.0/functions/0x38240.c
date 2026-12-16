// 功能：实现 Register：初始化、分配或创建对象并建立所需关联；调用 DirectFB::ICore_Real::Register、Core_GetIdentity、memset、fusion_get_fusionee_path、direct_messages_info，使用字符串 "Core/Resource: Adding ID %lu - \'%s\' "，根据条件分支处理，返回处理结果。
// 名称：Register
// 地址：0x38240
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ICore_Real::Register(unsigned int) */

int __thiscall DirectFB::ICore_Real::Register(ICore_Real *this,uint param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 auStack_228 [4];
  int aiStack_224 [2];
  undefined1 auStack_21c [512];

  iVar1 = Core_GetIdentity(this);
  aiStack_224[1] = 0;
  memset(auStack_21c,0,0x1fc);
  fusion_get_fusionee_path(*(undefined4 *)(core_dfb + 0xc),iVar1,aiStack_224 + 1,0x200,auStack_228);
  if (-1 < *direct_config << 0x1e) {
    direct_messages_info("Core/Resource: Adding ID %lu - \'%s\'\n",iVar1,aiStack_224 + 1);
  }
  iVar2 = direct_hash_lookup(*(undefined4 *)(core_dfb + 0x30),iVar1);
  if (iVar2 == 0) {
    piVar3 = (int *)direct_calloc(1,0x20);
    if (piVar3 != (int *)0x0) {
      uVar4 = dfb_core_world(core_dfb);
      fusion_call_init_from(piVar3 + 1,param_1,uVar4);
      iVar2 = fusion_call_get_owner(piVar3 + 1,aiStack_224);
      if (iVar2 == 0) {
        if (aiStack_224[0] == iVar1) {
          iVar2 = *(int *)(core_dfb + 0x2c);
          if ((iVar2 == 0) || (iVar2 = (**(code **)(iVar2 + 0x14))(iVar2,iVar1,piVar3), iVar2 == 0))
          {
            iVar2 = direct_hash_insert(*(undefined4 *)(core_dfb + 0x30),iVar1,piVar3);
            if (iVar2 == 0) {
              return 0;
            }
            if (-1 < *direct_config << 0x1c) {
              direct_messages_derror
                        (iVar2,"Core/Resource: Could not insert identity into hash table!\n");
            }
            if (*piVar3 != 0) {
              (**(code **)(*piVar3 + 0x10))();
            }
          }
          else if (-1 < *direct_config << 0x1c) {
            direct_messages_derror
                      (iVar2,"Core/Resource: ICoreResourceManager::CreateClient() failed!\n");
          }
        }
        else if (-1 < *direct_config << 0x1c) {
          direct_messages_error
                    ("Core/Resource: Slave call owner (%lu) does not match new identity (%lu)!\n",
                     aiStack_224[0],iVar1);
        }
      }
      direct_free(piVar3);
      return iVar2;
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
