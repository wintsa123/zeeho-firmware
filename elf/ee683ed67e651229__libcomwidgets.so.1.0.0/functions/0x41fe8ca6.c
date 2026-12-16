// 功能：SpTableList：设置 UseDefaultStyle。
// 名称：setUseDefaultStyle
// 地址：0x41fe8ca6
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpTableList::setUseDefaultStyle(bool) */

void __thiscall SpTableList::setUseDefaultStyle(SpTableList *this,bool param_1)

{
  if (*(styleDelegate **)(this + 0x18) != (styleDelegate *)0x0) {
    styleDelegate::setUseIt(*(styleDelegate **)(this + 0x18),param_1);
  }
  this[0x24] = (SpTableList)param_1;
  return;
}
