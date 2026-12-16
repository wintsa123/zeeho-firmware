// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019d1c，操作全局量 DAT_0003b510，读写参数对象字段。
// 名称：FUN_0002a160
// 地址：0x2a160
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002a160(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_00019d1c(param_1,&DAT_0003b510,8,&__DT_PLTGOT,param_4);
  *param_2 = uVar1;
  return;
}
