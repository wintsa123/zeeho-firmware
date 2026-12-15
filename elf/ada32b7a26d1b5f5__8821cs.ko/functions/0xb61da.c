// 功能：将调用转交给 rtl8821c_sethaldefvar，不传入参数。
// 名称：sethaldefvar
// 地址：0xb61da
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sethaldefvar(void)

{
  rtl8821c_sethaldefvar();
  return;
}
