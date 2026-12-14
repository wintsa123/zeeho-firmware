// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、dirfd、faccessat、strrchr、strlen，使用字符串 "%s/start"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003f104
// 地址：0x3f104
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_0003f104(DIR *param_1,int param_2,char *param_3)

{
  char cVar1;
  size_t __n;
  size_t sVar2;
  int iVar3;
  ushort **ppuVar4;
  ushort *puVar5;
  char *__s;
  char acStack_120 [268];

  if (*(byte *)(param_2 + 0x12) == 10 || (*(byte *)(param_2 + 0x12) & 0xfb) == 0) {
    if (param_3 == (char *)0x0) {
      snprintf(acStack_120,0x106,"%s/start",(char *)(param_2 + 0x13));
      iVar3 = dirfd(param_1);
      iVar3 = faccessat(iVar3,acStack_120,4,0);
      return (uint)(iVar3 == 0);
    }
    if (*param_3 == '/') {
      param_3 = strrchr(param_3,0x2f);
      if (param_3 == (char *)0x0) {
        return 0;
      }
      param_3 = param_3 + 1;
    }
    __s = (char *)(param_2 + 0x13);
    __n = strlen(param_3);
    sVar2 = strlen(__s);
    if ((__n < sVar2) && (iVar3 = strncmp(param_3,__s,__n), iVar3 == 0)) {
      cVar1 = __s[__n];
      if (cVar1 == 0x70) {
        ppuVar4 = __ctype_b_loc();
        puVar5 = *ppuVar4;
        if ((int)((uint)puVar5[__s[__n + 1]] << 0x14) < 0) {
          return 1;
        }
      }
      else {
        ppuVar4 = __ctype_b_loc();
        puVar5 = *ppuVar4;
      }
      return (puVar5[cVar1] & 0xfff) >> 0xb;
    }
  }
  return 0;
}
