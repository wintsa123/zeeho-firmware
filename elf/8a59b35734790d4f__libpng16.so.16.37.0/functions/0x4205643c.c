// 功能：把 d0 按十万倍换算为有符号定点数，越界时使用传入字段名报告溢出。
// 名称：FUN_4205643c
// 地址：0x4205643c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

int FUN_4205643c(void *png, const char *field, double value)
{
  double scaled = floor(value * 100000.0 + 0.5);
  if (scaled > 2147483647.0 || scaled < -2147483648.0)
    FUN_42057df8(png, field);  // 组装错误消息后进入不返回的 png_error。
  return (int)scaled;
}
