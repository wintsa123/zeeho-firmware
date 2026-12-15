// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::toLower、FUN_41ae827e、QCoreApplication::translate、QString::compare、FUN_41ad6ade，使用字符串 "medium"，并访问全局量 LAB_41b13c0a，根据条件分支处理。
// 名称：FUN_41b13bd2
// 地址：0x41b13bd2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

ushort * FUN_41b13bd2(ushort *param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  short sVar5;
  undefined4 uVar6;
  QString aQStack_40 [4];
  char acStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  *param_1 = 200;
  *(byte *)(param_1 + 1) = (byte)param_1[1] & 0xc0;
  QString::toLower();
  FUN_41ae827e(&local_30,"medium");
  iVar2 = QString::operator==(aQStack_40,local_30,uStack_2c);
  if (iVar2 == 0) {
    FUN_41ae827e(&local_38,"normal");
    iVar2 = QString::operator==(aQStack_40,local_38,uStack_34);
    if (iVar2 != 0) goto LAB_41b13c0a;
    uVar6 = 0xffffffff;
    QCoreApplication::translate(acStack_3c,"QFontDatabase","Normal",0);
    iVar2 = QString::compare(aQStack_40,acStack_3c,0,0,uVar6);
    FUN_41ad6ade(acStack_3c);
    if (iVar2 == 0) goto LAB_41b13c0a;
    FUN_41ae827e(&local_30,"bold");
    iVar2 = QString::operator==(aQStack_40,local_30,uStack_2c);
    if (iVar2 == 0) {
      uVar6 = 0xffffffff;
      QCoreApplication::translate((char *)&local_38,"QFontDatabase","Bold",0);
      iVar2 = QString::compare(aQStack_40,&local_38,0,0,uVar6);
      FUN_41ad6ade(&local_38);
      if (iVar2 == 0) goto LAB_41b13d16;
      FUN_41ae827e(&local_30,"demibold");
      iVar2 = QString::operator==(aQStack_40,local_30,uStack_2c);
      if (iVar2 == 0) {
        FUN_41ae827e(&local_38,"demi bold");
        iVar2 = QString::operator==(aQStack_40,local_38,uStack_34);
        if (iVar2 != 0) goto LAB_41b13d72;
        uVar6 = 0xffffffff;
        QCoreApplication::translate(acStack_3c,"QFontDatabase","Demi Bold",0);
        iVar2 = QString::compare(aQStack_40,acStack_3c,0,0,uVar6);
        FUN_41ad6ade(acStack_3c);
        if (iVar2 == 0) goto LAB_41b13d72;
        FUN_41ae827e(&local_30,"black");
        iVar2 = QString::operator==(aQStack_40,local_30,uStack_2c);
        if (iVar2 == 0) {
          QCoreApplication::translate((char *)&local_38,"QFontDatabase","Black",0);
          iVar2 = QString::compare(aQStack_40,&local_38,0);
          FUN_41ad6ade(&local_38);
          if (iVar2 == 0) goto LAB_41b13db8;
          FUN_41ae827e(&local_30,"light");
          iVar2 = QString::operator==(aQStack_40,local_30,uStack_2c);
          if (iVar2 == 0) {
            FUN_41ae827e(&local_30,"bold");
            iVar2 = FUN_41b17316(aQStack_40,local_30,uStack_2c,1);
            if (iVar2 == 0) {
              uVar6 = 0xffffffff;
              QCoreApplication::translate((char *)&local_38,"QFontDatabase","Bold",0);
              iVar2 = QString::indexOf(aQStack_40,&local_38,0,0,uVar6);
              FUN_41ad6ade(&local_38);
              if (iVar2 == -1) {
                FUN_41ae827e(&local_30,"light");
                iVar3 = FUN_41b17316(aQStack_40,local_30,uStack_2c,1);
                if (iVar3 == 0) {
                  QCoreApplication::translate((char *)&local_38,"QFontDatabase","Light",0);
                  iVar3 = QString::compare(aQStack_40,&local_38,0);
                  FUN_41ad6ade(&local_38);
                  if (iVar3 != 0) {
                    FUN_41ae827e(&local_30,"black");
                    iVar2 = FUN_41b17316(aQStack_40,local_30,uStack_2c,1,iVar2);
                    if (iVar2 == 0) {
                      QCoreApplication::translate((char *)&local_38,"QFontDatabase","Black",0);
                      iVar2 = QString::compare(aQStack_40,&local_38,0);
                      FUN_41ad6ade(&local_38);
                      if (iVar2 != 0) goto LAB_41b13c0a;
                    }
                    goto LAB_41b13db8;
                  }
                }
                goto LAB_41b13dd6;
              }
            }
            FUN_41ae827e(&local_30,&DAT_41bcc3a4);
            iVar2 = FUN_41b17316(aQStack_40,local_30,uStack_2c,1);
            if (iVar2 == 0) {
              QCoreApplication::translate((char *)&local_38,"QFontDatabase","Demi",0);
              iVar2 = QString::compare(aQStack_40,&local_38,0);
              FUN_41ad6ade(&local_38);
              if (iVar2 != 0) goto LAB_41b13d16;
            }
            goto LAB_41b13d72;
          }
LAB_41b13dd6:
          sVar5 = 0x19;
        }
        else {
LAB_41b13db8:
          sVar5 = 0x57;
        }
      }
      else {
LAB_41b13d72:
        sVar5 = 0x3f;
      }
    }
    else {
LAB_41b13d16:
      sVar5 = 0x4b;
    }
  }
  else {
LAB_41b13c0a:
    sVar5 = 0x32;
  }
  FUN_41ad6ade(aQStack_40);
  *param_1 = *param_1 & 0xfc03 | sVar5 << 2;
  FUN_41ae827e(&local_30,"Italic");
  iVar2 = FUN_41b17316(param_2,local_30,uStack_2c,1);
  if (iVar2 == 0) {
    uVar6 = 0xffffffff;
    QCoreApplication::translate((char *)&local_38,"QFontDatabase","Italic",0);
    iVar2 = QString::indexOf(param_2,&local_38,0,1,uVar6);
    FUN_41ad6ade(&local_38);
    if (iVar2 == -1) {
      FUN_41ae827e(&local_30,"Oblique");
      iVar3 = FUN_41b17316(param_2,local_30,uStack_2c,1);
      if (iVar3 == 0) {
        QCoreApplication::translate((char *)&local_38,"QFontDatabase","Oblique",0);
        iVar2 = QString::indexOf(param_2,&local_38,0,1,iVar2);
        FUN_41ad6ade(&local_38);
        if (iVar2 == -1) {
          return param_1;
        }
      }
      bVar1 = (byte)*param_1;
      bVar4 = 2;
      goto LAB_41b13c70;
    }
  }
  bVar1 = (byte)*param_1;
  bVar4 = 1;
LAB_41b13c70:
  *(byte *)param_1 = bVar1 & 0xfc | bVar4;
  return param_1;
}
