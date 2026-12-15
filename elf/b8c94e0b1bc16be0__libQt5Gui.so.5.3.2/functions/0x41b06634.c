// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、QImage::size、QImage::format、QImage::QImage、QImage::~QImage，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_41b0665e，根据条件分支处理。
// 名称：FUN_41b06634
// 地址：0x41b06634
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41b06634(char *param_1,undefined4 param_2,undefined4 param_3,int *param_4,uint param_5,
            int param_6,int *param_7,char *param_8,QImage *param_9)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *__s;
  byte *pbVar5;
  undefined4 *puVar6;
  int **ppiVar7;
  int extraout_r1;
  undefined **ppuVar8;
  size_t __n;
  char *pcVar9;
  undefined1 *puVar10;
  void *pvVar11;
  undefined **ppuVar12;
  QByteArray *pQVar13;
  undefined4 uVar14;
  undefined1 *__src;
  void *__src_00;
  undefined8 uVar15;
  int local_98;
  int local_94;
  int *local_74;
  undefined4 *local_70;
  undefined *local_6c;
  int *local_68;
  int local_64;
  int *local_60;
  undefined *local_5c;
  undefined *local_58;
  undefined *local_54;
  undefined8 local_50;
  int *local_40;
  char *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  QByteArray::QByteArray((QByteArray *)&local_74,200,'\0');
  if (0xf < param_5) {
LAB_41b0665e:
    uVar14 = 0;
    goto LAB_41b06662;
  }
  if (param_6 < 0x101) {
    QImage::size();
    if (((param_7 != local_40) || (param_8 != local_3c)) ||
       (iVar2 = QImage::format(param_9), iVar2 != 3)) {
      QImage::QImage((QImage *)&local_40,param_7,param_8,3);
      pcVar9 = *(char **)(param_9 + 0xc);
      *(char **)(param_9 + 0xc) = local_34;
      local_34 = pcVar9;
      QImage::~QImage((QImage *)&local_40);
      iVar2 = QImage::isNull(param_9);
      if (iVar2 != 0) goto LAB_41b0665e;
    }
    QImage::setColorCount(param_9,param_6);
  }
  local_70 = &QMapDataBase::shared_null;
  local_94 = 0;
  for (local_6c = (undefined *)0x0; (int)local_6c < param_6; local_6c = local_6c + 1) {
    local_98 = FUN_41b063e0(&local_74,param_1,param_2,param_3,param_4);
    if (local_98 == 0) {
      local_40 = (int *)0x1;
      local_3c = (char *)0x37b;
      local_38 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qxpmhandler.cpp";
      local_34 =
      "bool read_xpm_body(QIODevice*, const char* const*, int&, QByteArray&, int, int, int, int, QImage&)"
      ;
      local_30 = "default";
      QMessageLogger::warning((char *)&local_40,"QImage: XPM color specification missing");
      goto LAB_41b06728;
    }
    local_68 = &QArrayData::shared_null;
    QByteArray::left((int)&local_40);
    piVar1 = local_40;
    local_40 = local_68;
    local_68 = piVar1;
    FUN_41adc2cc((QByteArray *)&local_40);
    QByteArray::mid((int)&local_58,(int)&local_74);
    QByteArray::simplified();
    QByteArray::trimmed();
    QByteArray::toLower();
    piVar1 = local_74;
    local_74 = local_40;
    local_40 = piVar1;
    FUN_41adc2cc((QByteArray *)&local_40);
    FUN_41adc2cc(&local_50);
    FUN_41adc2cc(&local_54);
    FUN_41adc2cc(&local_58);
    QByteArray::split((char)&local_64);
    QByteArray::QByteArray((QByteArray *)&local_40,"c",-1);
    iVar2 = FUN_41b07532(&local_64,(QByteArray *)&local_40,0);
    FUN_41adc2cc((QByteArray *)&local_40);
    if (iVar2 < 0) {
      QByteArray::QByteArray((QByteArray *)&local_40,"g",-1);
      iVar2 = FUN_41b07532(&local_64,(QByteArray *)&local_40,0);
      FUN_41adc2cc((QByteArray *)&local_40);
      if (-1 < iVar2) goto LAB_41b0689c;
      QByteArray::QByteArray((QByteArray *)&local_40,"g4",-1);
      iVar2 = FUN_41b07532(&local_64,(QByteArray *)&local_40,0);
      FUN_41adc2cc((QByteArray *)&local_40);
      if (-1 < iVar2) goto LAB_41b0689c;
      QByteArray::QByteArray((QByteArray *)&local_40,"m",-1);
      iVar2 = FUN_41b07532(&local_64,(QByteArray *)&local_40,0);
      FUN_41adc2cc((QByteArray *)&local_40);
      if (-1 < iVar2) goto LAB_41b0689c;
      local_40 = (int *)0x1;
      local_3c = (char *)0x38a;
      local_38 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qxpmhandler.cpp";
      local_34 =
      "bool read_xpm_body(QIODevice*, const char* const*, int&, QByteArray&, int, int, int, int, QImage&)"
      ;
      local_30 = "default";
      QMessageLogger::warning
                ((char *)&local_40,"QImage: XPM color specification is missing: %s",
                 local_74[3] + (int)local_74);
LAB_41b0688e:
      FUN_41ae381a(&local_64);
      FUN_41adc2cc(&local_68);
      goto LAB_41b06728;
    }
LAB_41b0689c:
    local_60 = &QArrayData::shared_null;
    while( true ) {
      iVar2 = iVar2 + 1;
      if (*(int *)(local_64 + 0xc) - *(int *)(local_64 + 8) <= iVar2) break;
      pQVar13 = (QByteArray *)(local_64 + 0x10 + (*(int *)(local_64 + 8) + iVar2) * 4);
      iVar3 = qstrcmp(pQVar13,"c");
      if (iVar3 == 0) break;
      iVar3 = qstrcmp(pQVar13,"g");
      if (iVar3 == 0) break;
      iVar3 = qstrcmp(pQVar13,"g4");
      if (iVar3 == 0) break;
      iVar3 = qstrcmp(pQVar13,"m");
      if (iVar3 == 0) break;
      iVar3 = qstrcmp(pQVar13,"s");
      if (iVar3 == 0) break;
      QByteArray::append((QByteArray *)&local_60);
    }
    if (local_60[1] == 0) {
      local_40 = (int *)0x1;
      local_3c = (char *)0x392;
      local_38 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qxpmhandler.cpp";
      local_34 =
      "bool read_xpm_body(QIODevice*, const char* const*, int&, QByteArray&, int, int, int, int, QImage&)"
      ;
      local_30 = "default";
      QMessageLogger::warning
                ((char *)&local_40,"QImage: XPM color value is missing from specification: %s",
                 local_74[3] + (int)local_74);
      FUN_41adc2cc((QByteArray *)&local_60);
      goto LAB_41b0688e;
    }
    QByteArray::operator=((QByteArray *)&local_74,(QByteArray *)&local_60);
    iVar2 = qstrcmp((QByteArray *)&local_74,"none");
    piVar1 = local_74;
    if (iVar2 == 0) {
      local_5c = local_6c;
      if (param_6 < 0x101) {
        QImage::setColor(param_9,(int)local_6c,0);
        ppuVar12 = &local_54;
        FUN_41ae827e(&local_40,local_68[3] + (int)local_68);
        local_54 = (undefined *)QString::fromLatin1_helper(local_3c,(int)local_40);
        uVar15 = FUN_41b06310(ppuVar12);
        ppuVar8 = &local_5c;
      }
      else {
        ppuVar12 = &local_58;
        FUN_41ae827e(&local_40,local_68[3] + (int)local_68);
        local_58 = (undefined *)QString::fromLatin1_helper(local_3c,(int)local_40);
        uVar15 = FUN_41b06310(ppuVar12);
        ppuVar8 = &local_54;
        local_54 = (undefined *)0x0;
      }
      local_50 = uVar15;
      FUN_41b076a4(&local_70,&local_50,ppuVar8);
      FUN_41ad6ade(ppuVar12);
    }
    else {
      __aeabi_idivmod(local_74[1] + -1,3);
      if ((extraout_r1 != 0) && (*(char *)((int)piVar1 + piVar1[3]) == '#')) {
        QByteArray::truncate((int)&local_74);
      }
      pcVar9 = (char *)((int)local_74 + local_74[3]);
      if (*(char *)((int)local_74 + local_74[3]) == '#') {
        FUN_41b62c8c(pcVar9,&local_5c);
      }
      else {
        ppuVar12 = (undefined **)&UNK_41bebb70;
        iVar2 = 0x291;
        while( true ) {
          iVar3 = iVar2 >> 1;
          iVar4 = qstrcmp(ppuVar12[iVar3 * 2 + 1],pcVar9);
          if (iVar4 < 0) {
            ppuVar12 = ppuVar12 + iVar3 * 2 + 2;
            iVar3 = (iVar2 - iVar3) + -1;
          }
          if (iVar3 < 1) break;
          iVar2 = iVar3;
        }
        if (ppuVar12 != &PTR_FUN_41b0d754_1_41becff8) {
          iVar2 = qstrcmp(pcVar9,ppuVar12[1]);
          if (-1 < iVar2) {
            local_5c = *ppuVar12;
          }
        }
      }
      if (param_6 < 0x101) {
        ppuVar12 = &local_54;
        QImage::setColor(param_9,(int)local_6c,(uint)local_5c | 0xff000000);
        FUN_41ae827e(&local_40,local_68[3] + (int)local_68);
        local_54 = (undefined *)QString::fromLatin1_helper(local_3c,(int)local_40);
        uVar15 = FUN_41b06310(ppuVar12);
        ppuVar8 = &local_6c;
      }
      else {
        ppuVar12 = &local_58;
        FUN_41ae827e(&local_40,local_68[3] + (int)local_68);
        local_58 = (undefined *)QString::fromLatin1_helper(local_3c,(int)local_40);
        uVar15 = FUN_41b06310(ppuVar12);
        ppuVar8 = &local_54;
        local_54 = (undefined *)((uint)local_5c | 0xff000000);
      }
      local_50 = uVar15;
      FUN_41b076a4(&local_70,&local_50,ppuVar8);
      FUN_41ad6ade(ppuVar12);
      local_98 = local_94;
    }
    FUN_41adc2cc(&local_60);
    FUN_41ae381a(&local_64);
    FUN_41adc2cc(&local_68);
    local_94 = local_98;
  }
  if (param_6 < 0x101) {
LAB_41b06b42:
    iVar2 = 0;
LAB_41b06b56:
    if (iVar2 < (int)param_8) {
      iVar3 = FUN_41b063e0(&local_74,param_1,param_2,param_3,param_4);
      if (iVar3 != 0) {
        iVar3 = QImage::depth(param_9);
        if (iVar3 == 8) {
          __s = (undefined4 *)QImage::scanLine(param_9,iVar2);
          FUN_41b061b8(&local_74);
          iVar3 = 0;
          __src = (undefined1 *)((int)local_74 + local_74[3]);
          puVar10 = __src + local_74[1];
          if (param_5 == 1) {
            local_50._0_2_ = (ushort)(byte)local_50;
            for (; iVar3 < (int)param_7; iVar3 = iVar3 + 1) {
              if (puVar10 <= __src) goto LAB_41b06c9e;
              local_40 = (int *)0x0;
              local_50._0_4_ = CONCAT31(local_50._1_3_,*__src);
              pbVar5 = (byte *)&local_50;
              while( true ) {
                local_3c = (char *)(uint)*pbVar5;
                if (local_3c == (char *)0x0) break;
                local_40 = (int *)(local_3c + (int)local_40 * 0x100);
                pbVar5 = pbVar5 + 1;
              }
              puVar6 = (undefined4 *)FUN_41b0771a(&local_70,&local_40);
              *(char *)__s = (char)*puVar6;
              __s = (undefined4 *)((int)__s + 1);
              __src = __src + 1;
            }
          }
          else {
            *(undefined1 *)((int)&local_40 + param_5) = 0;
            for (; iVar3 < (int)param_7; iVar3 = iVar3 + 1) {
              if (puVar10 <= __src) goto LAB_41b06c9e;
              memcpy(&local_40,__src,param_5);
              local_50._0_4_ = 0;
              ppiVar7 = &local_40;
              while( true ) {
                local_50._4_4_ = (uint)*(byte *)ppiVar7;
                if (local_50._4_4_ == 0) break;
                local_50._0_4_ = local_50._4_4_ + (int)local_50 * 0x100;
                ppiVar7 = (int **)((int)ppiVar7 + 1);
              }
              __src = __src + param_5;
              puVar6 = (undefined4 *)FUN_41b0771a(&local_70,&local_50);
              *(char *)__s = (char)*puVar6;
              __s = (undefined4 *)((int)__s + 1);
            }
          }
        }
        else {
          __s = (undefined4 *)QImage::scanLine(param_9,iVar2);
          FUN_41b061b8(&local_74);
          __src_00 = (void *)((int)local_74 + local_74[3]);
          pvVar11 = (void *)((int)__src_00 + local_74[1]);
          *(undefined1 *)((int)&local_50 + param_5) = 0;
          for (iVar3 = 0; iVar3 < (int)param_7; iVar3 = iVar3 + 1) {
            if (pvVar11 <= __src_00) {
              local_40 = (int *)0x1;
              local_3c = (char *)0x3eb;
              local_38 =
              "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qxpmhandler.cpp";
              local_34 =
              "bool read_xpm_body(QIODevice*, const char* const*, int&, QByteArray&, int, int, int, int, QImage&)"
              ;
              local_30 = "default";
              QMessageLogger::warning
                        ((char *)&local_40,
                         "QImage: XPM pixels missing on image line %d (possibly a C++ trigraph).",
                         iVar2);
              __n = ((int)param_7 - iVar3) * 4;
              goto LAB_41b06cd0;
            }
            memcpy(&local_50,__src_00,param_5);
            local_40 = (int *)0x0;
            pbVar5 = (byte *)&local_50;
            while( true ) {
              local_3c = (char *)(uint)*pbVar5;
              if (local_3c == (char *)0x0) break;
              local_40 = (int *)(local_3c + (int)local_40 * 0x100);
              pbVar5 = pbVar5 + 1;
            }
            __src_00 = (void *)((int)__src_00 + param_5);
            puVar6 = (undefined4 *)FUN_41b0771a(&local_70,&local_40);
            *__s = *puVar6;
            __s = __s + 1;
          }
        }
        goto LAB_41b06cd8;
      }
      local_40 = (int *)0x1;
      local_3c = (char *)0x3c0;
      local_38 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qxpmhandler.cpp";
      local_34 =
      "bool read_xpm_body(QIODevice*, const char* const*, int&, QByteArray&, int, int, int, int, QImage&)"
      ;
      local_30 = "default";
      QMessageLogger::warning((char *)&local_40,"QImage: XPM pixels missing on image line %d",iVar2)
      ;
      uVar14 = 0;
      goto LAB_41b06b9e;
    }
    if (param_1 != (char *)0x0) {
      pcVar9 = *(char **)(*param_4 + 4);
      while (pcVar9 = pcVar9 + -1, -1 < (int)pcVar9) {
        local_40 = param_4;
        local_3c = pcVar9;
        FUN_41b074a4(&local_40);
        QIODevice::ungetChar((char)param_1);
      }
      do {
        iVar2 = QIODevice::getChar(param_1);
        if (iVar2 == 0) break;
      } while (local_40._0_1_ != (QImage)0x3b);
      do {
        iVar2 = QIODevice::getChar(param_1);
        if (iVar2 == 0) break;
      } while (local_40._0_1_ != (QImage)0xa);
    }
    uVar14 = 1;
  }
  else {
    if (local_94 == 0) {
      iVar2 = 4;
    }
    else {
      iVar2 = 5;
    }
    QImage::size();
    if ((param_7 == local_40) && (param_8 == local_3c)) {
      iVar3 = QImage::format(param_9);
      if (iVar3 == iVar2) goto LAB_41b06b42;
    }
    QImage::QImage((QImage *)&local_40,param_7,param_8,iVar2);
    pcVar9 = *(char **)(param_9 + 0xc);
    *(char **)(param_9 + 0xc) = local_34;
    local_34 = pcVar9;
    QImage::~QImage((QImage *)&local_40);
    iVar2 = QImage::isNull(param_9);
    if (iVar2 == 0) goto LAB_41b06b42;
LAB_41b06728:
    uVar14 = 0;
  }
LAB_41b06b9e:
  iVar2 = FUN_41ad6ab4(local_70);
  if (iVar2 == 0) {
    FUN_41b07594(local_70);
  }
LAB_41b06662:
  FUN_41adc2cc(&local_74);
  return uVar14;
LAB_41b06c9e:
  if (iVar3 < (int)param_7) {
    local_40 = (int *)0x1;
    local_3c = (char *)0x3da;
    local_38 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qxpmhandler.cpp";
    local_34 =
    "bool read_xpm_body(QIODevice*, const char* const*, int&, QByteArray&, int, int, int, int, QImage&)"
    ;
    local_30 = "default";
    QMessageLogger::warning
              ((char *)&local_40,
               "QImage: XPM pixels missing on image line %d (possibly a C++ trigraph).",iVar2);
    __n = (int)param_7 - iVar3;
LAB_41b06cd0:
    memset(__s,0,__n);
  }
LAB_41b06cd8:
  iVar2 = iVar2 + 1;
  goto LAB_41b06b56;
}
