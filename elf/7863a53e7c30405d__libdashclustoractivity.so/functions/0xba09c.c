// 功能：将 *param_1 + param_2 * 4 写入 *param_1。
// 名称：FUN_000ba09c
// 地址：0xba09c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_000ba09c(int *param_1,int param_2)

{
  *param_1 = *param_1 + param_2 * 4;
  return;
}
