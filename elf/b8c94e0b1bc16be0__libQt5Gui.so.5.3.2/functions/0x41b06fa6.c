// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QImageIOHandler::device、QIODevice::isWritable、QImage::QImage、QImage::format、QImage::convertToFormat_helper，使用字符串 "/* XPM */"，并访问全局量 LAB_41b072ac，根据条件分支处理。
// 名称：FUN_41b06fa6
// 地址：0x41b06fa6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b06fa6(QImageIOHandler *param_1,QImage *param_2)

{
  bool bVar1;
  QIODevice *pQVar2;
  int iVar3;
  int iVar4;
  QTextStream *pQVar5;
  undefined4 **ppuVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  undefined4 **ppuVar11;
  undefined4 *puVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 **local_80;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 **local_60;
  QRegExp aQStack_5c [4];
  QTextStream aQStack_58 [8];
  QByteArray *local_50;
  undefined4 local_4c;
  QImage aQStack_48 [12];
  undefined4 local_3c;
  undefined4 **local_38;
  char *pcStack_34;
  undefined4 local_2c;

  pQVar2 = (QIODevice *)QImageIOHandler::device(param_1);
  iVar3 = QIODevice::isWritable();
  if (iVar3 == 0) {
    return false;
  }
  QImage::QImage(aQStack_48);
  iVar3 = QImage::format(param_2);
  if (((iVar3 == 4) && (iVar3 = QImage::format(param_2), iVar3 == 5)) &&
     (iVar3 = QImage::format(param_2), iVar3 == 6)) {
    QImage::operator=(aQStack_48,param_2);
  }
  else {
    QImage::convertToFormat_helper((QImage *)&local_38,param_2,4,0);
    uVar8 = local_2c;
    local_2c = local_3c;
    local_3c = uVar8;
    QImage::~QImage((QImage *)&local_38);
  }
  ppuVar11 = (undefined4 **)0x0;
  local_68 = &QMapDataBase::shared_null;
  iVar3 = QImage::width(aQStack_48);
  iVar4 = QImage::height(aQStack_48);
  for (iVar14 = 0; iVar14 < iVar4; iVar14 = iVar14 + 1) {
    iVar7 = QImage::scanLine(aQStack_48,iVar14);
    for (iVar9 = 0; iVar9 < iVar3; iVar9 = iVar9 + 1) {
      local_50 = *(QByteArray **)(iVar7 + iVar9 * 4);
      iVar15 = FUN_41b075c4(local_68,&local_50);
      ppuVar6 = ppuVar11;
      if (iVar15 == 0) {
        ppuVar6 = (undefined4 **)((int)ppuVar11 + 1);
        local_38 = ppuVar11;
        FUN_41b07826(&local_68,&local_50,&local_38);
      }
      ppuVar11 = ppuVar6;
    }
  }
  if ((int)ppuVar11 < 0x41) {
    iVar14 = 1;
  }
  else if ((int)ppuVar11 < 0x1001) {
    iVar14 = 2;
  }
  else if ((int)ppuVar11 < 0x40001) {
    iVar14 = 3;
  }
  else if ((int)ppuVar11 < 0x1000001) {
    iVar14 = 4;
  }
  else {
    iVar14 = 5;
  }
  local_80 = (undefined4 **)&QArrayData::shared_null;
  local_64 = &QArrayData::shared_null;
  QTextStream::QTextStream(aQStack_58,pQVar2);
  pQVar5 = (QTextStream *)QTextStream::operator<<(aQStack_58,"/* XPM */");
  pQVar5 = (QTextStream *)endl(pQVar5);
  pQVar5 = (QTextStream *)QTextStream::operator<<(pQVar5,"static char *");
  local_60 = *(undefined4 ***)(param_1 + 0x24);
  if (1 < (int)*local_60 + 1U) {
    do {
      ExclusiveAccess(local_60);
      bVar1 = (bool)hasExclusiveAccess(local_60);
    } while (!bVar1);
    *local_60 = (undefined4 *)((int)*local_60 + 1);
  }
  if (local_60[1] != (undefined4 *)0x0) {
    iVar7 = QString::lastIndexOf((QString *)&local_60,0x2f,0xffffffff,1);
    if (-1 < iVar7) {
      QString::mid((int)&local_38,(int)&local_60);
      ppuVar6 = local_38;
      local_38 = local_60;
      local_60 = ppuVar6;
      FUN_41ad6ade(&local_38);
    }
    iVar7 = QString::lastIndexOf((QString *)&local_60,0x5c,0xffffffff,1);
    if (-1 < iVar7) {
      QString::mid((int)&local_38,(int)&local_60);
      ppuVar6 = local_38;
      local_38 = local_60;
      local_60 = ppuVar6;
      FUN_41ad6ade(&local_38);
    }
    FUN_41ae827e(&local_38,"[a-zA-Z][a-zA-Z0-9_]*");
    local_50 = (QByteArray *)QString::fromLatin1_helper(pcStack_34,(int)local_38);
    QRegExp::QRegExp(aQStack_5c,&local_50,1,0);
    FUN_41ad6ade(&local_50);
    iVar7 = QRegExp::indexIn(aQStack_5c,&local_60,0);
    if (iVar7 == -1) {
      if (local_60 != (undefined4 **)&QArrayData::shared_null) goto LAB_41b072ac;
    }
    else {
      QRegExp::matchedLength();
      QString::mid((int)&local_38,(int)&local_60);
      local_80 = local_38;
LAB_41b072ac:
      local_38 = local_60;
      local_60 = local_80;
      FUN_41ad6ade(&local_38);
    }
    QRegExp::~QRegExp(aQStack_5c);
    if (local_60[1] != (undefined4 *)0x0) goto LAB_41b070bc;
  }
  ppuVar6 = (undefined4 **)QString::fromLatin1_helper("dummy",5);
  local_38 = local_60;
  local_60 = ppuVar6;
  FUN_41ad6ade(&local_38);
LAB_41b070bc:
  pQVar5 = (QTextStream *)QTextStream::operator<<(pQVar5,(QString *)&local_60);
  pQVar5 = (QTextStream *)QTextStream::operator<<(pQVar5,"[]={");
  pQVar5 = (QTextStream *)endl(pQVar5);
  pQVar5 = (QTextStream *)QTextStream::operator<<(pQVar5,'\"');
  pQVar5 = (QTextStream *)QTextStream::operator<<(pQVar5,iVar3);
  pQVar5 = (QTextStream *)QTextStream::operator<<(pQVar5,' ');
  pQVar5 = (QTextStream *)QTextStream::operator<<(pQVar5,iVar4);
  pQVar5 = (QTextStream *)QTextStream::operator<<(pQVar5,' ');
  pQVar5 = (QTextStream *)QTextStream::operator<<(pQVar5,(int)ppuVar11);
  pQVar5 = (QTextStream *)QTextStream::operator<<(pQVar5,' ');
  pQVar5 = (QTextStream *)QTextStream::operator<<(pQVar5,iVar14);
  QTextStream::operator<<(pQVar5,'\"');
  FUN_41ad6ade((QString *)&local_60);
  FUN_41b077dc(&local_68);
  if (local_68[3] == 0) {
    puVar12 = local_68 + 2;
  }
  else {
    puVar12 = (undefined4 *)local_68[5];
  }
  while (FUN_41b077dc(&local_68), puVar12 != local_68 + 2) {
    uVar16 = puVar12[3];
    iVar7 = QImage::format(aQStack_48);
    if ((iVar7 == 4) || (uVar16 >> 0x18 != 0)) {
      uVar8 = FUN_41b0621c(iVar14,puVar12[4]);
      QString::sprintf((char *)&local_64,"\"%s c #%02x%02x%02x\"",uVar8,(uVar16 & 0xffffff) >> 0x10,
                       (uVar16 & 0xffff) >> 8,uVar16 & 0xff);
    }
    else {
      uVar8 = FUN_41b0621c(iVar14,puVar12[4]);
      QString::sprintf((char *)&local_64,"\"%s c None\"",uVar8);
    }
    puVar12 = (undefined4 *)QMapNodeBase::nextNode();
    pQVar5 = (QTextStream *)QTextStream::operator<<(aQStack_58,',');
    pQVar5 = (QTextStream *)endl(pQVar5);
    QTextStream::operator<<(pQVar5,(QString *)&local_64);
  }
  QString::truncate((int)&local_64);
  for (iVar7 = 0; iVar7 < iVar4; iVar7 = iVar7 + 1) {
    iVar9 = QImage::scanLine(aQStack_48,iVar7);
    pcVar13 = (char *)0x0;
    for (iVar15 = 0; iVar15 < iVar3; iVar15 = iVar15 + 1) {
      local_50 = *(QByteArray **)(iVar9 + iVar15 * 4);
      FUN_41b077dc(&local_68);
      ppuVar11 = (undefined4 **)FUN_41b075c4(local_68,&local_50);
      if (ppuVar11 == (undefined4 **)0x0) {
        local_38 = ppuVar11;
        ppuVar11 = (undefined4 **)FUN_41b07826(&local_68,&local_50,&local_38);
      }
      pcVar10 = (char *)FUN_41b0621c(iVar14,ppuVar11[4]);
      QByteArray::QByteArray((QByteArray *)aQStack_5c,pcVar10,-1);
      local_4c = 0;
      local_50 = (QByteArray *)aQStack_5c;
      local_38 = &local_64;
      pcStack_34 = pcVar13;
      uVar8 = FUN_41b074a4(&local_50);
      FUN_41b074ba(&local_38,uVar8);
      pcVar10 = pcVar13 + 1;
      if (iVar14 != 1) {
        local_4c = 1;
        local_50 = (QByteArray *)aQStack_5c;
        local_38 = &local_64;
        pcStack_34 = pcVar13 + 1;
        uVar8 = FUN_41b074a4(&local_50);
        FUN_41b074ba(&local_38,uVar8);
        if (iVar14 == 2) {
          pcVar10 = pcVar13 + 2;
        }
        else {
          local_4c = 2;
          local_50 = (QByteArray *)aQStack_5c;
          local_38 = &local_64;
          pcStack_34 = pcVar13 + 2;
          uVar8 = FUN_41b074a4(&local_50);
          FUN_41b074ba(&local_38,uVar8);
          pcVar10 = pcVar13 + 3;
          if (iVar14 != 3) {
            local_4c = 3;
            local_50 = (QByteArray *)aQStack_5c;
            local_38 = &local_64;
            pcStack_34 = pcVar13 + 3;
            uVar8 = FUN_41b074a4(&local_50);
            FUN_41b074ba(&local_38,uVar8);
            pcVar10 = pcVar13 + 4;
          }
        }
      }
      pcVar13 = pcVar10;
      FUN_41adc2cc(aQStack_5c);
    }
    pQVar5 = (QTextStream *)QTextStream::operator<<(aQStack_58,',');
    pQVar5 = (QTextStream *)endl(pQVar5);
    pQVar5 = (QTextStream *)QTextStream::operator<<(pQVar5,'\"');
    pQVar5 = (QTextStream *)QTextStream::operator<<(pQVar5,(QString *)&local_64);
    QTextStream::operator<<(pQVar5,'\"');
  }
  pQVar5 = (QTextStream *)QTextStream::operator<<(aQStack_58,"};");
  endl(pQVar5);
  iVar3 = QTextStream::status();
  QTextStream::~QTextStream(aQStack_58);
  FUN_41ad6ade(&local_64);
  iVar4 = FUN_41ad6ab4(local_68);
  if (iVar4 == 0) {
    FUN_41b075ac(local_68);
  }
  QImage::~QImage(aQStack_48);
  return iVar3 == 0;
}
