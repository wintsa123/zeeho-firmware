// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42057994、FUN_42057afc。
// 名称：FUN_42057b20
// 地址：0x42057b20
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42057b20(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_28 [24];
  undefined1 auStack_10 [4];

  uVar1 = FUN_42057994(auStack_28,auStack_10);
  FUN_42057afc(param_1,param_2,uVar1);
  return;
}
