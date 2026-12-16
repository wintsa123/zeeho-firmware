// 功能：QTextBrowser：设置 OpenExternalLinks。
// 名称：setOpenExternalLinks
// 地址：0x418ff60e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::setOpenExternalLinks(bool) */

void __thiscall QTextBrowser::setOpenExternalLinks(QTextBrowser *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x1d6) = param_1;
  return;
}
