// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nl_langinfo、regfree、regcomp、regexec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41d9fd9c
// 地址：0x41d9fd9c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_41d9fd9c(char *param_1,nl_item param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5
            ,regex_t *param_6)

{
  char *__pattern;
  int iVar1;

  __pattern = nl_langinfo(param_2);
  if ((char *)*param_5 != __pattern) {
    if ((char *)*param_5 != (char *)0x0) {
      regfree(param_6);
      *param_5 = 0;
    }
    iVar1 = regcomp(param_6,__pattern,1);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    *param_5 = __pattern;
  }
  iVar1 = regexec(param_6,param_1,0,(regmatch_t *)0x0,0);
  if (iVar1 == 0) {
    param_4 = param_3;
  }
  return param_4;
}
