// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002114a
// 地址：0x2114a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002114a(int *param_1,uint param_2)

{
  if (param_2 < (uint)param_1[1]) {
    *(byte *)(*param_1 + (param_2 >> 3)) =
         *(byte *)(*param_1 + (param_2 >> 3)) & ~(byte)(1 << (param_2 & 7));
  }
  return;
}
