// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007d74c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007c5a8
// 地址：0x7c5a8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007c5a8(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_c;

  if (param_3 != 0) {
    *(int **)(param_1 + 0x70) = param_2;
  }
  if ((*(uint *)(*(int *)(param_1 + 0x14) + 0xc) & 2) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_1 + 0x14) + 4;
  }
  iVar1 = FUN_0007d74c(*(undefined4 *)(*param_2 + 0xc),local_c);
  if (iVar1 == 0) {
    if (param_3 == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 100) = 0xf;
    iVar2 = (**(code **)(param_1 + 0x20))(0,param_1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (0 < iVar1) {
    if (param_3 == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 100) = 0xb;
    iVar1 = (**(code **)(param_1 + 0x20))(0,param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (*(int *)(*param_2 + 0x10) != 0) {
    iVar1 = FUN_0007d74c(*(undefined4 *)(*param_2 + 0x10),local_c);
    if (iVar1 == 0) {
      if (param_3 == 0) {
        return 0;
      }
      *(undefined4 *)(param_1 + 100) = 0x10;
      iVar2 = (**(code **)(param_1 + 0x20))(0,param_1);
      if (iVar2 == 0) {
        return 0;
      }
    }
    if ((iVar1 < 0) && ((*(uint *)(param_1 + 0x74) & 2) == 0)) {
      if (param_3 == 0) {
        return 0;
      }
      *(undefined4 *)(param_1 + 100) = 0xc;
      iVar1 = (**(code **)(param_1 + 0x20))(0,param_1);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  return 1;
}
