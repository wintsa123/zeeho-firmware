// 功能：打印以 NUL 结尾的 char 字符串，缺少终止 NUL 时追加 "(no terminating NUL)"。
// 名称：FUN_000b723a
// 地址：0xb723a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000b723a(int param_1,int param_2,ostream *param_3)

{
  if ((param_2 == 0) || (*(char *)(param_2 + -1 + param_1) != '\0')) {
    FUN_000b7514(param_1,param_2,param_3);
    std::operator<<(param_3," (no terminating NUL)");
  }
  else {
    FUN_000b7514(param_1,param_2 + -1,param_3);
  }
  return;
}
