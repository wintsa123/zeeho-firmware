// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ec07c、FUN_000ec0d8，使用字符串 " "，读写参数对象字段。
// 名称：FUN_000ec604
// 地址：0xec604
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ec604(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_000ec07c(param_1,"\n",param_2 + 0x14);
  uVar1 = FUN_000ec0d8(uVar1," ",param_2 + 0x18);
  FUN_000ec0d8(uVar1,"\n",param_2 + 0x1c,param_4);
  return;
}
