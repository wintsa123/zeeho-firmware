// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b34850、FUN_41ad6a76、FUN_41ae827e、QVariant::QVariant、FUN_41b3450c，使用字符串 "size"，并访问全局量 DAT_41bcd127，按多分支选择处理路径。
// 名称：FUN_41b3325c
// 地址：0x41b3325c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3325c(int param_1,int *param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  QString *this;
  undefined4 *puVar4;
  QVariant *pQVar5;
  undefined4 uVar6;
  byte bVar7;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int local_7c;
  int *local_6c;
  undefined4 *local_64;
  undefined4 *puStack_60;
  undefined4 local_5c;
  uint local_58;
  int local_54;
  int local_50;
  undefined4 uStack_4c;
  uint local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_64 = &QArrayData::shared_null;
  puStack_60 = &QArrayData::shared_null;
  uVar8 = *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8);
  uVar9 = uVar8 & 1;
  if ((int)uVar8 < 0) {
    uVar9 = -uVar9;
  }
  if (uVar9 != 1) {
    iVar3 = FUN_41b34850();
    iVar11 = 0;
    local_7c = 0;
    while( true ) {
      iVar10 = *param_2;
      if (*(int *)(iVar10 + 0xc) - *(int *)(iVar10 + 8) <= iVar11) break;
      local_5c = *(undefined4 *)(iVar10 + (*(int *)(iVar10 + 8) + iVar11) * 4 + 0x10);
      FUN_41ad6a76();
      local_58 = *(uint *)(*param_2 + 0x10 + (iVar11 + 1 + *(int *)(*param_2 + 8)) * 4);
      FUN_41ad6a76();
      iVar10 = *(int *)(iVar3 + 0x14);
      if (iVar10 < 0x20) {
        if (iVar10 < 0x15) {
          if (iVar10 == 1) goto switchD_41b3339e_caseD_2e;
          if (iVar10 == 2) {
            FUN_41ae827e((QVariant *)&local_40,&DAT_41bcd127);
            iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
            if (iVar10 != 0) {
              QVariant::QVariant((QVariant *)&local_40,(QString *)&local_58);
              pQVar5 = (QVariant *)0x2031;
              goto LAB_41b3342a;
            }
            FUN_41ae827e((QVariant *)&local_40,&DAT_41bcd259);
            iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
            if (iVar10 != 0) {
              FUN_41b3450c(iVar3 + 0x18,(QString *)&local_58);
            }
          }
        }
        else {
          switch(iVar10) {
          case 0x15:
            FUN_41ae827e((QVariant *)&local_40,"size");
            iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
            if ((iVar10 == 0) || (*(int *)(local_58 + 4) == 0)) {
              FUN_41ae827e((QVariant *)&local_40,"face");
              iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
              if (iVar10 == 0) {
                FUN_41ae827e((QVariant *)&local_40,"color");
                iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
                if (iVar10 != 0) {
                  QColor::invalidate((QColor *)&local_50);
                  QColor::setNamedColor((QString *)&local_50);
                  if (local_50 == 0) {
                    local_40 = 1;
                    uStack_3c = 0x5fe;
                    local_38 =
                    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qtexthtmlparser.cpp"
                    ;
                    local_34 = "void QTextHtmlParser::applyAttributes(const QStringList&)";
                    local_30 = "default";
                    QString::toLatin1_helper((QString *)&local_54);
                    QMessageLogger::warning
                              ((char *)&local_40,
                               "QTextHtmlParser::applyAttributes: Unknown color name \'%s\'",
                               local_54 + *(int *)(local_54 + 0xc));
                    FUN_41adc2cc((QString *)&local_54);
                  }
                  QBrush::QBrush((QBrush *)&local_40,(QColor *)&local_50,1);
                  FUN_41b3426a(iVar3 + 0x18,(QVariant *)&local_40);
                  goto LAB_41b334e4;
                }
              }
              else {
                FUN_41b3428e(iVar3 + 0x18,(QString *)&local_58);
              }
            }
            else {
              uVar6 = QString::toInt((bool *)&local_58,0);
              sVar2 = FUN_41b311ee(local_58,0,uVar6);
              iVar10 = extraout_r2;
              if (sVar2 != 0x2b) {
                sVar2 = FUN_41b311ee(local_58,0);
                iVar10 = extraout_r2_00;
                if (sVar2 != 0x2d) {
                  iVar10 = extraout_r2_00 + -3;
                }
              }
              QVariant::QVariant((QVariant *)&local_40,iVar10);
              pQVar5 = (QVariant *)0x2002;
LAB_41b3342a:
              QTextFormat::setProperty(iVar3 + 0x18,pQVar5);
              QVariant::~QVariant((QVariant *)&local_40);
            }
            break;
          case 0x16:
          case 0x17:
            FUN_41ae827e((QVariant *)&local_40,"type");
            iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
            if (iVar10 != 0) {
              *(byte *)(iVar3 + 0x28) = *(byte *)(iVar3 + 0x28) | 4;
              FUN_41ae827e((QVariant *)&local_40,&DAT_41bc3cc5);
              iVar10 = QString::operator==((QString *)&local_58,local_40,uStack_3c);
              if (iVar10 == 0) {
                FUN_41ae827e((QVariant *)&local_40,&DAT_41bcc4dd);
                iVar10 = QString::operator==((QString *)&local_58,local_40,uStack_3c);
                if (iVar10 == 0) {
                  FUN_41ae827e((QVariant *)&local_40,"A");
                  iVar10 = QString::operator==((QString *)&local_58,local_40,uStack_3c);
                  if (iVar10 == 0) {
                    FUN_41ae827e((QVariant *)&local_40,"i");
                    iVar10 = QString::operator==((QString *)&local_58,local_40,uStack_3c);
                    if (iVar10 == 0) {
                      FUN_41ae827e((QVariant *)&local_40,&DAT_41bcd244);
                      iVar10 = QString::operator==((QString *)&local_58,local_40,uStack_3c);
                      if (iVar10 == 0) {
                        QString::toLower();
                        uVar9 = local_58;
                        local_58 = local_40;
                        local_40 = uVar9;
                        FUN_41ad6ade((QVariant *)&local_40);
                        FUN_41ae827e((QVariant *)&local_40,"square");
                        iVar10 = QString::operator==((QString *)&local_58,local_40,uStack_3c);
                        if (iVar10 == 0) {
                          FUN_41ae827e((QVariant *)&local_40,&DAT_41bcd24d);
                          iVar10 = QString::operator==((QString *)&local_58,local_40,uStack_3c);
                          if (iVar10 == 0) {
                            FUN_41ae827e((QVariant *)&local_40,"circle");
                            iVar10 = QString::operator==((QString *)&local_58,local_40,uStack_3c);
                            if (iVar10 == 0) break;
                            uVar6 = 0xfffffffe;
                          }
                          else {
                            uVar6 = 0xffffffff;
                          }
                        }
                        else {
                          uVar6 = 0xfffffffd;
                        }
                      }
                      else {
                        uVar6 = 0xfffffff8;
                      }
                    }
                    else {
                      uVar6 = 0xfffffff9;
                    }
                  }
                  else {
                    uVar6 = 0xfffffffa;
                  }
                }
                else {
                  uVar6 = 0xfffffffb;
                }
              }
              else {
                uVar6 = 0xfffffffc;
              }
              *(undefined4 *)(iVar3 + 0x2c) = uVar6;
            }
            break;
          case 0x1d:
            FUN_41ae827e(&local_50,&DAT_41bccc8d);
            iVar10 = QString::operator==((QString *)&local_5c,local_50,uStack_4c);
            if (iVar10 == 0) {
              FUN_41ae827e((QVariant *)&local_40,"source");
              iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
              if (iVar10 == 0) {
                FUN_41ae827e((QVariant *)&local_40,"width");
                iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
                if (iVar10 == 0) {
                  FUN_41ae827e((QVariant *)&local_40,"height");
                  iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
                  if (iVar10 == 0) break;
                  puVar4 = (undefined4 *)(iVar3 + 0x40);
                  *puVar4 = 0xc0000000;
                }
                else {
                  puVar4 = (undefined4 *)(iVar3 + 0x3c);
                  *puVar4 = 0xc0000000;
                }
                goto LAB_41b33708;
              }
            }
            this = (QString *)(iVar3 + 0x38);
            goto LAB_41b336f6;
          case 0x1f:
            FUN_41ae827e((QVariant *)&local_40,"width");
            iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
            if (iVar10 != 0) goto LAB_41b337d4;
          }
        }
      }
      else {
        switch(iVar10) {
        case 0x2d:
          FUN_41ae827e((QVariant *)&local_40,"border");
          iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
          if (iVar10 == 0) {
            FUN_41ae827e((QVariant *)&local_40,"bgcolor");
            iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
            if (iVar10 != 0) {
              QColor::invalidate((QColor *)&local_50);
              QColor::setNamedColor((QString *)&local_50);
              if (local_50 != 0) goto LAB_41b33780;
              local_40 = 1;
              uStack_3c = 0x650;
              local_38 =
              "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qtexthtmlparser.cpp";
              local_34 = "void QTextHtmlParser::applyAttributes(const QStringList&)";
              local_30 = "default";
              QString::toLatin1_helper((QString *)&local_54);
              iVar10 = local_54 + *(int *)(local_54 + 0xc);
LAB_41b33772:
              local_6c = &local_54;
              QMessageLogger::warning
                        ((char *)&local_40,
                         "QTextHtmlParser::applyAttributes: Unknown color name \'%s\'",iVar10);
              FUN_41adc2cc(local_6c);
              goto LAB_41b33780;
            }
            FUN_41ae827e((QVariant *)&local_40,"background");
            iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
            if (iVar10 != 0) goto LAB_41b337ae;
            FUN_41ae827e((QVariant *)&local_40,"cellspacing");
            iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
            if (iVar10 == 0) {
              FUN_41ae827e((QVariant *)&local_40,"cellpadding");
              iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
              if (iVar10 == 0) {
                FUN_41ae827e((QVariant *)&local_40,"width");
                iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
                if (iVar10 != 0) goto LAB_41b337d4;
                FUN_41ae827e((QVariant *)&local_40,"height");
                iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
                if (iVar10 == 0) break;
                local_40 = local_58;
                FUN_41ad6a76();
                iVar10 = iVar3 + 0x4c;
                goto LAB_41b33a18;
              }
              puVar4 = (undefined4 *)(iVar3 + 100);
            }
            else {
              puVar4 = (undefined4 *)(iVar3 + 0x60);
            }
          }
          else {
            puVar4 = (undefined4 *)(iVar3 + 0x54);
          }
LAB_41b33708:
          FUN_41b311b2(puVar4,(QString *)&local_58);
          break;
        case 0x2e:
switchD_41b3339e_caseD_2e:
          FUN_41ae827e((QVariant *)&local_40,"bgcolor");
          iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
          if (iVar10 == 0) {
            FUN_41ae827e((QVariant *)&local_40,"background");
            iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
            if (iVar10 != 0) {
LAB_41b337ae:
              FUN_41b32958(iVar3,(QString *)&local_58,*(undefined4 *)(param_1 + 0x1c));
            }
          }
          else {
            QColor::invalidate((QColor *)&local_50);
            QColor::setNamedColor((QString *)&local_50);
            if (local_50 == 0) {
              local_40 = 1;
              uStack_3c = 0x631;
              local_38 =
              "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qtexthtmlparser.cpp";
              local_34 = "void QTextHtmlParser::applyAttributes(const QStringList&)";
              local_30 = "default";
              QString::toLatin1_helper((QString *)&local_54);
              iVar10 = local_54 + *(int *)(local_54 + 0xc);
              goto LAB_41b33772;
            }
LAB_41b33780:
            QBrush::QBrush((QBrush *)&local_40,&local_50,1);
            FUN_41b34246(iVar3 + 0x18,(QVariant *)&local_40);
LAB_41b334e4:
            QBrush::~QBrush((QBrush *)&local_40);
          }
          break;
        case 0x2f:
        case 0x30:
          FUN_41ae827e((QVariant *)&local_40,"width");
          iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
          if (iVar10 == 0) {
            FUN_41ae827e((QVariant *)&local_40,"bgcolor");
            iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
            if (iVar10 != 0) {
              QColor::invalidate((QColor *)&local_50);
              QColor::setNamedColor((QString *)&local_50);
              if (local_50 == 0) {
                local_40 = 1;
                uStack_3c = 0x63e;
                local_38 =
                "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/text/qtexthtmlparser.cpp"
                ;
                local_34 = "void QTextHtmlParser::applyAttributes(const QStringList&)";
                local_30 = "default";
                QString::toLatin1_helper((QString *)&local_54);
                iVar10 = local_54 + *(int *)(local_54 + 0xc);
                goto LAB_41b33772;
              }
              goto LAB_41b33780;
            }
            FUN_41ae827e((QVariant *)&local_40,"background");
            iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
            if (iVar10 != 0) goto LAB_41b337ae;
            FUN_41ae827e((QVariant *)&local_40,"rowspan");
            iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
            if (iVar10 == 0) {
              FUN_41ae827e((QVariant *)&local_40,"colspan");
              iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
              if (iVar10 != 0) {
                local_40 = local_40 & 0xffffff00;
                iVar10 = QString::toInt((bool *)&local_58,(int)&local_40);
                if (local_40._0_1_ != (QVariant)0x0) {
                  if (iVar10 < 1) {
                    iVar10 = 1;
                  }
                  *(int *)(iVar3 + 0x5c) = iVar10;
                }
              }
            }
            else {
              local_40 = local_40 & 0xffffff00;
              iVar10 = QString::toInt((bool *)&local_58,(int)&local_40);
              if (local_40._0_1_ != (QVariant)0x0) {
                if (iVar10 < 1) {
                  iVar10 = 1;
                }
                *(int *)(iVar3 + 0x58) = iVar10;
              }
            }
          }
          else {
LAB_41b337d4:
            local_40 = local_58;
            FUN_41ad6a76();
            iVar10 = iVar3 + 0x44;
LAB_41b33a18:
            FUN_41b31738(iVar10,(QVariant *)&local_40);
            FUN_41ad6ade((QVariant *)&local_40);
          }
          break;
        case 0x38:
          FUN_41ae827e(&local_50,&DAT_41bcd259);
          iVar10 = QString::operator==((QString *)&local_5c,local_50,uStack_4c);
          if (iVar10 != 0) {
            FUN_41ae827e((QVariant *)&local_40,"qrichtext");
            iVar10 = QString::operator==((QString *)&local_58,local_40,uStack_3c);
            if (iVar10 != 0) {
              local_7c = iVar10;
            }
          }
          FUN_41ae827e(&local_50,"content");
          iVar10 = QString::operator==((QString *)&local_5c,local_50,uStack_4c);
          if (iVar10 != 0) {
            FUN_41ae827e((QVariant *)&local_40,&DAT_41bc3cc5);
            iVar10 = QString::operator==((QString *)&local_58,local_40,uStack_3c);
            if ((iVar10 != 0) && (local_7c != 0)) {
              *(undefined1 *)(param_1 + 0x10) = 1;
            }
          }
          break;
        case 0x39:
          FUN_41ae827e((QVariant *)&local_40,&DAT_41bcd127);
          iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
          if (iVar10 == 0) {
            FUN_41ae827e((QVariant *)&local_40,"type");
            iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
            if (iVar10 == 0) break;
            this = (QString *)&puStack_60;
          }
          else {
            this = (QString *)&local_64;
          }
LAB_41b336f6:
          QString::operator=(this,(QString *)&local_58);
        }
      }
      FUN_41ae827e((QVariant *)&local_40,"style");
      iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
      if (iVar10 != 0) {
        FUN_41b331cc(iVar3,(QString *)&local_58,*(undefined4 *)(param_1 + 0x1c));
        goto LAB_41b3333e;
      }
      FUN_41ae827e((QVariant *)&local_40,"align");
      iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
      if (iVar10 == 0) {
        FUN_41ae827e((QVariant *)&local_40,"valign");
        iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
        if (iVar10 == 0) {
          FUN_41ae827e((QVariant *)&local_40,&DAT_41bcd28d);
          iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
          if (iVar10 == 0) {
            FUN_41ae827e((QVariant *)&local_40,"title");
            iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
            if (iVar10 == 0) {
              FUN_41ae827e((QVariant *)&local_40,"id");
              iVar10 = QString::operator==((QString *)&local_5c,local_40,uStack_3c);
              if (iVar10 != 0) {
                FUN_41b34324(iVar3 + 0x18,1);
                FUN_41b3450c(iVar3 + 0x18,(QString *)&local_58);
              }
            }
            else {
              QVariant::QVariant((QVariant *)&local_40,(QString *)&local_58);
              QTextFormat::setProperty(iVar3 + 0x18,(QVariant *)0x2024);
              QVariant::~QVariant((QVariant *)&local_40);
            }
          }
          else {
            QString::toLower();
            uVar9 = local_58;
            local_58 = local_40;
            local_40 = uVar9;
            FUN_41ad6ade((QVariant *)&local_40);
            FUN_41ae827e((QVariant *)&local_40,&DAT_41bcd291);
            iVar10 = QString::operator==((QString *)&local_58,local_40,uStack_3c);
            if (iVar10 == 0) {
              FUN_41ae827e((QVariant *)&local_40,&DAT_41bcd295);
              iVar10 = QString::operator==((QString *)&local_58,local_40,uStack_3c);
              if (iVar10 == 0) goto LAB_41b3333e;
              uVar6 = 1;
            }
            else {
              uVar6 = 0;
            }
            FUN_41b34222(iVar3 + 0x20,uVar6);
          }
        }
        else {
          QString::toLower();
          uVar9 = local_58;
          local_58 = local_40;
          local_40 = uVar9;
          FUN_41ad6ade((QVariant *)&local_40);
          FUN_41ae827e((QVariant *)&local_40,"top");
          iVar10 = QString::operator==((QString *)&local_58,local_40,uStack_3c);
          if (iVar10 == 0) {
            FUN_41ae827e((QVariant *)&local_40,"middle");
            iVar10 = QString::operator==((QString *)&local_58,local_40,uStack_3c);
            if (iVar10 != 0) goto LAB_41b33c00;
            FUN_41ae827e((QVariant *)&local_40,"bottom");
            iVar10 = QString::operator==((QString *)&local_58,local_40,uStack_3c);
            if (iVar10 == 0) goto LAB_41b3333e;
            uVar6 = 5;
          }
          else {
LAB_41b33c1e:
            uVar6 = 4;
          }
LAB_41b33c20:
          FUN_41b34300(iVar3 + 0x18,uVar6);
        }
      }
      else {
        QString::toLower();
        uVar9 = local_40;
        local_40 = local_58;
        local_58 = uVar9;
        FUN_41ad6ade((QVariant *)&local_40);
        FUN_41ae827e((QVariant *)&local_40,"left");
        iVar10 = QString::operator==((QString *)&local_58,local_40,uStack_3c);
        if (iVar10 == 0) {
          FUN_41ae827e((QVariant *)&local_40,"right");
          iVar10 = QString::operator==((QString *)&local_58,local_40,uStack_3c);
          if (iVar10 != 0) {
            uVar6 = 0x12;
            goto LAB_41b33b4a;
          }
          FUN_41ae827e((QVariant *)&local_40,"center");
          iVar10 = QString::operator==((QString *)&local_58,local_40,uStack_3c);
          if (iVar10 != 0) {
            uVar6 = 4;
            goto LAB_41b33b4a;
          }
          FUN_41ae827e((QVariant *)&local_40,"justify");
          iVar10 = QString::operator==((QString *)&local_58,local_40,uStack_3c);
          if (iVar10 != 0) {
            uVar6 = 8;
            goto LAB_41b33b4a;
          }
        }
        else {
          uVar6 = 0x11;
LAB_41b33b4a:
          FUN_41b343c8(iVar3 + 0x20,uVar6);
        }
        if (*(int *)(iVar3 + 0x14) == 0x1d) {
          if (iVar10 == 0) {
            FUN_41ae827e((QVariant *)&local_40,"middle");
            iVar10 = QString::operator==((QString *)&local_58,local_40,uStack_3c);
            if (iVar10 != 0) {
LAB_41b33c00:
              uVar6 = 3;
              goto LAB_41b33c20;
            }
            FUN_41ae827e((QVariant *)&local_40,"top");
            iVar10 = QString::operator==((QString *)&local_58,local_40,uStack_3c);
            if (iVar10 != 0) goto LAB_41b33c1e;
          }
          else {
            iVar10 = FUN_41b34348(iVar3 + 0x20);
            if (iVar10 << 0x1f < 0) {
              bVar1 = *(byte *)(iVar3 + 0x28);
              bVar7 = 1;
            }
            else {
              iVar10 = FUN_41b34348(iVar3 + 0x20);
              if (-1 < iVar10 << 0x1e) goto LAB_41b3333e;
              bVar1 = *(byte *)(iVar3 + 0x28);
              bVar7 = 2;
            }
            *(byte *)(iVar3 + 0x28) = bVar1 & 0xfc | bVar7;
          }
        }
      }
LAB_41b3333e:
      iVar11 = iVar11 + 2;
      FUN_41ad6ade((QString *)&local_58);
      FUN_41ad6ade((QString *)&local_5c);
    }
    if ((*(int *)(param_1 + 0x1c) != 0) && (local_64[1] != 0)) {
      FUN_41ae827e(&local_40,"text/css");
      iVar3 = QString::operator==((QString *)&puStack_60,local_40,uStack_3c);
      if (iVar3 != 0) {
        FUN_41b324c0(param_1,&local_64);
      }
    }
  }
  FUN_41ad6ade(&puStack_60);
  FUN_41ad6ade(&local_64);
  return;
}
