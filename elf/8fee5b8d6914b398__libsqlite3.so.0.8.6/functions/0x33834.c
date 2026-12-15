// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000335c4，使用字符串 "close"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033834
// 地址：0x33834
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00033834(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x20);
  }
  FUN_000335c4(0x100a,"close",uVar1,param_2);
  return;
}
