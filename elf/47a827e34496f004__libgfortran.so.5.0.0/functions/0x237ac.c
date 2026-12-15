// 功能：调用 strlen 计算字符串长度。
// 名称：FUN_000237ac
// 地址：0x237ac
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000237ac(char *param_1)

{
  size_t __n;

  __n = strlen(param_1);
  write(2,param_1,__n);
  return;
}
