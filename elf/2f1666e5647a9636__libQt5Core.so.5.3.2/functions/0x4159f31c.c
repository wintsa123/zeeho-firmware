// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e5162、QByteArray::QByteArray、QByteArray::resize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4159f31c
// 地址：0x4159f31c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_4159f31c(QByteArray *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined1 *puVar7;
  char *pcVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;

  iVar1 = FUN_414e5162(*(undefined4 *)param_2[1]);
  iVar1 = *(int *)(**(int **)*param_2 + 4) + 2 + iVar1;
  QByteArray::QByteArray(param_1,iVar1,0,**(int **)*param_2,param_4);
  iVar2 = *(int *)(*(int *)param_1 + 0xc) + *(int *)param_1;
  puVar3 = (undefined4 *)*param_2;
  iVar4 = *(int *)*puVar3;
  puVar10 = (undefined1 *)(iVar2 + -1);
  puVar5 = (undefined1 *)(iVar4 + *(int *)(iVar4 + 4) + *(int *)(iVar4 + 0xc));
  puVar7 = (undefined1 *)(iVar4 + *(int *)(iVar4 + 0xc));
  for (puVar9 = puVar7; puVar5 != puVar9; puVar9 = puVar9 + 1) {
    puVar10 = puVar10 + 1;
    *puVar10 = *puVar9;
  }
  pcVar6 = (char *)(puVar3[1] + -1);
  pcVar8 = puVar5 + (iVar2 - (int)puVar7);
  while( true ) {
    pcVar6 = pcVar6 + 1;
    if (*pcVar6 == '\0') break;
    *pcVar8 = *pcVar6;
    pcVar8 = pcVar8 + 1;
  }
  if (*(int *)param_2[1] != 0) {
    pcVar6 = (char *)(*(int *)param_2[1] + -1);
    while( true ) {
      pcVar6 = pcVar6 + 1;
      if (*pcVar6 == '\0') break;
      *pcVar8 = *pcVar6;
      pcVar8 = pcVar8 + 1;
    }
  }
  if ((int)pcVar8 - iVar2 != iVar1) {
    QByteArray::resize(param_1,(int)pcVar8 - iVar2);
  }
  return param_1;
}
