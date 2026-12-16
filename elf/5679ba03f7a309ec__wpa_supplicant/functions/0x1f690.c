// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001eb52，根据条件分支处理，返回处理结果。
// 名称：FUN_0001f690
// 地址：0x1f690
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

byte FUN_0001f690(int param_1,uint param_2)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_0001eb52(param_1,0x7f);
  if ((iVar1 == 0) || ((uint)*(byte *)(iVar1 + 1) <= param_2 >> 3)) {
    return 0;
  }
  return *(byte *)(iVar1 + (param_2 >> 3) + 2) >> (param_2 & 7) & 1;
}
