// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000295ac、FUN_0008e6de、FUN_0008e620，使用字符串 "ec_key.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00064e56
// 地址：0x64e56
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00064e56(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;

  FUN_000295ac(9,0x21,"ec_key.c",0x1bd);
  iVar1 = FUN_0008e6de(*(undefined4 *)(param_1 + 0x1c),param_3,param_4,param_5);
  if (iVar1 == 0) {
    FUN_0008e620(param_1 + 0x1c,param_2,param_3,param_4,param_5);
  }
  FUN_000295ac(10,0x21,"ec_key.c",0x1c1);
  return;
}
