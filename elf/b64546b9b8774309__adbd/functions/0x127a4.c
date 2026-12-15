// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、snprintf，使用字符串 "%s %s %s "，并访问全局量 DAT_000e222c，根据条件分支处理。
// 名称：FUN_000127a4
// 地址：0x127a4
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000127a4(char *param_1,size_t param_2)

{
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  char *__s;
  undefined4 *puVar4;
  char *__s_00;
  int iVar5;
  char *__s_01;
  int local_38;

  if ((undefined4 **)DAT_000e222c == &DAT_000e222c) {
    local_38 = 0;
  }
  else {
    local_38 = 0;
    puVar4 = DAT_000e222c;
    do {
      while (__s_00 = (char *)puVar4[0xb], *__s_00 != '*') {
        __s_01 = (char *)puVar4[10];
        sVar1 = strlen(__s_01);
        sVar2 = strlen(__s_00);
        __s = *(char **)(puVar4[0xc] + 0x58);
        sVar3 = strlen(__s);
        if (param_1 != (char *)0x0) {
          snprintf(param_1,param_2,"%s %s %s\n",__s,__s_01,__s_00);
          iVar5 = sVar3 + sVar1 + sVar2 + 3;
          param_2 = param_2 - iVar5;
          param_1 = param_1 + iVar5;
          local_38 = local_38 + iVar5;
          if (param_2 == 0) {
            return local_38;
          }
          break;
        }
        puVar4 = (undefined4 *)*puVar4;
        local_38 = local_38 + sVar1 + sVar2 + sVar3 + 3;
        if ((undefined4 **)puVar4 == &DAT_000e222c) {
          return local_38;
        }
      }
      puVar4 = (undefined4 *)*puVar4;
    } while ((undefined4 **)puVar4 != &DAT_000e222c);
  }
  return local_38;
}
