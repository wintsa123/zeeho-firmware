// 功能：MenuPicInfo::GetStateStr：按菜单项键名与状态值查本地化状态文案，处理 "ABS"/"eTCS"/"BSD"/"RCW"/"FCW" 等键、单位 kPa/psi/bar、语言及列表空项回退，查用 TrMenu 翻译表且未命中时置 *param_5=1。
// 名称：GetStateStr
// 地址：0x16f6ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuPicInfo::GetStateStr(QString, int, bool*) */

QString * MenuPicInfo::GetStateStr
                    (QString *param_1,int param_2,QString *param_3,int param_4,undefined1 *param_5)

{
  int iVar1;
  QString *pQVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  *(undefined4 **)param_1 = &QArrayData::shared_null;
  iVar1 = QString::operator==(param_3,&DAT_0019f4d6);
  if ((((((((iVar1 == 0) && (iVar1 = QString::operator==(param_3,&DAT_0019fa56), iVar1 == 0)) &&
          (iVar1 = QString::operator==(param_3,&DAT_0019fa62), iVar1 == 0)) &&
         ((iVar1 = QString::operator==(param_3,&DAT_0019ee05), iVar1 == 0 &&
          (iVar1 = QString::operator==(param_3,&DAT_0019ee3b), iVar1 == 0)))) &&
        (iVar1 = QString::operator==(param_3,&DAT_0018db24), iVar1 == 0)) &&
       (((iVar1 = QString::operator==(param_3,&DAT_0019f41c), iVar1 == 0 &&
         (iVar1 = QString::operator==(param_3,"ABS"), iVar1 == 0)) &&
        ((iVar1 = QString::operator==(param_3,"eTCS"), iVar1 == 0 &&
         (((iVar1 = QString::operator==(param_3,&DAT_0019ede2), iVar1 == 0 &&
           (iVar1 = QString::operator==(param_3,&DAT_0019f09e), iVar1 == 0)) &&
          (iVar1 = QString::operator==(param_3,&DAT_0019ee52), iVar1 == 0)))))))) &&
      ((iVar1 = QString::operator==(param_3,&DAT_0019ee48), iVar1 == 0 &&
       (iVar1 = QString::operator==(param_3,&DAT_0019eea1), iVar1 == 0)))) &&
     ((iVar1 = QString::operator==(param_3,&DAT_0019ee12), iVar1 == 0 &&
      ((iVar1 = QString::operator==(param_3,&DAT_0019ee69), iVar1 == 0 &&
       (iVar1 = QString::operator==(param_3,&DAT_0019ee5c), iVar1 == 0)))))) {
    iVar1 = QString::operator==(param_3,&DAT_0019edf8);
    if (iVar1 == 0) {
      iVar1 = QString::operator==(param_3,&DAT_0019ee25);
      if (iVar1 == 0) {
        iVar1 = QString::operator==(param_3,"BSD");
        if (((iVar1 == 0) && (iVar1 = QString::operator==(param_3,"RCW"), iVar1 == 0)) &&
           (iVar1 = QString::operator==(param_3,"FCW"), iVar1 == 0)) {
          iVar1 = QString::operator==(param_3,&DAT_0019f653);
          if (iVar1 != 0) {
            switch(param_4) {
            case 1:
              pcVar3 = "1";
              break;
            case 2:
              pcVar3 = "2";
              break;
            case 3:
              pcVar3 = "3";
              break;
            case 4:
              pcVar3 = "4";
              break;
            case 5:
              pcVar3 = "5";
              break;
            default:
              pQVar2 = (QString *)&local_b0;
              QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6e02,0);
              uVar4 = *(undefined4 *)param_1;
              *(undefined4 *)param_1 = local_b0;
              local_b0 = uVar4;
              goto LAB_0016f88c;
            }
LAB_0016fb4c:
            QString::operator=(param_1,pcVar3);
            return param_1;
          }
          iVar1 = QString::operator==(param_3,&DAT_0019b9fd);
          if (iVar1 == 0) {
            iVar1 = QString::operator==(param_3,&DAT_0019f4c9);
            if (iVar1 == 0) {
              iVar1 = QString::operator==(param_3,&DAT_0019f660);
              if (iVar1 == 0) {
                iVar1 = QString::operator==(param_3,&DAT_0019f4e3);
                if (iVar1 == 0) {
                  iVar1 = QString::operator==(param_3,&DAT_0019f9c5);
                  if (iVar1 != 0) {
                    if (param_4 == 1) {
                      pQVar2 = (QString *)&local_94;
                      QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6e22,0);
                      uVar4 = *(undefined4 *)param_1;
                      *(undefined4 *)param_1 = local_94;
                      local_94 = uVar4;
                    }
                    else {
                      pQVar2 = (QString *)&local_98;
                      QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6e1b,0);
                      uVar4 = *(undefined4 *)param_1;
                      *(undefined4 *)param_1 = local_98;
                      local_98 = uVar4;
                    }
                    goto LAB_0016f88c;
                  }
                  iVar1 = QString::operator==(param_3,&DAT_0019f9d2);
                  if (iVar1 == 0) {
                    iVar1 = QString::operator==(param_3,&DAT_0019f9df);
                    if (iVar1 == 0) {
                      iVar1 = QString::operator==(param_3,&DAT_0019f075);
                      if (iVar1 == 0) {
                        iVar1 = QString::operator==(param_3,&DAT_0019f082);
                        if (iVar1 == 0) {
                          iVar1 = QString::operator==(param_3,&DAT_0019ef45);
                          if ((iVar1 == 0) &&
                             (iVar1 = QString::operator==(param_3,&DAT_0019ef52), iVar1 == 0)) {
                            iVar1 = QString::operator==(param_3,&DAT_0019ef5f);
                            if (iVar1 == 0) {
                              iVar1 = QString::operator==(param_3,&DAT_0019f05f);
                              if (iVar1 == 0) {
                                iVar1 = QString::operator==(param_3,&DAT_0019fb71);
                                if ((iVar1 == 0) &&
                                   (iVar1 = QString::operator==(param_3,&DAT_0019f4ea), iVar1 == 0))
                                {
                                  iVar1 = QString::operator==(param_3,&DAT_0019fb1c);
                                  if ((iVar1 != 0) ||
                                     ((iVar1 = QString::operator==(param_3,&DAT_0019fb48),
                                      iVar1 != 0 ||
                                      (iVar1 = QString::operator==(param_3,&DAT_0019fb0f),
                                      iVar1 != 0)))) {
                                    if (param_4 < 0) {
                                      param_4 = 0;
                                    }
                                    else if (*(int *)(*(int *)(param_2 + 0x1c) + 0xc) -
                                             *(int *)(*(int *)(param_2 + 0x1c) + 8) <= param_4) {
                                      param_4 = 0;
                                    }
                                    pQVar2 = (QString *)
                                             QList<QString>::at((QList<QString> *)(param_2 + 0x1c),
                                                                param_4);
                                    iVar1 = QString::operator==(pQVar2,"");
                                    if (iVar1 == 0) {
                                      pQVar2 = (QString *)
                                               QList<QString>::at((QList<QString> *)(param_2 + 0x20)
                                                                  ,param_4);
                                      QString::operator=(param_1,pQVar2);
                                      return param_1;
                                    }
                                    pcVar3 = &DAT_001a6e64;
                                    goto LAB_0016fb4c;
                                  }
                                  iVar1 = QString::operator==(param_3,&DAT_0019f429);
                                  if (iVar1 == 0) {
                                    iVar1 = QString::operator==(param_3,&DAT_001a6e6e);
                                    if (iVar1 == 0) {
                                      iVar1 = QString::operator==(param_3,&DAT_0019f50f);
                                      if (iVar1 == 0) {
                                        pcVar3 = "";
                                        goto LAB_0016fb4c;
                                      }
                                      if (param_4 == 2) {
                                        pQVar2 = (QString *)&local_20;
                                        QCoreApplication::translate
                                                  ((char *)pQVar2,"TrMenu",&DAT_001a2417,0);
                                        uVar4 = *(undefined4 *)param_1;
                                        *(undefined4 *)param_1 = local_20;
                                        local_20 = uVar4;
                                      }
                                      else if (param_4 == 3) {
                                        pQVar2 = (QString *)&local_1c;
                                        QCoreApplication::translate
                                                  ((char *)pQVar2,"TrMenu",&DAT_001a23ca,0);
                                        uVar4 = *(undefined4 *)param_1;
                                        *(undefined4 *)param_1 = local_1c;
                                        local_1c = uVar4;
                                      }
                                      else {
                                        if (param_4 != 1) {
                                          pcVar3 = "";
                                          goto LAB_0016fb4c;
                                        }
                                        pQVar2 = (QString *)&local_24;
                                        QCoreApplication::translate
                                                  ((char *)pQVar2,"TrMenu",&DAT_001a6e7b,0);
                                        uVar4 = *(undefined4 *)param_1;
                                        *(undefined4 *)param_1 = local_24;
                                        local_24 = uVar4;
                                      }
                                    }
                                    else if (param_4 == 1) {
                                      pQVar2 = (QString *)&local_30;
                                      QCoreApplication::translate
                                                ((char *)pQVar2,"TrMenu",&DAT_0018f694,0);
                                      uVar4 = *(undefined4 *)param_1;
                                      *(undefined4 *)param_1 = local_30;
                                      local_30 = uVar4;
                                    }
                                    else {
                                      if (param_4 != 2) {
                                        pQVar2 = (QString *)&local_28;
                                        QCoreApplication::translate
                                                  ((char *)pQVar2,"TrMenu",&DAT_0018f694,0);
                                        uVar4 = *(undefined4 *)param_1;
                                        *(undefined4 *)param_1 = local_28;
                                        local_28 = uVar4;
                                        goto LAB_0016f8be;
                                      }
                                      pQVar2 = (QString *)&local_2c;
                                      QCoreApplication::translate
                                                ((char *)pQVar2,"TrMenu",&DAT_001a56dd,0);
                                      uVar4 = *(undefined4 *)param_1;
                                      *(undefined4 *)param_1 = local_2c;
                                      local_2c = uVar4;
                                    }
                                  }
                                  else if (param_4 == 0xe) {
                                    pQVar2 = (QString *)&local_38;
                                    QCoreApplication::translate
                                              ((char *)pQVar2,"TrMenu",&DAT_001a56dd,0);
                                    uVar4 = *(undefined4 *)param_1;
                                    *(undefined4 *)param_1 = local_38;
                                    local_38 = uVar4;
                                  }
                                  else {
                                    pQVar2 = (QString *)&local_34;
                                    QCoreApplication::translate
                                              ((char *)pQVar2,"TrMenu",&DAT_0018f694,0);
                                    uVar4 = *(undefined4 *)param_1;
                                    *(undefined4 *)param_1 = local_34;
                                    local_34 = uVar4;
                                  }
                                }
                                else if (param_4 == 0) {
                                  pQVar2 = (QString *)&local_3c;
                                  QCoreApplication::translate
                                            ((char *)pQVar2,"TrMenu",&DAT_001a6e5d,0);
                                  uVar4 = *(undefined4 *)param_1;
                                  *(undefined4 *)param_1 = local_3c;
                                  local_3c = uVar4;
                                }
                                else {
                                  pQVar2 = (QString *)&local_40;
                                  QCoreApplication::translate
                                            ((char *)pQVar2,"TrMenu",&DAT_001a6e56,0);
                                  uVar4 = *(undefined4 *)param_1;
                                  *(undefined4 *)param_1 = local_40;
                                  local_40 = uVar4;
                                }
                              }
                              else if (param_4 == 2) {
                                pQVar2 = (QString *)&local_4c;
                                QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6de6,0)
                                ;
                                uVar4 = *(undefined4 *)param_1;
                                *(undefined4 *)param_1 = local_4c;
                                local_4c = uVar4;
                              }
                              else if (param_4 == 3) {
                                pQVar2 = (QString *)&local_48;
                                QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6e02,0)
                                ;
                                uVar4 = *(undefined4 *)param_1;
                                *(undefined4 *)param_1 = local_48;
                                local_48 = uVar4;
                              }
                              else {
                                if (param_4 != 1) {
                                  pQVar2 = (QString *)&local_44;
                                  QCoreApplication::translate
                                            ((char *)pQVar2,"TrMenu",&DAT_001a6e02,0);
                                  uVar4 = *(undefined4 *)param_1;
                                  *(undefined4 *)param_1 = local_44;
                                  local_44 = uVar4;
                                  goto LAB_0016f8be;
                                }
                                pQVar2 = (QString *)&local_50;
                                QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6ded,0)
                                ;
                                uVar4 = *(undefined4 *)param_1;
                                *(undefined4 *)param_1 = local_50;
                                local_50 = uVar4;
                              }
                            }
                            else if (param_4 == 1) {
                              pQVar2 = (QString *)&local_5c;
                              QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6e41,0);
                              uVar4 = *(undefined4 *)param_1;
                              *(undefined4 *)param_1 = local_5c;
                              local_5c = uVar4;
                            }
                            else if (param_4 == 2) {
                              pQVar2 = (QString *)&local_58;
                              QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6e4f,0);
                              uVar4 = *(undefined4 *)param_1;
                              *(undefined4 *)param_1 = local_58;
                              local_58 = uVar4;
                            }
                            else {
                              if (param_4 != 0) {
                                pQVar2 = (QString *)&local_54;
                                QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_0018f694,0)
                                ;
                                uVar4 = *(undefined4 *)param_1;
                                *(undefined4 *)param_1 = local_54;
                                local_54 = uVar4;
                                goto LAB_0016f8be;
                              }
                              pQVar2 = (QString *)&local_60;
                              QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_0018f694,0);
                              uVar4 = *(undefined4 *)param_1;
                              *(undefined4 *)param_1 = local_60;
                              local_60 = uVar4;
                            }
                          }
                          else {
                            switch(param_4) {
                            case 0:
                              pQVar2 = (QString *)&local_74;
                              QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_0018f694,0);
                              uVar4 = *(undefined4 *)param_1;
                              *(undefined4 *)param_1 = local_74;
                              local_74 = uVar4;
                              break;
                            case 1:
                              pQVar2 = (QString *)&local_70;
                              QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6e41,0);
                              uVar4 = *(undefined4 *)param_1;
                              *(undefined4 *)param_1 = local_70;
                              local_70 = uVar4;
                              break;
                            case 2:
                              pQVar2 = (QString *)&local_6c;
                              QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6e48,0);
                              uVar4 = *(undefined4 *)param_1;
                              *(undefined4 *)param_1 = local_6c;
                              local_6c = uVar4;
                              break;
                            case 3:
                              pQVar2 = (QString *)&local_68;
                              QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6e4f,0);
                              uVar4 = *(undefined4 *)param_1;
                              *(undefined4 *)param_1 = local_68;
                              local_68 = uVar4;
                              break;
                            default:
                              pQVar2 = (QString *)&local_64;
                              QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_0018f694,0);
                              uVar4 = *(undefined4 *)param_1;
                              *(undefined4 *)param_1 = local_64;
                              local_64 = uVar4;
                              goto LAB_0016f8be;
                            }
                          }
                        }
                        else if (param_4 == 2) {
                          pQVar2 = (QString *)&local_80;
                          QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_0018f783,0);
                          uVar4 = *(undefined4 *)param_1;
                          *(undefined4 *)param_1 = local_80;
                          local_80 = uVar4;
                        }
                        else if (param_4 == 3) {
                          pQVar2 = (QString *)&local_7c;
                          QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6e3d,0);
                          uVar4 = *(undefined4 *)param_1;
                          *(undefined4 *)param_1 = local_7c;
                          local_7c = uVar4;
                        }
                        else {
                          if (param_4 != 1) {
                            pQVar2 = (QString *)&local_78;
                            QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6e39,0);
                            uVar4 = *(undefined4 *)param_1;
                            *(undefined4 *)param_1 = local_78;
                            local_78 = uVar4;
                            goto LAB_0016f8be;
                          }
                          pQVar2 = (QString *)&local_84;
                          QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6e39,0);
                          uVar4 = *(undefined4 *)param_1;
                          *(undefined4 *)param_1 = local_84;
                          local_84 = uVar4;
                        }
                      }
                      else if (param_4 == 0) {
                        pQVar2 = (QString *)&local_90;
                        QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_0019f0a4,0);
                        uVar4 = *(undefined4 *)param_1;
                        *(undefined4 *)param_1 = local_90;
                        local_90 = uVar4;
                      }
                      else {
                        if (param_4 != 1) {
                          pQVar2 = (QString *)&local_88;
                          QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_0019f0a4,0);
                          uVar4 = *(undefined4 *)param_1;
                          *(undefined4 *)param_1 = local_88;
                          local_88 = uVar4;
                          goto LAB_0016f8be;
                        }
                        pQVar2 = (QString *)&local_8c;
                        QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6e29,0);
                        uVar4 = *(undefined4 *)param_1;
                        *(undefined4 *)param_1 = local_8c;
                        local_8c = uVar4;
                      }
                      goto LAB_0016f88c;
                    }
                    if (param_4 == 1) {
                      pcVar3 = "kPa";
                    }
                    else if (param_4 == 2) {
                      pcVar3 = "psi";
                    }
                    else {
                      pcVar3 = "bar";
                    }
                  }
                  else if (param_4 == 1) {
                    pcVar3 = &DAT_001943f4;
                  }
                  else {
                    pcVar3 = &DAT_001943f8;
                  }
                }
                else if (param_4 == 0) {
                  pcVar3 = &DAT_0019f940;
                }
                else {
                  if (param_4 != 1) {
                    return param_1;
                  }
                  pcVar3 = "English";
                }
                goto LAB_0016fb4c;
              }
              if (param_4 == 0) {
                pQVar2 = (QString *)&local_a0;
                QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_00189d96,0);
                uVar4 = *(undefined4 *)param_1;
                *(undefined4 *)param_1 = local_a0;
                local_a0 = uVar4;
              }
              else {
                pQVar2 = (QString *)&local_9c;
                QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6e11,0);
                uVar4 = *(undefined4 *)param_1;
                *(undefined4 *)param_1 = local_9c;
                local_9c = uVar4;
              }
            }
            else {
              pQVar2 = (QString *)&local_a4;
              QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6e09,0);
              uVar4 = *(undefined4 *)param_1;
              *(undefined4 *)param_1 = local_a4;
              local_a4 = uVar4;
            }
          }
          else if (param_4 == 0) {
            pQVar2 = (QString *)&local_ac;
            QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a56dd,0);
            uVar4 = *(undefined4 *)param_1;
            *(undefined4 *)param_1 = local_ac;
            local_ac = uVar4;
          }
          else {
            pQVar2 = (QString *)&local_a8;
            QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_0018f694,0);
            uVar4 = *(undefined4 *)param_1;
            *(undefined4 *)param_1 = local_a8;
            local_a8 = uVar4;
          }
        }
        else if (param_4 == 1) {
          pQVar2 = (QString *)&local_bc;
          QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6de6,0);
          uVar4 = *(undefined4 *)param_1;
          *(undefined4 *)param_1 = local_bc;
          local_bc = uVar4;
        }
        else if (param_4 == 2) {
          pQVar2 = (QString *)&local_b8;
          QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6dfb,0);
          uVar4 = *(undefined4 *)param_1;
          *(undefined4 *)param_1 = local_b8;
          local_b8 = uVar4;
        }
        else {
          if (param_4 != 0) {
            pQVar2 = (QString *)&local_b4;
            QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_0018f694,0);
            uVar4 = *(undefined4 *)param_1;
            *(undefined4 *)param_1 = local_b4;
            local_b4 = uVar4;
            goto LAB_0016f8be;
          }
          pQVar2 = (QString *)&local_c0;
          QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_0018f694,0);
          uVar4 = *(undefined4 *)param_1;
          *(undefined4 *)param_1 = local_c0;
          local_c0 = uVar4;
        }
      }
      else {
        switch(param_4) {
        case 0:
          pQVar2 = (QString *)&local_d4;
          QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_0018f694,0);
          uVar4 = *(undefined4 *)param_1;
          *(undefined4 *)param_1 = local_d4;
          local_d4 = uVar4;
          break;
        case 1:
          pQVar2 = (QString *)&local_d0;
          QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6df4,0);
          uVar4 = *(undefined4 *)param_1;
          *(undefined4 *)param_1 = local_d0;
          local_d0 = uVar4;
          break;
        case 2:
          pQVar2 = (QString *)&local_cc;
          QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6de6,0);
          uVar4 = *(undefined4 *)param_1;
          *(undefined4 *)param_1 = local_cc;
          local_cc = uVar4;
          break;
        case 3:
          pQVar2 = (QString *)&local_c8;
          QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6dfb,0);
          uVar4 = *(undefined4 *)param_1;
          *(undefined4 *)param_1 = local_c8;
          local_c8 = uVar4;
          break;
        default:
          pQVar2 = (QString *)&local_c4;
          QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_0018f694,0);
          uVar4 = *(undefined4 *)param_1;
          *(undefined4 *)param_1 = local_c4;
          local_c4 = uVar4;
          goto LAB_0016f8be;
        }
      }
    }
    else if (param_4 == 1) {
      pQVar2 = (QString *)&local_e0;
      QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6de6,0);
      uVar4 = *(undefined4 *)param_1;
      *(undefined4 *)param_1 = local_e0;
      local_e0 = uVar4;
    }
    else if (param_4 == 2) {
      pQVar2 = (QString *)&local_dc;
      QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a6ded,0);
      uVar4 = *(undefined4 *)param_1;
      *(undefined4 *)param_1 = local_dc;
      local_dc = uVar4;
    }
    else {
      if (param_4 != 0) {
        pQVar2 = (QString *)&local_d8;
        QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_0018f694,0);
        uVar4 = *(undefined4 *)param_1;
        *(undefined4 *)param_1 = local_d8;
        local_d8 = uVar4;
        goto LAB_0016f8be;
      }
      pQVar2 = (QString *)&local_e4;
      QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_0018f694,0);
      uVar4 = *(undefined4 *)param_1;
      *(undefined4 *)param_1 = local_e4;
      local_e4 = uVar4;
    }
  }
  else if (param_4 == 0) {
    pQVar2 = (QString *)&local_f0;
    QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_0018f694,0);
    uVar4 = *(undefined4 *)param_1;
    *(undefined4 *)param_1 = local_f0;
    local_f0 = uVar4;
  }
  else {
    if (param_4 != 1) {
      pQVar2 = (QString *)&local_e8;
      QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_0018f694,0);
      uVar4 = *(undefined4 *)param_1;
      *(undefined4 *)param_1 = local_e8;
      local_e8 = uVar4;
LAB_0016f8be:
      QString::~QString(pQVar2);
      *param_5 = 1;
      return param_1;
    }
    pQVar2 = (QString *)&local_ec;
    QCoreApplication::translate((char *)pQVar2,"TrMenu",&DAT_001a56dd,0);
    uVar4 = *(undefined4 *)param_1;
    *(undefined4 *)param_1 = local_ec;
    local_ec = uVar4;
  }
LAB_0016f88c:
  QString::~QString(pQVar2);
  return param_1;
}
