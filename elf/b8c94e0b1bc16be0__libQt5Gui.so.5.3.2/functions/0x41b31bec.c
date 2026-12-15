// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b311ee、FUN_41b1729a、FUN_41b172be、FUN_41ae827e、QString::QString，操作全局量 LAB_41b31d70、DAT_41bed31c，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b31bec
// 地址：0x41b31bec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41b31bec(QString *param_1,int param_2)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  char local_35;
  undefined4 *local_34;
  undefined4 *local_30;
  char *pcStack_2c;

  iVar10 = *(int *)(param_2 + 8);
  local_34 = &QArrayData::shared_null;
  while (*(int *)(param_2 + 8) < *(int *)(param_2 + 0xc)) {
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
    uVar4 = FUN_41b311ee(*(undefined4 *)(param_2 + 4));
    iVar5 = FUN_41b1729a(uVar4 & 0xffff);
    if ((iVar5 != 0) || (9 < *(int *)(param_2 + 8) - iVar10)) goto LAB_41b31d70;
    if ((uVar4 & 0xffff) == 0x3b) break;
    FUN_41b172be((QString *)&local_34,uVar4);
  }
  puVar8 = (undefined4 *)&DAT_41bed31c;
  iVar5 = 0x102;
  while( true ) {
    iVar1 = iVar5 >> 1;
    FUN_41ae827e((QString *)&local_30,puVar8[iVar1 * 2]);
    iVar6 = QString::operator>((QString *)&local_34,local_30,pcStack_2c);
    iVar9 = iVar1;
    if (iVar6 != 0) {
      iVar9 = (iVar5 - iVar1) + -1;
      puVar8 = puVar8 + iVar1 * 2 + 2;
    }
    if (iVar9 < 1) break;
    iVar5 = iVar9;
  }
  if (puVar8 != (undefined4 *)&DAT_41bedb2c) {
    FUN_41ae827e((QString *)&local_30,*puVar8);
    iVar5 = QString::operator<((QString *)&local_34,local_30,pcStack_2c);
    if ((iVar5 == 0) && (*(short *)(puVar8 + 1) != 0)) {
      QString::QString(param_1);
      goto LAB_41b31cb8;
    }
  }
  if ((1 < (int)local_34[1]) && (sVar2 = FUN_41b311ee(local_34,0), sVar2 == 0x23)) {
    QString::remove((int)&local_34,0);
    local_35 = '\0';
    uVar3 = FUN_41b311ee(local_34,0);
    sVar2 = QChar::toLower((uint)uVar3);
    if (sVar2 == 0x78) {
      QString::remove((int)&local_34,0);
    }
    uVar4 = QString::toUInt((bool *)&local_34,(int)&local_35);
    if (local_35 != '\0') {
      if (uVar4 - 0x80 < 0x20) {
        uVar4 = (uint)*(ushort *)(&DAT_41bcd86c + (uVar4 - 0x80) * 2);
      }
      local_30 = &QArrayData::shared_null;
      if (uVar4 < 0x10000) {
        QString::operator=((QString *)&local_30,uVar4 & 0xffff);
      }
      else {
        FUN_41b172be((QString *)&local_30,(uVar4 >> 10) - 0x2840);
        FUN_41b172be((QString *)&local_30,(uVar4 & 0x3ff) - 0x2400);
      }
      *(undefined4 **)param_1 = local_30;
      local_30 = &QArrayData::shared_null;
      FUN_41ad6ade((QString *)&local_30);
      goto LAB_41b31cb8;
    }
  }
LAB_41b31d70:
  *(int *)(param_2 + 8) = iVar10;
  FUN_41ae827e(&local_30,&DAT_41bcd140);
  uVar7 = QString::fromLatin1_helper(pcStack_2c,(int)local_30);
  *(undefined4 *)param_1 = uVar7;
LAB_41b31cb8:
  FUN_41ad6ade((QString *)&local_34);
  return param_1;
}
