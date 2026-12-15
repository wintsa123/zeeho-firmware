// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000567f4、FUN_0002743c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00056884
// 地址：0x56884
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00056884(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x14) == 0x319c2973 || *(int *)(param_1 + 0x14) == 0x2df20da3) {
    uVar1 = FUN_000567f4();
    FUN_0002743c(param_1);
    return uVar1;
  }
  FUN_0002743c(param_1);
  return 0;
}
