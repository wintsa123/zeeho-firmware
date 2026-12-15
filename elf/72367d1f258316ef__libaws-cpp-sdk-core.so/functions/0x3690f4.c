// 功能：构造 JsonView 对象。
// 名称：JsonView
// 地址：0x3690f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView::JsonView(Aws::Utils::Json::JsonValue const&) */

JsonView * __thiscall Aws::Utils::Json::JsonView::JsonView(JsonView *this,JsonValue *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
