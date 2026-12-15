// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033de6，读写参数对象字段。
// 名称：FUN_00081b52
// 地址：0x81b52
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00081b52(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;

  iVar1 = FUN_00033de6(param_1,0);
  iVar1 = (iVar1 - (int)param_2) + -2;
  *param_2 = (char)iVar1;
  param_2[1] = (char)((uint)iVar1 >> 8);
  return;
}
