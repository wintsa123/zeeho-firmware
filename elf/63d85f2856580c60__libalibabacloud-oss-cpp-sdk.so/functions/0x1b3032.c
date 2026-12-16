// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b3682、FUN_001b1b7e、FUN_001b369a，读写参数对象字段。
// 名称：FUN_001b3032
// 地址：0x1b3032
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b3032(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_001b3682(param_1 + 0x10);
  uVar2 = FUN_001b1b7e(param_1);
  FUN_001b369a(uVar1,uVar2);
  return;
}
