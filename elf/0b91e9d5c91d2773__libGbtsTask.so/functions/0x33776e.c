// 功能：内嵌驱动 0x16250 CsrStrNCpyZero，最多复制第三参数减一的字节数，显式写入末尾 NUL 并返回目的指针。
// 名称：FUN_0033776e
// 地址：0x33776e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x26250。
char * FUN_0033776e(char *param_1,char *param_2,int param_3)

{
  strncpy(param_1,param_2,param_3 - 1U);
  param_1[param_3 - 1U] = '\0';
  return param_1;
}
