// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098648、FUN_000985b0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00098700
// 地址：0x98700
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_00098700(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;

  uVar2 = FUN_00098648();
  if ((int)uVar2 != 0) {
    return -1;
  }
  iVar1 = FUN_000985b0(param_1,(int)((ulonglong)uVar2 >> 0x20),param_3,param_4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x20) = param_3;
    *(undefined4 *)(param_1 + 0x24) = param_4;
  }
  return iVar1;
}
