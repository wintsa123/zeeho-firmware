// 功能：通过过程链接表转发对 QList::append 的调用。
// 名称：append
// 地址：0x46354
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void __thiscall
QList<CCallbacllAdapter<DashTheme01,void>>::append
          (QList<CCallbacllAdapter<DashTheme01,void>> *this,CCallbacllAdapter *param_1)

{
  append(this,param_1);
  return;
}
