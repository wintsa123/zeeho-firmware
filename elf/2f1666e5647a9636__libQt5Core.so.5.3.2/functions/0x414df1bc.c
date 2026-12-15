// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414df0a0、FUN_414df178，返回处理结果。
// 名称：FUN_414df1bc
// 地址：0x414df1bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_414df1bc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  FUN_414df0a0();
  puVar1 = (undefined4 *)FUN_414df178(param_1,param_2,0);
  return *puVar1;
}
