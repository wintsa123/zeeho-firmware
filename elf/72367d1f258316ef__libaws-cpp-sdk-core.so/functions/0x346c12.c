// 功能：Document::View()：以当前 cJSON 根构造并返回 DocumentView 只读视图对象。
// 名称：View
// 地址：0x346c12
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::View() const */

undefined4 __thiscall Aws::Utils::Document::View(Document *this)

{
  undefined4 local_c;

  DocumentView::DocumentView((DocumentView *)&local_c,this);
  return local_c;
}
