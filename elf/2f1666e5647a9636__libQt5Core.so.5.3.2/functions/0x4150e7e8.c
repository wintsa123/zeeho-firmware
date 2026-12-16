// 功能：将字符数据转换为 Qt 字符串数据。
// 名称：fromAscii_helper
// 地址：0x4150e7e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::fromAscii_helper(char const*, int) */

int QString::fromAscii_helper(char *param_1,int param_2)

{
  int iVar1;
  undefined4 in_r3;
  int local_14 [2];

  local_14[0] = param_2;
  FUN_414f54e2(local_14,param_1,param_2,in_r3,param_1);
  FUN_414d5462(local_14[0]);
  iVar1 = local_14[0];
  FUN_414d7bdc(local_14);
  return iVar1;
}
