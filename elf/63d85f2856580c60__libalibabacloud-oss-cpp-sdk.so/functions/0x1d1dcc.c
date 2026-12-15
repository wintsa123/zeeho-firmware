// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d2b06、FUN_001cecc6，操作全局量 DAT_00252364，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001d1dcc
// 地址：0x1d1dcc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined * FUN_001d1dcc(int param_1)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = FUN_001d2b06(param_1 + 0x40);
  if (iVar1 == 0) {
    puVar2 = (undefined *)FUN_001cecc6(param_1 + 0x40);
  }
  else {
    puVar2 = &DAT_00252364;
  }
  return puVar2;
}
