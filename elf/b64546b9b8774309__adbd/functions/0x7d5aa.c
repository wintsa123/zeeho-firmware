// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136、FUN_00045742、FUN_00046086、FUN_000717dc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007d5aa
// 地址：0x7d5aa
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007d5aa(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int local_18;
  int local_14;
  int local_10;

  pcVar4 = *(code **)(param_1 + 0x20);
  iVar1 = FUN_00040112(*(undefined4 *)(param_1 + 0x54));
  *(int *)(param_1 + 0x60) = iVar1 + -1;
  local_10 = iVar1 + -1;
  local_18 = FUN_00040136(*(undefined4 *)(param_1 + 0x54),local_10);
  iVar2 = (**(code **)(param_1 + 0x28))(param_1,local_18,local_18);
  if (iVar2 == 0) {
    if (local_10 < 1) {
      *(undefined4 *)(param_1 + 100) = 0x15;
      *(int *)(param_1 + 0x68) = local_18;
      uVar3 = (*pcVar4)(0,param_1);
      return uVar3;
    }
    local_10 = iVar1 + -2;
    *(int *)(param_1 + 0x60) = local_10;
    local_14 = FUN_00040136(*(undefined4 *)(param_1 + 0x54),local_10);
  }
  else {
    local_14 = local_18;
  }
  while( true ) {
    if (local_10 < 0) {
      return 1;
    }
    *(int *)(param_1 + 0x60) = local_10;
    if ((*(int *)(local_14 + 0xc) == 0) &&
       ((local_14 != local_18 || ((*(uint *)(*(int *)(param_1 + 0x14) + 0xc) & 0x4000) != 0)))) {
      iVar1 = FUN_00045742(local_18);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 100) = 6;
        *(int *)(param_1 + 0x68) = local_18;
        iVar2 = (*pcVar4)(0,param_1);
        if (iVar2 == 0) {
          return 0;
        }
      }
      else {
        iVar2 = FUN_00046086(local_14,iVar1);
        if (iVar2 < 1) {
          *(undefined4 *)(param_1 + 100) = 7;
          *(int *)(param_1 + 0x68) = local_14;
          iVar2 = (*pcVar4)(0,param_1);
          if (iVar2 == 0) {
            FUN_000717dc(iVar1);
            return 0;
          }
        }
      }
      FUN_000717dc(iVar1);
    }
    *(undefined4 *)(local_14 + 0xc) = 1;
    iVar1 = FUN_0007d4be(param_1,local_14);
    if (iVar1 == 0) break;
    *(int *)(param_1 + 0x6c) = local_18;
    *(int *)(param_1 + 0x68) = local_14;
    iVar1 = (*pcVar4)(1,param_1);
    if (iVar1 == 0) {
      return 0;
    }
    local_10 = local_10 + -1;
    if (-1 < local_10) {
      local_18 = local_14;
      local_14 = FUN_00040136(*(undefined4 *)(param_1 + 0x54),local_10);
    }
  }
  return 0;
}
