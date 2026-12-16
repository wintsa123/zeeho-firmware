// 功能：输出 char16_t 指针地址及指向的 UTF-16 字符串内容。
// 名称：FUN_000b73f4
// 地址：0xb73f4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000b73f4(wchar16 *param_1,ostream *param_2)

{
  void *pvVar1;
  ostream *poVar2;
  undefined4 uVar3;

  if (param_1 == (wchar16 *)0x0) {
    std::operator<<(param_2,"NULL");
  }
  else {
    pvVar1 = testing::internal::ImplicitCast_<void_const*>(param_1);
    poVar2 = (ostream *)std::ostream::operator<<(param_2,pvVar1);
    std::operator<<(poVar2," pointing to ");
    uVar3 = std::char_traits<char16_t>::length(param_1);
    FUN_000b75f8(param_1,uVar3,param_2);
  }
  return;
}
