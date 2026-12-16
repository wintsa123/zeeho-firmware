// 功能：实现 fromString：处理相关业务逻辑；调用 QFont::fromString、QString::split、QString::toLatin1_helper、QByteArray::reallocData、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_41b0ae3a，根据条件分支处理。
// 名称：fromString
// 地址：0x41b0ad90
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::fromString(QString const&) */

undefined4 __thiscall QFont::fromString(QFont *this,QString *param_1)

{
  bool bVar1;
  QString *pQVar2;
  bool *pbVar3;
  uint uVar4;
  char *pcVar5;
  uint **ppuVar6;
  undefined4 uVar7;
  int iVar8;
  double dVar9;
  int local_38;
  uint *local_34;
  uint *local_30;
  uint *local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QString::split(&local_38,param_1,0x2c,0,1);
  iVar8 = *(int *)(local_38 + 0xc) - *(int *)(local_38 + 8);
  if (((iVar8 == 0) || (iVar8 - 3U < 6)) || (0xb < iVar8)) {
    local_2c = (uint *)0x1;
    local_28 = 0x84a;
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qfont.cpp";
    local_20 = "bool QFont::fromString(const QString&)";
    local_1c = "default";
    if (*(int *)(*(int *)param_1 + 4) == 0) {
      pcVar5 = "(empty)";
      bVar1 = false;
    }
    else {
      QString::toLatin1_helper((QString *)&local_30);
      if ((1 < *local_30) || (local_30[3] != 0x10)) {
        if (*local_30 == 0) {
          uVar4 = 2;
        }
        else {
          uVar4 = 0;
        }
        if (*(char *)((int)local_30 + 0xb) < '\0') {
          uVar4 = uVar4 | 1;
        }
        QByteArray::reallocData((QString *)&local_30,local_30[1] + 1,uVar4);
      }
      bVar1 = true;
      pcVar5 = (char *)((int)local_30 + local_30[3]);
    }
    QMessageLogger::warning
              ((char *)&local_2c,"QFont::fromString: Invalid description \'%s\'",pcVar5);
    if (bVar1) {
      FUN_41adc2cc(&local_30);
    }
    uVar7 = 0;
    goto LAB_41b0ae3a;
  }
  pQVar2 = (QString *)FUN_41b0be24(&local_38,0);
  setFamily(this,pQVar2);
  if (1 < iVar8) {
    pbVar3 = (bool *)FUN_41b0be24(&local_38,1);
    dVar9 = (double)QString::toDouble(pbVar3);
    if (0.0 < dVar9) {
      pbVar3 = (bool *)FUN_41b0be24(&local_38,1);
      dVar9 = (double)QString::toDouble(pbVar3);
      setPointSizeF(this,(float)dVar9);
    }
  }
  if (iVar8 == 9) {
    pbVar3 = (bool *)FUN_41b0be24(&local_38,2);
    uVar7 = QString::toInt(pbVar3,0);
    setStyleHint(this,uVar7,1);
    local_34 = (uint *)0x63;
    pbVar3 = (bool *)FUN_41b0be24(&local_38,3);
    local_30 = (uint *)QString::toInt(pbVar3,0);
    local_2c = (uint *)0x0;
    ppuVar6 = &local_34;
    if ((int)local_30 < 100) {
      ppuVar6 = &local_30;
    }
    if ((int)*ppuVar6 < 0) {
      ppuVar6 = &local_2c;
    }
    setWeight(this,(int)*ppuVar6);
    pbVar3 = (bool *)FUN_41b0be24(&local_38,4);
    iVar8 = QString::toInt(pbVar3,0);
    setStyle(this,iVar8 != 0);
    pbVar3 = (bool *)FUN_41b0be24(&local_38,5);
    iVar8 = QString::toInt(pbVar3,0);
    setUnderline(this,iVar8 != 0);
    pbVar3 = (bool *)FUN_41b0be24(&local_38,6);
    iVar8 = QString::toInt(pbVar3,0);
    setStrikeOut(this,iVar8 != 0);
    pbVar3 = (bool *)FUN_41b0be24(&local_38,7);
    iVar8 = QString::toInt(pbVar3,0);
    setFixedPitch(this,iVar8 != 0);
    uVar7 = 8;
LAB_41b0af54:
    pbVar3 = (bool *)FUN_41b0be24(&local_38,uVar7);
    iVar8 = QString::toInt(pbVar3,0);
    setRawMode(this,iVar8 != 0);
LAB_41b0af6e:
    iVar8 = *(int *)this;
    if (-1 < *(char *)(iVar8 + 0x1b)) {
      *(byte *)(iVar8 + 0x1e) = *(byte *)(iVar8 + 0x1e) | 1;
    }
  }
  else {
    if (iVar8 == 10) {
      pbVar3 = (bool *)FUN_41b0be24(&local_38,2);
      iVar8 = QString::toInt(pbVar3,0);
      if (0 < iVar8) {
        pbVar3 = (bool *)FUN_41b0be24(&local_38,2);
        iVar8 = QString::toInt(pbVar3,0);
        setPixelSize(this,iVar8);
      }
      pbVar3 = (bool *)FUN_41b0be24(&local_38,3);
      uVar7 = QString::toInt(pbVar3,0);
      setStyleHint(this,uVar7,1);
      local_34 = (uint *)0x63;
      pbVar3 = (bool *)FUN_41b0be24(&local_38,4);
      local_30 = (uint *)QString::toInt(pbVar3,0);
      local_2c = (uint *)0x0;
      ppuVar6 = &local_34;
      if ((int)local_30 < 100) {
        ppuVar6 = &local_30;
      }
      if ((int)*ppuVar6 < 0) {
        ppuVar6 = &local_2c;
      }
      setWeight(this,(int)*ppuVar6);
      pbVar3 = (bool *)FUN_41b0be24(&local_38,5);
      uVar7 = QString::toInt(pbVar3,0);
      setStyle(this,uVar7);
      pbVar3 = (bool *)FUN_41b0be24(&local_38,6);
      iVar8 = QString::toInt(pbVar3,0);
      setUnderline(this,iVar8 != 0);
      pbVar3 = (bool *)FUN_41b0be24(&local_38,7);
      iVar8 = QString::toInt(pbVar3,0);
      setStrikeOut(this,iVar8 != 0);
      pbVar3 = (bool *)FUN_41b0be24(&local_38,8);
      iVar8 = QString::toInt(pbVar3,0);
      setFixedPitch(this,iVar8 != 0);
      uVar7 = 9;
      goto LAB_41b0af54;
    }
    if (8 < iVar8) goto LAB_41b0af6e;
  }
  uVar7 = 1;
LAB_41b0ae3a:
  FUN_41ada9e8(&local_38);
  return uVar7;
}
