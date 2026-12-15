// 功能：打印以 NUL 结尾的 char32_t 字符串，缺少终止 NUL 时追加提示。
// 名称：FUN_000b72e4
// 地址：0xb72e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000b72e4(int param_1,int param_2,ostream *param_3)

{
  if ((param_2 == 0) || (*(int *)((param_2 + 0x3fffffff) * 4 + param_1) != 0)) {
    FUN_000b76e0(param_1,param_2,param_3);
    std::operator<<(param_3," (no terminating NUL)");
  }
  else {
    FUN_000b76e0(param_1,param_2 + -1,param_3);
  }
  return;
}
