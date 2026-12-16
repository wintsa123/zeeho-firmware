// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000971b4、FUN_000971d4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00097224
// 地址：0x97224
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00097224(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return 5;
  }
  *param_1 = 0;
  iVar1 = FUN_000971b4(0);
  if (iVar1 == 0) {
    return 3;
  }
  FUN_000971d4(iVar1,3);
  *param_1 = iVar1;
  return 0;
}
