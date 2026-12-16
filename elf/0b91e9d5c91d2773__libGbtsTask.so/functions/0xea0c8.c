// 功能：从消息行末向前找最后一个冒号，返回冒号后首字符的地址，找不到时返回原指针。
// 名称：entry
// 地址：0xea0c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

// 从结尾向前找最后的冒号。没有冒号时保留传入的起点。
char *entry(char *line)
{
  uint guard = __stack_chk_guard;
  char *end = line + strlen(line);
  while (end > line && *end != ':') --end;
  if (*end == ':') ++end;
  if (guard != __stack_chk_guard) __stack_chk_fail();
  return end;
}
