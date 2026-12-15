// 功能：QImage：转换 ToFormat。
// 名称：convertToFormat
// 地址：0x41af48fa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::convertToFormat(QImage::Format, QVector<unsigned int> const&,
   QFlags<Qt::ImageConversionFlag>) const */

QImage * QImage::convertToFormat
                   (QImage *param_1,QImage *param_2,int param_3,undefined4 param_4,
                   undefined4 param_5)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  undefined4 *puVar9;
  float fVar10;
  QString aQStack_60 [4];
  undefined1 auStack_5c [4];
  _func_void_Node_ptr *local_58;
  undefined1 auStack_54 [4];
  uint local_50;
  undefined4 local_4c [3];
  int local_40;
  undefined4 *local_3c;
  int local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (*(int *)(*(int *)(param_2 + 0xc) + 0x20) == param_3) {
    QImage(param_1,param_2);
  }
  else if ((param_3 < 4) && (iVar2 = depth(param_2), iVar2 == 0x20)) {
    size();
    QImage(param_1,&local_3c,param_3);
    FUN_41af53a2(&local_3c,param_4);
    setColorTable(param_1,&local_3c);
    FUN_41af537c(&local_3c);
    local_3c = &QArrayData::shared_null;
    text(aQStack_60);
    FUN_41ad6ade(&local_3c);
    QString::split(auStack_5c,aQStack_60,10,1,1);
    FUN_41ada9fe(&local_3c,auStack_5c);
    local_34 = (char *)(local_3c + local_3c[2] + 4);
    local_30 = (char *)(local_3c + local_3c[3] + 4);
    while( true ) {
      pcVar1 = local_34;
      local_38 = 1;
      iVar2 = 1;
      if (local_34 == local_30) break;
      do {
        local_38 = iVar2;
        local_4c[0] = QString::fromLatin1_helper(": ",2);
        QString::split(&local_50,pcVar1,local_4c,0,1);
        FUN_41ad6ade(local_4c);
        FUN_41adbac6(&local_50);
        iVar2 = local_50 + 0x10;
        iVar5 = *(int *)(local_50 + 8);
        FUN_41adbac6(&local_50);
        setText(param_1,(QString *)(iVar2 + iVar5 * 4),
                (QString *)(local_50 + *(int *)(local_50 + 8) * 4 + 0x14));
        FUN_41ada9e8(&local_50);
        iVar2 = local_38 + -1;
      } while (local_38 + -1 != 0);
      local_34 = (char *)((int)local_34 + 4);
    }
    FUN_41ada9e8(&local_3c);
    iVar2 = height(param_2);
    iVar5 = width(param_2);
    local_58 = (_func_void_Node_ptr *)&QHashData::shared_null;
    if (param_3 == 3) {
      for (iVar6 = 0; iVar6 < iVar2; iVar6 = iVar6 + 1) {
        iVar3 = scanLine(param_2,iVar6);
        iVar4 = scanLine(param_1,iVar6);
        for (iVar7 = 0; iVar7 < iVar5; iVar7 = iVar7 + 1) {
          puVar9 = *(undefined4 **)(iVar3 + iVar7 * 4);
          local_4c[0] = 0xffffffff;
          local_3c = puVar9;
          local_50 = FUN_41af5598(&local_58,&local_3c,local_4c);
          if (local_50 == 0xffffffff) {
            local_50 = FUN_41af0954(puVar9,param_4);
            local_3c = puVar9;
            FUN_41af55bc(&local_58,&local_3c,&local_50);
          }
          *(char *)(iVar4 + iVar7) = (char)local_50;
        }
      }
    }
    else {
      FUN_41af53a2(auStack_54,param_4);
      FUN_41af54f0(auStack_54,2);
      for (iVar6 = 0; iVar6 < iVar2; iVar6 = iVar6 + 1) {
        iVar3 = scanLine(param_2,iVar6);
        for (iVar4 = 0; iVar4 < iVar5; iVar4 = iVar4 + 1) {
          puVar9 = *(undefined4 **)(iVar3 + iVar4 * 4);
          local_4c[0] = 0xffffffff;
          local_3c = puVar9;
          local_50 = FUN_41af5598(&local_58,&local_3c,local_4c);
          if (local_50 == 0xffffffff) {
            local_50 = FUN_41af0954(puVar9,auStack_54);
            local_3c = puVar9;
            FUN_41af55bc(&local_58,&local_3c,&local_50);
          }
          setPixel(param_1,iVar4,iVar6,local_50);
        }
      }
      FUN_41af537c(auStack_54);
    }
    iVar2 = FUN_41ad6ab4(local_58 + 8);
    if (iVar2 == 0) {
      QHashData::free_helper(local_58);
    }
    FUN_41ada9e8(auStack_5c);
    FUN_41ad6ade(aQStack_60);
  }
  else {
    iVar2 = *(int *)(param_2 + 0xc);
    pcVar8 = *(code **)(&DAT_41bf8058 + (*(int *)(iVar2 + 0x20) * 0x13 + param_3) * 4);
    if (pcVar8 == (code *)0x0) {
      QImage(param_1);
    }
    else {
      QImage((QImage *)local_4c,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),param_3);
      iVar2 = isNull((QImage *)local_4c);
      if (iVar2 == 0) {
        fVar10 = (float)devicePixelRatio(param_2);
        setDevicePixelRatio((QImage *)local_4c,fVar10);
        FUN_41af5848(local_40 + 0x4c,*(int *)(param_2 + 0xc) + 0x4c);
        (*pcVar8)(local_40,*(undefined4 *)(param_2 + 0xc),param_5);
        FUN_41af4e28(param_1,(QImage *)local_4c);
      }
      else {
        local_3c = (undefined4 *)0x1;
        local_38 = 0x7fc;
        local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qimage.cpp";
        local_30 =
        "QImage QImage::convertToFormat(QImage::Format, const QVector<unsigned int>&, Qt::ImageConversionFlags) const"
        ;
        local_2c = "default";
        QMessageLogger::warning((char *)&local_3c,"QImage: out of memory, returning null image");
        QImage(param_1);
      }
      ~QImage((QImage *)local_4c);
    }
  }
  return param_1;
}
