// 功能：DocumentView::IsString() const：用 cJSON_IsString 判断当前节点是否为字符串类型。
// 名称：IsString
// 地址：0x346daa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DocumentView::IsString() const */

bool __thiscall Aws::Utils::DocumentView::IsString(DocumentView *this)

{
  int iVar1;

  iVar1 = cJSON_AS4CPP_IsString(*(undefined4 *)this);
  return iVar1 != 0;
}
