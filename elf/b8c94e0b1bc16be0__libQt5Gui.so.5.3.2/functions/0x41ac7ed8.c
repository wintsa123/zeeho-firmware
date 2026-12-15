// 功能：通过过程链接表转发对 QPageLayout::setPageSize 的调用。
// 名称：setPageSize
// 地址：0x41ac7ed8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QPageLayout::setPageSize(QPageLayout *this,QPageSize *param_1,QMarginsF *param_2)

{
  setPageSize(this,param_1,param_2);
  return;
}
