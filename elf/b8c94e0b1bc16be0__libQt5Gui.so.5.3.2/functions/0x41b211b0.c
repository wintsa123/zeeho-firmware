// 功能：实现 formatIndex：转换、编码或序列化数据；调用 QTextInlineObject::formatIndex、FUN_41b1dfc0、QTextEngine::formatIndex，返回处理结果。
// 名称：formatIndex
// 地址：0x41b211b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextInlineObject::formatIndex() const */

void __thiscall QTextInlineObject::formatIndex(QTextInlineObject *this)

{
  QScriptItem *pQVar1;
  QTextEngine *this_00;

  this_00 = *(QTextEngine **)(this + 4);
  pQVar1 = (QScriptItem *)FUN_41b1dfc0(*(undefined4 *)(this_00 + 0x5c),*(undefined4 *)this);
  QTextEngine::formatIndex(this_00,pQVar1);
  return;
}
