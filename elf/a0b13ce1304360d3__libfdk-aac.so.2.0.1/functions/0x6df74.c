// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_000a8ab8、FUN_0006df58，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006df74
// 地址：0x6df74
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006df74(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return 0x80;
  }
  iVar1 = thunk_FUN_000a8ab8(1,0x120);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    FUN_0006df58(param_1);
    return 0x800;
  }
  return 0;
}
