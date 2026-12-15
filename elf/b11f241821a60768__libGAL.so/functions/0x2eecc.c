// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0005554c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002eecc
// 地址：0x2eecc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0002eecc(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  DAT_0005554c = DAT_0005554c + 1;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 1;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 4;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 4;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0x40;
  }
  DAT_0005554c = DAT_0005554c + 1;
  return 0;
}
