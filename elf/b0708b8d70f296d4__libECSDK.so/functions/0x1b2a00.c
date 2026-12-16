// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b298c、FUN_001b29d8、FUN_00195738，使用字符串 "%%%02x"，并访问全局量 LAB_001b2a42，根据条件分支处理。
// 名称：FUN_001b2a00
// 地址：0x1b2a00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001b2a00(char *param_1,char *param_2,int param_3)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;

  pcVar2 = param_2;
  if (param_3 == 0) {
    pcVar2 = (char *)FUN_001b298c(param_2);
  }
  cVar4 = *param_2;
  if (cVar4 != '\0') {
    bVar1 = true;
    pcVar5 = param_1;
LAB_001b2a42:
    do {
      if (param_2 < pcVar2) {
LAB_001b2a38:
        *pcVar5 = cVar4;
        param_1 = pcVar5 + 1;
      }
      else if (cVar4 == ' ') {
        if (bVar1) {
          *pcVar5 = '%';
          param_1 = pcVar5 + 3;
          pcVar5[1] = '2';
          pcVar5[2] = '0';
          param_2 = param_2 + 1;
          cVar4 = *param_2;
          pcVar5 = param_1;
          if (cVar4 == '\0') break;
          goto LAB_001b2a42;
        }
        *pcVar5 = '+';
        param_1 = pcVar5 + 1;
      }
      else {
        if (cVar4 == '?') {
          bVar1 = false;
        }
        iVar3 = FUN_001b29d8(cVar4);
        cVar4 = *param_2;
        if (iVar3 == 0) goto LAB_001b2a38;
        param_1 = pcVar5 + 3;
        FUN_00195738(pcVar5,4,"%%%02x");
      }
      param_2 = param_2 + 1;
      cVar4 = *param_2;
      pcVar5 = param_1;
    } while (cVar4 != '\0');
  }
  *param_1 = '\0';
  return;
}
