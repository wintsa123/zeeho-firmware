// 功能：内部函数：初始化全局对象并登记析构回调；调用 FUN_00016b68，操作全局量 PTR_FUN_00015e4c_1_0002c810，读写参数对象字段，返回处理结果。
// 名称：FUN_00016bb8
// 地址：0x16bb8
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00016bb8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00015e4c_1_0002c810;
  param_1[1] = __aeabi_atexit;
  param_1[3] = __aeabi_atexit;
  param_1[5] = __aeabi_atexit;
  param_1[7] = __aeabi_atexit;
  param_1[9] = __aeabi_atexit;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_00016b68();
  return param_1;
}
