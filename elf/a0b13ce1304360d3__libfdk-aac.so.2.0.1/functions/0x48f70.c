// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00052468、FUN_000524f4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00048f70
// 地址：0x48f70
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00048f70(int param_1)

{
  int iVar1;

  iVar1 = FUN_00052468();
  if (iVar1 == 0) {
    FUN_000524f4(*(undefined4 *)(param_1 + 4),param_1 + 0x318);
  }
  return iVar1;
}
