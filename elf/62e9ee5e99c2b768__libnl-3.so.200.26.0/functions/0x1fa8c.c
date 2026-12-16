// 功能：实现 __str2flags：处理相关业务逻辑；调用 strchr、strlen、strncasecmp，操作全局量 LAB_0001faba、LAB_0001faf4，根据条件分支处理，包含循环遍历。
// 名称：__str2flags
// 地址：0x1fa8c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint __str2flags(char *param_1,uint *param_2,uint param_3)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  size_t __n;
  uint uVar7;
  char *__s;

  uVar7 = 0;
  do {
    if (*param_1 == ' ') {
      param_1 = param_1 + 1;
    }
    pcVar1 = strchr(param_1,0x2c);
    if (pcVar1 == (char *)0x0) {
      __n = strlen(param_1);
      if (param_3 == 0) {
        return uVar7;
      }
LAB_0001faba:
      uVar6 = 0;
      puVar5 = param_2;
      do {
        while( true ) {
          __s = (char *)puVar5[2];
          uVar6 = uVar6 + 1;
          sVar2 = strlen(__s);
          if ((sVar2 != __n) || (iVar3 = strncasecmp(__s,param_1,__n), iVar3 != 0)) break;
          uVar4 = *puVar5;
          puVar5 = puVar5 + 4;
          uVar7 = uVar7 | uVar4;
          if (param_3 <= uVar6) goto LAB_0001faf4;
        }
        puVar5 = puVar5 + 4;
      } while (uVar6 < param_3);
LAB_0001faf4:
      if (pcVar1 == (char *)0x0) {
        return uVar7;
      }
    }
    else {
      __n = (int)pcVar1 - (int)param_1;
      if (param_3 != 0) goto LAB_0001faba;
    }
    param_1 = pcVar1 + 1;
  } while( true );
}
