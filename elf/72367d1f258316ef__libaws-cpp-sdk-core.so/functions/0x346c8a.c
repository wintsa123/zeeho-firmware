// 功能：DocumentView：执行赋值操作。
// 名称：operator=
// 地址：0x346c8a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Document const&) */

DocumentView * __thiscall Aws::Utils::DocumentView::operator=(DocumentView *this,Document *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
