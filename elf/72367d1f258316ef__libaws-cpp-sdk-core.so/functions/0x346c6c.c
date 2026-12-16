// 功能：构造 DocumentView 对象。
// 名称：DocumentView
// 地址：0x346c6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::DocumentView(cJSON*) */

DocumentView * __thiscall Aws::Utils::DocumentView::DocumentView(DocumentView *this,cJSON *param_1)

{
  *(cJSON **)this = param_1;
  return this;
}
