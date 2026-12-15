// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001faec
// 地址：0x1faec
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001faec(char *param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;

  pcVar2 = param_1;
  if (*param_1 == '\0') {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    do {
      pcVar2 = pcVar2 + 1;
      iVar4 = iVar4 + 1;
    } while (*pcVar2 != '\0');
  }
  if (param_3 != 0) {
    pcVar3 = (char *)(param_2 + -1);
    pcVar2 = param_1 + iVar4 + -1;
    iVar1 = 0;
    while( true ) {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 == '\0') break;
      iVar1 = iVar1 + 1;
      pcVar2 = pcVar2 + 1;
      *pcVar2 = *pcVar3;
      if (param_3 == iVar1) {
        param_1[param_3 + iVar4] = '\0';
        return;
      }
    }
    pcVar2 = param_1 + iVar1 + iVar4;
  }
  *pcVar2 = '\0';
  return;
}
