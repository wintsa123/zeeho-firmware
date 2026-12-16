// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strspn、strncmp、strcspn，使用字符串 "0123456789abcdefABCDEF:."，并访问全局量 LAB_001b2b92，根据条件分支处理。
// 名称：FUN_001b2ab0
// 地址：0x1b2ab0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b2ab0(int *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char cVar7;
  char *__s1;
  char *__s;
  int iVar8;
  char acStack_38 [20];

  sVar1 = strlen(param_2);
  cVar7 = *param_2;
  if (cVar7 == '[') {
    if (4 < sVar1) {
      __s = param_2 + 1;
      if (__s[sVar1 - 2] == ']') {
        sVar2 = strspn(__s,"0123456789abcdefABCDEF:.");
        if (sVar1 - 2 == sVar2) {
LAB_001b2b92:
          cVar7 = param_2[1];
          goto LAB_001b2ada;
        }
        if (__s[sVar2] == '%') {
          iVar8 = sVar2 + 1;
          __s1 = __s + iVar8;
          iVar4 = strncmp(__s1,"25",2);
          if ((iVar4 == 0) && (cVar7 = __s1[2], cVar7 != ']' && cVar7 != '\0')) {
            __s1 = __s1 + 2;
          }
          else {
            cVar7 = __s[iVar8];
            if (cVar7 == '\0' || cVar7 == ']') {
              return 3;
            }
          }
          pcVar5 = acStack_38;
          iVar4 = 0;
          do {
            *pcVar5 = cVar7;
            iVar6 = iVar4 + 1;
            __s1 = __s1 + 1;
            cVar7 = *__s1;
            if (cVar7 == '\0' || cVar7 == ']') {
              if (cVar7 != ']') {
                return 3;
              }
              acStack_38[iVar4 + 1] = '\0';
              iVar4 = (*DAT_003624e8)();
              *param_1 = iVar4;
              if (iVar4 == 0) {
                return 7;
              }
              __s[sVar2] = ']';
              __s[iVar8] = '\0';
              goto LAB_001b2b92;
            }
            pcVar5 = pcVar5 + 1;
            iVar4 = iVar6;
          } while (iVar6 != 0xf);
        }
      }
    }
  }
  else {
    sVar2 = strcspn(param_2," ");
    if (sVar1 == sVar2) {
LAB_001b2ada:
      if (cVar7 == '\0') {
        uVar3 = 0xe;
      }
      else {
        uVar3 = 0;
      }
      return uVar3;
    }
  }
  return 3;
}
