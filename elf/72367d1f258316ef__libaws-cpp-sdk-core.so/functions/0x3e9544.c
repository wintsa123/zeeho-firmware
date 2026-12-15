// 功能：将当前 JsonObject 包装为 JsonView，返回其内部 aws_json_value* 句柄视图。
// 名称：View
// 地址：0x3e9544
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::View() const */

undefined4 __thiscall Aws::Crt::JsonObject::View(JsonObject *this)

{
  undefined4 local_c;

  JsonView::JsonView((JsonView *)&local_c,this);
  return local_c;
}
