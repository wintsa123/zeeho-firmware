// 功能：构造并返回指向当前 JsonValue 的 JsonView 视图对象。
// 名称：View
// 地址：0x3690ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonValue::View() const */

undefined4 __thiscall Aws::Utils::Json::JsonValue::View(JsonValue *this)

{
  undefined4 local_c;

  JsonView::JsonView((JsonView *)&local_c,this);
  return local_c;
}
