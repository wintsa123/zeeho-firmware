// 功能：从参数相关的表达式中提取最低位。
// 名称：FUN_41b670ec
// 地址：0x41b670ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b670ec(int param_1,uint param_2)

{
  return (int)(uint)*(byte *)(param_1 + ((int)param_2 >> 3)) >> (~param_2 & 7) & 1;
}
