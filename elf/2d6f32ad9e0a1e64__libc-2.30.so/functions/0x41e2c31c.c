// 功能：实现 __libc_dlvsym：处理相关业务逻辑；调用 FUN_41e2c228，操作全局量 LAB_41e2c1d0_1，根据条件分支处理，包含循环遍历。
// 名称：__libc_dlvsym
// 地址：0x41e2c31c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __libc_dlvsym(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  int *local_28;
  int local_24;
  byte *local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (_DAT_41e6518c == 0) {
    if (_dl_open_hook2 != 0) {
      iVar2 = (**(code **)(_dl_open_hook2 + 0xc))();
      return iVar2;
    }
  }
  else {
    local_1c = (uint)*param_3;
    local_18 = 1;
    if ((local_1c != 0) && (param_3[1] != 0)) {
      local_1c = (uint)param_3[1] + local_1c * 0x10;
      if (param_3[2] != 0) {
        local_1c = (uint)param_3[2] + local_1c * 0x10;
        if (param_3[3] != 0) {
          local_1c = (uint)param_3[3] + local_1c * 0x10;
          if (param_3[4] != 0) {
            uVar1 = (uint)param_3[5];
            local_1c = (uint)param_3[4] + local_1c * 0x10;
            pbVar3 = param_3 + 5;
            if (uVar1 != 0) {
              do {
                local_1c = uVar1 + local_1c * 0x10;
                pbVar3 = pbVar3 + 1;
                uVar1 = (uint)*pbVar3;
                local_1c = local_1c ^ local_1c >> 0x18 & 0xf0;
              } while (uVar1 != 0);
              local_1c = local_1c & 0xfffffff;
            }
          }
        }
      }
    }
    local_14 = 0;
    local_30 = param_1;
    uStack_2c = param_2;
    local_20 = param_3;
    iVar2 = FUN_41e2c228(&LAB_41e2c1d0_1,&local_30);
    if ((iVar2 == 0) && (local_24 != 0)) {
      iVar2 = 0;
      if ((*(short *)(local_24 + 0xe) != -0xf) && (iVar2 = 0, local_28 != (int *)0x0)) {
        iVar2 = *local_28;
      }
      return iVar2 + *(int *)(local_24 + 4);
    }
  }
  return 0;
}
