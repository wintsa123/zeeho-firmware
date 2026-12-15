// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00053626
// 地址：0x53626
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00053626(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*param_1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_00040112(*param_1);
    if (param_2 < iVar1) {
      uVar2 = FUN_00040136(*param_1,param_2);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
