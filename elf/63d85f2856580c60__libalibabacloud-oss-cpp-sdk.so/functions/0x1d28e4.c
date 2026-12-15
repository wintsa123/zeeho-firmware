// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d3412、FUN_001d3444、FUN_001d22a0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001d28e4
// 地址：0x1d28e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d28e4(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;

  uVar1 = FUN_001d3412(param_2);
  *(undefined1 *)(param_1 + 0x4c) = uVar1;
  iVar2 = FUN_001d3444(param_2);
  if (iVar2 != 0) {
    FUN_001d22a0(param_1,1,0);
  }
  return 1;
}
