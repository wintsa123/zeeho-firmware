// 功能：在长度上限和首个零字符之间取较短的长度，分配并复制文本，写入尾零。
// 名称：FUN_000e2594
// 地址：0xe2594
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

char *FUN_000e2594(void *parser, const char *text, uint limit)
{
  uint size = FUN_000e2d74(text, limit);
  char *copy = FUN_000dc2a8(&DAT_00189aa4, size + 1);
  FUN_000e29fc(copy, text, size);
  copy[size] = 0;
  return copy;
}
