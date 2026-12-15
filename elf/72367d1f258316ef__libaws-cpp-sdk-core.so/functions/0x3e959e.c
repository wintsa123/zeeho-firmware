// 功能：构造 JsonView 对象。
// 名称：JsonView
// 地址：0x3e959e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::JsonView(aws_json_value const*) */

JsonView * __thiscall Aws::Crt::JsonView::JsonView(JsonView *this,aws_json_value *param_1)

{
  *(aws_json_value **)this = param_1;
  return this;
}
