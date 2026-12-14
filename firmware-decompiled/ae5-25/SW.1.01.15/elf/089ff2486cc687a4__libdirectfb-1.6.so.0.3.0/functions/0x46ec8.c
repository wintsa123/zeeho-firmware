// 功能：实现 dfb_core_part_join：处理相关业务逻辑；调用 core_arena_get_shared_field、direct_calloc、DirectFBErrorString、direct_messages_error、direct_free，使用字符串 "DirectFB/Core: Could not join \'%s\' core! …"，根据条件分支处理，读写参数对象字段。
// 名称：dfb_core_part_join
// 地址：0x46ec8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_core_part_join(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_1c [2];

  local_1c[0] = 0;
  if (*(char *)(param_2 + 0xb) == '\0') {
    if ((param_2[2] == 0) ||
       (iVar1 = core_arena_get_shared_field(param_1,*param_2,local_1c), iVar1 == 0)) {
      iVar2 = 0;
      if (param_2[1] != 0) {
        iVar2 = direct_calloc(1,param_2[1]);
      }
      iVar1 = (*(code *)param_2[4])(param_1,iVar2,local_1c[0]);
      if (iVar1 == 0) {
        param_2[9] = iVar2;
        *(undefined1 *)(param_2 + 0xb) = 1;
        param_2[10] = local_1c[0];
      }
      else {
        if (-1 < *direct_config << 0x1c) {
          uVar4 = *param_2;
          uVar3 = DirectFBErrorString();
          direct_messages_error
                    ("DirectFB/Core: Could not join \'%s\' core!\n    --> %s\n",uVar4,uVar3);
        }
        if (iVar2 != 0) {
          direct_free(iVar2);
          return iVar1;
        }
      }
    }
    else {
      iVar1 = 0x192fa3be;
    }
  }
  else if (*direct_config << 0x1c < 0) {
    iVar1 = 0x192fa3ab;
  }
  else {
    iVar1 = 0x192fa3ab;
    direct_messages_bug("dfb_core_part_join","core_parts.c",0x6a,"%s already joined",*param_2);
  }
  return iVar1;
}
