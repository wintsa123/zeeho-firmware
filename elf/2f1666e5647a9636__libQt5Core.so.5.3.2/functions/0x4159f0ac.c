// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、FUN_414e5288、FUN_414d7bbc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4159f0ac
// 地址：0x4159f0ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4159f0ac(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char *pcStack_14;

  *param_1 = QListData::shared_null;
  pcVar4 = param_2;
  do {
    pcVar2 = pcVar4;
    pcStack_14 = param_2;
    if (*pcVar2 == '\0') break;
    pcVar4 = pcVar2 + 1;
  } while (*pcVar2 != '(');
  while (((*pcVar2 != '\0' && (*pcVar2 != ')')) && (pcVar4 = pcVar2 + 1, pcVar2[1] != ')'))) {
    iVar5 = 0;
    pcVar2 = pcVar4;
    while( true ) {
      pcVar3 = pcVar2 + 1;
      cVar1 = *pcVar2;
      if (((cVar1 == '\0') || ((iVar5 < 1 && (cVar1 == ',')))) || (cVar1 == ')')) break;
      pcVar2 = pcVar3;
      if (cVar1 == '<') {
        iVar5 = iVar5 + 1;
      }
      else if (cVar1 == '>') {
        iVar5 = iVar5 + -1;
      }
    }
    QByteArray::QByteArray((QByteArray *)&pcStack_14,pcVar4,(int)pcVar2 - (int)pcVar4);
    FUN_414e5288(param_1,(QByteArray *)&pcStack_14);
    FUN_414d7bbc((QByteArray *)&pcStack_14);
  }
  return param_1;
}
