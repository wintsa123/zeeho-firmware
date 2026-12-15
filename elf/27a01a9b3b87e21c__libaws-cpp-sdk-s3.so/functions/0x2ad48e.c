// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002ad972、FUN_002aaa16、FUN_002ad98a，读写参数对象字段。
// 名称：FUN_002ad48e
// 地址：0x2ad48e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002ad48e(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_002ad972(param_1 + 0x10);
  uVar2 = FUN_002aaa16(param_1);
  FUN_002ad98a(uVar1,uVar2);
  return;
}
