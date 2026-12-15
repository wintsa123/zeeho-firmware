// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020baa、FUN_0002a054，操作全局量 DAT_000b0de0、DAT_000b0ddc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020654
// 地址：0x20654
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00020654(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_c;

  iVar2 = FUN_00020baa();
  if ((param_1 == 0) || (param_2 == 0)) {
    if (*(int *)(iVar2 + 0x18c) == *(int *)(iVar2 + 0x188)) {
      uVar3 = 0;
    }
    else {
      if (param_2 == 0) {
        local_c = *(int *)(iVar2 + 0x18c) + 1;
        uVar1 = -local_c;
        local_c = local_c & 0xf;
        if (-1 < (int)uVar1) {
          local_c = -(uVar1 & 0xf);
        }
      }
      else {
        local_c = *(uint *)(iVar2 + 0x188);
      }
      uVar3 = *(undefined4 *)(iVar2 + (local_c + 0x12) * 4);
      if (param_1 != 0) {
        *(uint *)(iVar2 + 0x18c) = local_c;
        *(undefined4 *)(iVar2 + (local_c + 0x12) * 4) = 0;
      }
      if ((param_3 != (undefined4 *)0x0) && (param_4 != (undefined4 *)0x0)) {
        if (*(int *)(iVar2 + (local_c + 0x42) * 4) == 0) {
          *param_3 = &DAT_000b0de0;
          if (param_4 != (undefined4 *)0x0) {
            *param_4 = 0;
          }
        }
        else {
          *param_3 = *(undefined4 *)(iVar2 + (local_c + 0x42) * 4);
          if (param_4 != (undefined4 *)0x0) {
            *param_4 = *(undefined4 *)(iVar2 + (local_c + 0x52) * 4);
          }
        }
      }
      if (param_5 == (undefined4 *)0x0) {
        if (param_1 != 0) {
          if ((*(int *)(iVar2 + (local_c + 0x22) * 4) != 0) &&
             ((*(uint *)(iVar2 + (local_c + 0x32) * 4) & 1) != 0)) {
            FUN_0002a054(*(undefined4 *)(iVar2 + (local_c + 0x22) * 4));
            *(undefined4 *)(iVar2 + (local_c + 0x22) * 4) = 0;
          }
          *(undefined4 *)(iVar2 + (local_c + 0x32) * 4) = 0;
        }
      }
      else if (*(int *)(iVar2 + (local_c + 0x22) * 4) == 0) {
        *param_5 = &DAT_000b0ddc;
        if (param_6 != (undefined4 *)0x0) {
          *param_6 = 0;
        }
      }
      else {
        *param_5 = *(undefined4 *)(iVar2 + (local_c + 0x22) * 4);
        if (param_6 != (undefined4 *)0x0) {
          *param_6 = *(undefined4 *)(iVar2 + (local_c + 0x32) * 4);
        }
      }
    }
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = &DAT_000b0ddc;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 0;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = &DAT_000b0ddc;
    }
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = 0;
    }
    uVar3 = 0x44;
  }
  return uVar3;
}
