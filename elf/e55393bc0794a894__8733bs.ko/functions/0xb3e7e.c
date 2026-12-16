// 功能：将调用转交给 rtl8733b_sethaldefvar，不传入参数。
// 名称：sethaldefvar
// 地址：0xb3e7e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void sethaldefvar(void)

{
  rtl8733b_sethaldefvar();
  return;
}
