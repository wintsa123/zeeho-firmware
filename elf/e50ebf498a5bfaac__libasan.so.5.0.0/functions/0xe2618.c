// 功能：将标志解析错误按 ERROR 格式输出并终止。
// 名称：FUN_000e2618
// 地址：0xe2618
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

void FUN_000e2618(void *parser, const char *message)
{
  FUN_000e6ef0("ERROR: %s\n", message);
  FUN_000ed68c();
}
