// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_000a8ab8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00072a18
// 地址：0x72a18
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00072a18(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (int *)0x0) {
    return 0x80;
  }
  iVar1 = thunk_FUN_000a8ab8(1,0x18);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x800;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
