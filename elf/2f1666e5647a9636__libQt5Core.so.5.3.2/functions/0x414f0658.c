// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_4178cc20、DAT_4178cc24，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_414f0658
// 地址：0x414f0658
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_414f0658(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 1;
  }
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *param_1 = DAT_4178cc20;
  param_1[1] = DAT_4178cc24;
  param_1[2] = DAT_4178cc28;
  param_1[3] = DAT_4178cc2c;
  param_1[4] = DAT_4178cc30;
  param_1[5] = DAT_4178cc34;
  param_1[6] = DAT_4178cc38;
  param_1[7] = DAT_4178cc3c;
  return 0;
}
