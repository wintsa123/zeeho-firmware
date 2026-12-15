// 功能：跳过字符串前导空白：循环 testing::internal::IsSpace 直到非空白并返回指针。
// 名称：FUN_000a5a6a
// 地址：0xa5a6a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

char * FUN_000a5a6a(char *param_1)

{
  int iVar1;
  char *local_c;

  local_c = param_1;
  while (iVar1 = testing::internal::IsSpace(*local_c), iVar1 != 0) {
    local_c = local_c + 1;
  }
  return local_c;
}
