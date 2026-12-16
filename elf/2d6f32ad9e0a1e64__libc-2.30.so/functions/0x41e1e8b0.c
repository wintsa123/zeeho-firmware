// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strpbrk，使用字符串 ": "，根据条件分支处理，返回处理结果。
// 名称：FUN_41e1e8b0
// 地址：0x41e1e8b0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_41e1e8b0(char *param_1)

{
  char *pcVar1;

  if (param_1 == (char *)0x0) {
    return true;
  }
  pcVar1 = strpbrk(param_1,":\n");
  return pcVar1 == (char *)0x0;
}
