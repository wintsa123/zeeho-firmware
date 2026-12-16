// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 LAB_0001bd5c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001bd14
// 地址：0x1bd14
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001bd14(int param_1,size_t param_2,void *param_3,size_t param_4,void *param_5)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  size_t __n;

  __n = param_4;
  if ((int)param_2 <= (int)param_4) {
    __n = param_2;
  }
  iVar1 = memcmp(param_3,param_5,__n);
  if (iVar1 == 0) {
    if (param_1 != 0) {
      pcVar3 = (char *)(param_2 - __n);
      if (0 < (int)pcVar3) {
        pcVar2 = (char *)((int)param_3 + (int)(pcVar3 + __n));
        do {
          pcVar2 = pcVar2 + -1;
          pcVar3 = pcVar2 + (-__n - (int)param_3);
          if (*pcVar2 != ' ') goto LAB_0001bd5c;
        } while (pcVar2 != (char *)((int)param_3 + __n));
      }
      if (pcVar3 == (char *)0x0) {
        pcVar3 = (char *)(param_4 - __n);
        if (0 < (int)pcVar3) {
          pcVar2 = (char *)((int)param_5 + (int)(pcVar3 + __n));
          do {
            pcVar2 = pcVar2 + -1;
            pcVar3 = pcVar2 + (-__n - (int)param_5);
            if (*pcVar2 != ' ') goto LAB_0001bd5c;
          } while (pcVar2 != (char *)((int)param_5 + __n));
        }
        if (pcVar3 == (char *)0x0) {
          return 0;
        }
      }
    }
LAB_0001bd5c:
    iVar1 = param_2 - param_4;
  }
  return iVar1;
}
