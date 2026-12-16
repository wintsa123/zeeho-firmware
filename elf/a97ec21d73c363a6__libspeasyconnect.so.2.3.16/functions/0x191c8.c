// 功能：内部函数：初始化全局对象并登记析构回调；调用 FUN_00019e10、FUN_00018570、FUN_00019150，操作全局量 PTR_FUN_00019808_1_0002c918，读写参数对象字段，返回处理结果。
// 名称：FUN_000191c8
// 地址：0x191c8
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_000191c8(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  *param_1 = &PTR_FUN_00019808_1_0002c918;
  FUN_00019e10(param_1 + 1);
  param_1[0x19] = __aeabi_atexit;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  FUN_00018570(param_1 + 1,param_2 + 4,extraout_r2,0,param_4);
  *(undefined1 *)(param_1 + 0x1a) = *(undefined1 *)(param_2 + 0x68);
  FUN_00019150(param_1);
  return param_1;
}
