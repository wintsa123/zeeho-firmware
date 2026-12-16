// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00070f74，返回处理结果。
// 名称：FUN_00071188
// 地址：0x71188
// 组件：gocsdk
// 反编译器：Ghidra 12.2

bool FUN_00071188(undefined4 param_1,uint param_2)

{
  uint uVar1;

  uVar1 = FUN_00070f74();
  return (uVar1 & param_2) != 0;
}
