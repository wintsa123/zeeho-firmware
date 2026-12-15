// 功能：JsonView：执行赋值操作。
// 名称：operator=
// 地址：0x369152
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView::TEMPNAMEPLACEHOLDERVALUE(cJSON*) */

JsonView * __thiscall Aws::Utils::Json::JsonView::operator=(JsonView *this,cJSON *param_1)

{
  *(cJSON **)this = param_1;
  return this;
}
