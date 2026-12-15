// 功能：构造 JsonView 对象。
// 名称：JsonView
// 地址：0x3e957e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::JsonView(Aws::Crt::JsonObject const&) */

JsonView * __thiscall Aws::Crt::JsonView::JsonView(JsonView *this,JsonObject *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
