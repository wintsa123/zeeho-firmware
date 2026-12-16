// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、QByteArray::toLower、FUN_41adc2cc、qstrcmp，操作全局量 DAT_41beeb1c、DAT_41beefbc，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b62bf4
// 地址：0x41b62bf4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b62bf4(char *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char *local_28;
  undefined4 *puStack_24;

  local_28 = param_1;
  puStack_24 = param_2;
  QByteArray::QByteArray((QByteArray *)&puStack_24,param_1,-1);
  puVar5 = &DAT_41beeb1c;
  QByteArray::toLower();
  FUN_41adc2cc((QByteArray *)&puStack_24);
  pcVar6 = local_28 + *(int *)(local_28 + 0xc);
  iVar2 = 0x94;
  while( true ) {
    iVar3 = iVar2 >> 1;
    iVar1 = qstrcmp((char *)puVar5[iVar3 * 2],pcVar6);
    if (iVar1 < 0) {
      puVar5 = puVar5 + iVar3 * 2 + 2;
      iVar3 = (iVar2 - iVar3) + -1;
    }
    if (iVar3 < 1) break;
    iVar2 = iVar3;
  }
  if ((puVar5 == (undefined4 *)&DAT_41beefbc) ||
     (iVar2 = qstrcmp(local_28 + *(int *)(local_28 + 0xc),(char *)*puVar5), iVar2 < 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
    *param_2 = puVar5[1];
  }
  FUN_41adc2cc(&local_28);
  return uVar4;
}
