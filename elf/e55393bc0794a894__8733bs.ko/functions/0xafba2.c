// 功能：将调用转交给 SetHalDefVar，不传入参数。
// 名称：rtl8733b_sethaldefvar
// 地址：0xafba2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_sethaldefvar(void)

{
  SetHalDefVar();
  return;
}
