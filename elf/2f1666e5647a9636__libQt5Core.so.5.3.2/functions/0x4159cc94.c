// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strncmp、FUN_4159c8b4、QByteArray::append、FUN_414d7bbc，使用字符串 "void)"，根据条件分支处理，包含循环遍历。
// 名称：FUN_4159cc94
// 地址：0x4159cc94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

char * FUN_4159cc94(char *param_1,int *param_2,QByteArray *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int *piStack_1c;
  QByteArray *pQStack_18;

  pcVar3 = param_1;
  while( true ) {
    pcVar4 = pcVar3 + 1;
    cVar1 = *pcVar3;
    if ((cVar1 == '\0') || ((*param_2 == 0 && ((cVar1 == ',' || (cVar1 == ')')))))) break;
    if (cVar1 == '<') {
      *param_2 = *param_2 + 1;
    }
    cVar1 = *pcVar3;
    pcVar3 = pcVar4;
    if (cVar1 == '>') {
      *param_2 = *param_2 + -1;
    }
  }
  pcVar4 = param_1;
  piStack_1c = param_2;
  pQStack_18 = param_3;
  iVar2 = strncmp("void)",param_1,(size_t)(pcVar3 + (1 - (int)param_1)));
  if (iVar2 != 0) {
    FUN_4159c8b4((QByteArray *)&piStack_1c,param_1,pcVar3,1,pcVar4);
    QByteArray::append(param_3,(QByteArray *)&piStack_1c);
    FUN_414d7bbc((QByteArray *)&piStack_1c);
  }
  return pcVar3;
}
