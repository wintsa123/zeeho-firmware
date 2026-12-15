// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4191d778、FUN_4191c8f4，返回处理结果。
// 名称：FUN_419206da
// 地址：0x419206da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419206da(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_4191d778(param_2,param_3,1,param_4,param_4);
  FUN_4191c8f4(param_1,param_2,uVar1);
  return param_1;
}
