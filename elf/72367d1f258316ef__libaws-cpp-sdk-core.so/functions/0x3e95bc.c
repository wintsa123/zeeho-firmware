// 功能：JsonView：执行赋值操作。
// 名称：operator=
// 地址：0x3e95bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::JsonObject const&) */

JsonView * __thiscall Aws::Crt::JsonView::operator=(JsonView *this,JsonObject *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
