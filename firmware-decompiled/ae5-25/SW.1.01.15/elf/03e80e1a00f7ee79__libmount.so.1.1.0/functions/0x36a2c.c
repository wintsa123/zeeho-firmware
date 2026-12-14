// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、strndup、malloc、memcpy、strdup，根据条件分支处理，返回处理结果。
// 名称：FUN_00036a2c
// 地址：0x36a2c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_00036a2c(char *param_1,char *param_2)

{
  size_t __n;
  size_t __n_00;
  char *pcVar1;

  __n_00 = 0;
  if (param_2 != (char *)0x0) {
    __n_00 = strlen(param_2);
  }
  if (param_1 == (char *)0x0 && param_2 == (char *)0x0) {
    param_1 = "";
  }
  else {
    if (param_1 == (char *)0x0) {
      pcVar1 = strndup(param_2,__n_00);
      return pcVar1;
    }
    if (param_2 != (char *)0x0) {
      __n = strlen(param_1);
      if (~__n < __n_00) {
        pcVar1 = (char *)0x0;
      }
      else {
        pcVar1 = malloc(__n_00 + __n + 1);
        if (pcVar1 != (char *)0x0) {
          memcpy(pcVar1,param_1,__n);
          memcpy(pcVar1 + __n,param_2,__n_00);
          pcVar1[__n_00 + __n] = '\0';
        }
      }
      return pcVar1;
    }
  }
  pcVar1 = strdup(param_1);
  return pcVar1;
}
