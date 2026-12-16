// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00021166
// 地址：0x21166
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

byte FUN_00021166(int *param_1,uint param_2)

{
  byte bVar1;

  if (param_2 < (uint)param_1[1]) {
    bVar1 = *(byte *)(*param_1 + (param_2 >> 3)) >> (param_2 & 7) & 1;
  }
  else {
    bVar1 = 0;
  }
  return bVar1;
}
