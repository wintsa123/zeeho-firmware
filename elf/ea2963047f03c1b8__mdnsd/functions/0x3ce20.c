// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcpy、strlen，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003ce20
// 地址：0x3ce20
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ce20(char *param_1,int *param_2)

{
  size_t sVar1;
  char *__src;

  __src = "";
  if (param_1 != (char *)0x0) {
    __src = param_1;
  }
  strcpy((char *)*param_2,__src);
  sVar1 = strlen(__src);
  *param_2 = *param_2 + sVar1 + 1;
  return 0;
}
