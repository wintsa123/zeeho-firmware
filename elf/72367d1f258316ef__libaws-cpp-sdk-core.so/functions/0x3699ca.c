// 功能：判断 JsonView 指向节点是否为 JSON 字符串。
// 名称：IsString
// 地址：0x3699ca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Json::JsonView::IsString() const */

bool __thiscall Aws::Utils::Json::JsonView::IsString(JsonView *this)

{
  int iVar1;

  iVar1 = cJSON_AS4CPP_IsString(*(undefined4 *)this);
  return iVar1 != 0;
}
