// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000492cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00048bfc
// 地址：0x48bfc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00048bfc(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0xffffd8f2;
  }
  if (*(int *)(param_1 + 4) << 0x1e < 0) {
    if (*(int *)(param_1 + 8) != 3) {
      return 0xffffd8f3;
    }
    iVar1 = FUN_000492cc(*(undefined4 *)(param_1 + 0xc));
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0xffffd8f0;
}
