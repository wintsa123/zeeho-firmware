// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033dac，读写参数对象字段。
// 名称：FUN_00082040
// 地址：0x82040
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00082040(undefined4 *param_1)

{
  FUN_00033dac(param_1[1]);
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[3] = 0;
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}
