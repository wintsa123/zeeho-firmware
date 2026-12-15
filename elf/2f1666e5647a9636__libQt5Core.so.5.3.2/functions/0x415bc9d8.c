// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、QByteArray::resize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415bc9d8
// 地址：0x415bc9d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_415bc9d8(QByteArray *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;

  pcVar8 = (char *)(*(int *)(*(int *)param_2[1] + 4) + 5);
  QByteArray::QByteArray(param_1,pcVar8,0,*(int *)param_2[1],param_4);
  pcVar3 = (char *)(*param_2 + -1);
  pcVar1 = (char *)(*(int *)(*(int *)param_1 + 0xc) + *(int *)param_1);
  pcVar6 = pcVar1;
  while( true ) {
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == '\0') break;
    *pcVar6 = *pcVar3;
    pcVar6 = pcVar6 + 1;
  }
  iVar4 = *(int *)param_2[1];
  pcVar3 = pcVar6 + -1;
  pcVar5 = (char *)(iVar4 + *(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 4));
  pcVar2 = (char *)(iVar4 + *(int *)(iVar4 + 0xc));
  for (pcVar7 = pcVar2; pcVar5 != pcVar7; pcVar7 = pcVar7 + 1) {
    pcVar3 = pcVar3 + 1;
    *pcVar3 = *pcVar7;
  }
  if (pcVar6 + (int)(pcVar5 + (-(int)pcVar1 - (int)pcVar2)) != pcVar8) {
    QByteArray::resize(param_1,(int)(pcVar6 + (int)(pcVar5 + (-(int)pcVar1 - (int)pcVar2))));
  }
  return param_1;
}
