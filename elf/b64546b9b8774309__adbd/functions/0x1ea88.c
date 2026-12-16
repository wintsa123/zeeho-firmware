// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strlen、builtin_strncpy、strcpy、memcpy，使用字符串 "/dev"，并访问全局量 LAB_0001eada，根据条件分支处理。
// 名称：FUN_0001ea88
// 地址：0x1ea88
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ea88(char *param_1,int param_2,undefined2 *param_3,int *param_4)

{
  size_t sVar1;

  memset(param_3,0,0x6e);
  if (param_2 == 1) {
    sVar1 = strlen(param_1);
    sVar1 = sVar1 + 0xc;
    if (sVar1 < 0x6c) {
      builtin_strncpy((char *)(param_3 + 1),"/dev",4);
      builtin_strncpy((char *)(param_3 + 3),"/soc",4);
      builtin_strncpy((char *)(param_3 + 5),"ket/",4);
      strcpy((char *)(param_3 + 7),param_1);
LAB_0001eada:
      *param_3 = 1;
      *param_4 = sVar1 + 3;
      return 0;
    }
  }
  else if (param_2 == 2) {
    sVar1 = strlen(param_1);
    if (sVar1 < 0x6c) {
      memcpy(param_3 + 1,param_1,sVar1 + 1);
      goto LAB_0001eada;
    }
  }
  else if (param_2 == 0) {
    sVar1 = strlen(param_1);
    sVar1 = sVar1 + 5;
    if (sVar1 < 0x6c) {
      *(undefined4 *)(param_3 + 1) = 0x706d742f;
      *(undefined1 *)(param_3 + 3) = 0x2f;
      strcpy((char *)((int)param_3 + 7),param_1);
      goto LAB_0001eada;
    }
  }
  return 0xffffffff;
}
