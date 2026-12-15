// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022ea8、FUN_00024264，读写参数对象字段，返回处理结果。
// 名称：FUN_00032794
// 地址：0x32794
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00032794(undefined4 *param_1,int param_2)

{
  *param_1 = 0;
  param_1[1] = *(undefined4 *)(param_2 + 4);
  FUN_00022ea8();
  param_1[2] = *(undefined4 *)(param_2 + 8);
  FUN_00022ea8();
  FUN_00024264(param_1 + 3,param_2 + 0xc);
  FUN_00024264(param_1 + 4,param_2 + 0x10);
  return param_1;
}
