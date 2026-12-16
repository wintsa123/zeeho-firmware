// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::userType、FUN_0002a90c、QVariant::toStringList、FUN_00024264、FUN_0002421c，使用字符串 "false"，并访问全局量 DAT_00043ab6，根据条件分支处理。
// 名称：FUN_000319e4
// 地址：0x319e4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_000319e4(bool *param_1,QString *param_2)

{
  undefined4 *******pppppppuVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  QDBusArgument *pQVar6;
  undefined4 *puVar7;
  QDBusUnixFileDescriptor *pQVar8;
  QVariant *pQVar9;
  char *pcVar10;
  undefined4 *******pppppppuVar11;
  undefined4 ******ppppppuVar12;
  undefined4 uVar13;
  undefined4 extraout_s1;
  undefined1 local_60 [4];
  undefined4 ******local_5c;
  undefined4 *******local_58;
  undefined4 *******pppppppuStack_54;
  undefined4 *******local_50;
  undefined4 *******pppppppuStack_4c;
  undefined4 *******local_48;
  undefined4 *******local_44;
  undefined4 local_40;
  undefined4 *******local_38;
  undefined4 *******local_34;
  undefined4 *******local_30;
  undefined4 *******local_2c;

  iVar2 = QVariant::userType();
  if (iVar2 == 0xb) {
    FUN_0002a90c(param_2,0x7b);
    QVariant::toStringList();
    FUN_00024264(&local_38,&local_5c);
    local_30 = local_38 + (int)(local_38[2] + 1);
    local_2c = local_38 + (int)(local_38[3] + 1);
    while( true ) {
      pppppppuVar11 = local_30;
      local_34 = (undefined4 *******)0x1;
      pppppppuVar1 = (undefined4 *******)1;
      if (local_30 == local_2c) break;
      do {
        local_34 = pppppppuVar1;
        local_60[0] = 0x22;
        pppppppuStack_54 = pppppppuVar11;
        local_58 = (undefined4 *******)local_60;
        FUN_0002421c(&local_50,&DAT_00043ab6);
        local_48 = &local_58;
        local_44 = &local_50;
        FUN_000323e0(param_2,&local_48);
        pppppppuVar1 = (undefined4 *******)((int)local_34 + -1);
      } while ((int)local_34 + -1 != 0);
      local_30 = local_30 + 1;
    }
    FUN_00022f88(&local_38);
    if (local_5c[3] != local_5c[2]) {
      QString::chop((int)param_2);
    }
    FUN_0002a90c(param_2,0x7d);
    FUN_00022f88(&local_5c);
    return 1;
  }
  if (iVar2 == 0xc) {
    FUN_0002a90c(param_2,0x7b);
    QVariant::toByteArray();
    for (iVar2 = 0; iVar2 < (int)local_48[1]; iVar2 = iVar2 + 1) {
      QString::number((int)&local_38,(uint)*(byte *)((int)local_48 + (int)local_48[3] + iVar2));
      QString::append(param_2);
      FUN_00022f08(&local_38);
      FUN_0002421c(&local_38,&DAT_00043ab7);
      FUN_00030b38(param_2,local_38,local_34);
    }
    if (local_48[1] != (undefined4 ******)0x0) {
      QString::chop((int)param_2);
    }
    FUN_0002a90c(param_2,0x7d);
    FUN_00022f3c(&local_48);
    return 1;
  }
  if (iVar2 == 9) {
    FUN_0002a90c(param_2,0x7b);
    QVariant::toList();
    FUN_0002d330(&local_38,&local_50);
    local_30 = local_38 + (int)(local_38[2] + 1);
    local_2c = local_38 + (int)(local_38[3] + 1);
    do {
      local_34 = (undefined4 *******)0x1;
      if (local_30 == local_2c) {
        FUN_000242b0(&local_38);
        if (local_50[3] != local_50[2]) {
          QString::chop((int)param_2);
        }
        FUN_0002a90c(param_2,0x7d);
        FUN_000242b0(&local_50);
        return 1;
      }
      ppppppuVar12 = *local_30;
      local_34 = (undefined4 *******)0x1;
      do {
        iVar2 = FUN_000319e4(ppppppuVar12,param_2);
        if (iVar2 == 0) {
          FUN_000242b0(&local_38);
          FUN_000242b0(&local_50);
          return 0;
        }
        FUN_0002421c(&local_48,&DAT_00043ab7);
        FUN_00030b38(param_2,local_48,local_44);
        local_34 = (undefined4 *******)((int)local_34 + -1);
      } while (local_34 != (undefined4 *******)0x0);
      local_30 = local_30 + 1;
    } while( true );
  }
  if (((iVar2 == 2) || (iVar2 - 0x20U < 3)) || (iVar2 == 4)) {
    iVar2 = QVariant::toLongLong(param_1);
    QString::number(CONCAT44(10,&local_38),iVar2);
  }
  else if (((iVar2 == 3) || (iVar2 - 0x23U < 3)) || (iVar2 == 5)) {
    iVar2 = QVariant::toULongLong(param_1);
    QString::number(CONCAT44(10,&local_38),iVar2);
  }
  else {
    if (iVar2 != 6) {
      if (iVar2 == 1) {
        iVar2 = QVariant::toBool();
        if (iVar2 == 0) {
          pcVar10 = "false";
        }
        else {
          pcVar10 = "true";
        }
        FUN_0002421c(&local_38,pcVar10);
        FUN_00030b38(param_2,local_38,local_34);
        return 1;
      }
      iVar3 = FUN_0002ae9c();
      if (iVar2 == iVar3) {
        pvVar4 = (void *)FUN_0002ae9c();
        pvVar5 = (void *)QVariant::userType();
        if (pvVar4 == pvVar5) {
          pQVar6 = (QDBusArgument *)QVariant::constData();
          QDBusArgument::QDBusArgument((QDBusArgument *)&local_48,pQVar6);
        }
        else {
          QDBusArgument::QDBusArgument((QDBusArgument *)&local_38);
          iVar2 = QVariant::convert((int)param_1,pvVar4);
          if (iVar2 == 0) {
            QDBusArgument::QDBusArgument((QDBusArgument *)&local_48);
          }
          else {
            QDBusArgument::QDBusArgument((QDBusArgument *)&local_48,(QDBusArgument *)&local_38);
          }
          QDBusArgument::~QDBusArgument((QDBusArgument *)&local_38);
        }
        FUN_00032084((QDBusArgument *)&local_48,param_2);
        QDBusArgument::~QDBusArgument((QDBusArgument *)&local_48);
        return 1;
      }
      iVar3 = FUN_0002f93c();
      if (iVar2 != iVar3) {
        iVar3 = FUN_0002f9bc();
        if (iVar2 == iVar3) {
          FUN_0002421c(&local_48,"[Signature: ");
          pvVar4 = (void *)FUN_0002f9bc();
          pvVar5 = (void *)QVariant::userType();
          if (pvVar4 == pvVar5) {
            puVar7 = (undefined4 *)QVariant::constData();
            local_58 = (undefined4 *******)*puVar7;
            FUN_00022ea8();
          }
          else {
            local_38 = (undefined4 *******)&QArrayData::shared_null;
            iVar2 = QVariant::convert((int)param_1,pvVar4);
            local_58 = local_38;
            if (iVar2 == 0) {
              local_58 = (undefined4 *******)&QArrayData::shared_null;
            }
            else {
              local_38 = (undefined4 *******)&QArrayData::shared_null;
            }
            FUN_00022f08((QDBusUnixFileDescriptor *)&local_38);
          }
          local_50 = local_58;
          FUN_00022ea8();
          local_38 = &local_48;
          local_34 = &local_50;
          FUN_0003244a(param_2,(QDBusUnixFileDescriptor *)&local_38);
          FUN_00022f08(&local_50);
          FUN_00022f08(&local_58);
        }
        else {
          iVar3 = FUN_00032360();
          if (iVar2 == iVar3) {
            FUN_0002421c((QDBusUnixFileDescriptor *)&local_38,"[Unix FD: ");
            FUN_00030b38(param_2,local_38,local_34);
            pvVar4 = (void *)FUN_00032360();
            pvVar5 = (void *)QVariant::userType();
            if (pvVar4 == pvVar5) {
              pQVar8 = (QDBusUnixFileDescriptor *)QVariant::constData();
              QDBusUnixFileDescriptor::QDBusUnixFileDescriptor
                        ((QDBusUnixFileDescriptor *)&local_48,pQVar8);
            }
            else {
              QDBusUnixFileDescriptor::QDBusUnixFileDescriptor((QDBusUnixFileDescriptor *)&local_38)
              ;
              iVar2 = QVariant::convert((int)param_1,pvVar4);
              if (iVar2 == 0) {
                QDBusUnixFileDescriptor::QDBusUnixFileDescriptor
                          ((QDBusUnixFileDescriptor *)&local_48);
              }
              else {
                QDBusUnixFileDescriptor::QDBusUnixFileDescriptor
                          ((QDBusUnixFileDescriptor *)&local_48,(QDBusUnixFileDescriptor *)&local_38
                          );
              }
              QDBusUnixFileDescriptor::~QDBusUnixFileDescriptor
                        ((QDBusUnixFileDescriptor *)&local_38);
            }
            iVar2 = QDBusUnixFileDescriptor::isValid((QDBusUnixFileDescriptor *)&local_48);
            if (iVar2 == 0) {
              pcVar10 = "not valid";
            }
            else {
              pcVar10 = "valid";
            }
            FUN_0002421c((QDBusUnixFileDescriptor *)&local_38,pcVar10);
            FUN_00030b38(param_2,local_38,local_34);
            QDBusUnixFileDescriptor::~QDBusUnixFileDescriptor((QDBusUnixFileDescriptor *)&local_48);
          }
          else {
            iVar3 = FUN_0002ee90();
            if (iVar2 == iVar3) {
              pvVar4 = (void *)FUN_0002ee90();
              pvVar5 = (void *)QVariant::userType();
              if (pvVar4 == pvVar5) {
                pQVar9 = (QVariant *)QVariant::constData();
                QVariant::QVariant((QVariant *)&local_48,pQVar9);
              }
              else {
                local_30 = (undefined4 *******)0x80000000;
                local_38 = (undefined4 *******)0x0;
                iVar2 = QVariant::convert((int)param_1,pvVar4);
                local_40 = local_30;
                local_48 = local_38;
                if (iVar2 == 0) {
                  local_40 = (undefined4 *******)0x80000000;
                  local_48 = (undefined4 *******)0x0;
                }
                else {
                  local_38 = (undefined4 *******)0x0;
                  local_44 = local_34;
                  local_30 = (undefined4 *******)0x80000000;
                }
                QVariant::~QVariant((QVariant *)&local_38);
              }
              QVariant::QVariant((QVariant *)&local_38,(QVariant *)&local_48);
              QVariant::~QVariant((QVariant *)&local_48);
              FUN_0002421c((QVariant *)&local_48,"[Variant");
              FUN_00030b38(param_2,local_48,local_44);
              iVar2 = QVariant::userType();
              iVar3 = FUN_0002ee90();
              if (((iVar2 != iVar3) && (iVar3 = FUN_0002f9bc(), iVar2 != iVar3)) &&
                 ((iVar3 = FUN_0002f93c(), iVar2 != iVar3 &&
                  (iVar3 = FUN_0002ae9c(), iVar2 != iVar3)))) {
                local_60[0] = 0x28;
                uVar13 = QVariant::typeName();
                FUN_0002421c(&local_58,uVar13);
                local_50 = (undefined4 *******)local_60;
                local_5c = (undefined4 ******)CONCAT31(local_5c._1_3_,0x29);
                local_48 = &local_50;
                local_44 = &local_5c;
                pppppppuStack_4c = &local_58;
                FUN_000324a4(param_2,(QVariant *)&local_48);
              }
              FUN_0002421c((QVariant *)&local_48,": ");
              FUN_00030b38(param_2,local_48,local_44);
              iVar2 = FUN_000319e4((QDBusUnixFileDescriptor *)&local_38,param_2);
              if (iVar2 != 0) {
                FUN_0002a90c(param_2,0x5d);
              }
              QVariant::~QVariant((QVariant *)&local_38);
              return iVar2;
            }
            iVar2 = QVariant::canConvert((int)param_1);
            if (iVar2 != 0) {
              local_5c = (undefined4 ******)CONCAT31(local_5c._1_3_,0x22);
              QVariant::toString();
              local_48 = &local_5c;
              local_58 = (undefined4 *******)CONCAT31(local_58._1_3_,0x22);
              local_38 = &local_48;
              local_34 = &local_58;
              local_44 = &local_50;
              FUN_00032506(param_2,(QDBusUnixFileDescriptor *)&local_38);
              FUN_00022f08(&local_50);
              return iVar2;
            }
            FUN_0002a90c(param_2,0x5b);
            uVar13 = QVariant::typeName();
            FUN_0002421c((QDBusUnixFileDescriptor *)&local_38,uVar13);
            FUN_00030b38(param_2,local_38,local_34);
          }
        }
        FUN_0002a90c(param_2,0x5d);
        return 1;
      }
      pvVar4 = (void *)FUN_0002f93c();
      pvVar5 = (void *)QVariant::userType();
      if (pvVar4 == pvVar5) {
        puVar7 = (undefined4 *)QVariant::constData();
        local_48 = (undefined4 *******)*puVar7;
        FUN_00022ea8();
      }
      else {
        local_38 = (undefined4 *******)&QArrayData::shared_null;
        iVar2 = QVariant::convert((int)param_1,pvVar4);
        local_48 = local_38;
        if (iVar2 == 0) {
          local_48 = (undefined4 *******)&QArrayData::shared_null;
        }
        else {
          local_38 = (undefined4 *******)&QArrayData::shared_null;
        }
        FUN_00022f08((QDBusUnixFileDescriptor *)&local_38);
      }
      local_50 = local_48;
      FUN_00022ea8();
      FUN_00022f08(&local_48);
      FUN_0002421c((QDBusUnixFileDescriptor *)&local_38,"[ObjectPath: ");
      pppppppuVar11 = &local_50;
      FUN_00030b38(param_2,local_38,local_34);
      QString::append(param_2);
      FUN_0002a90c(param_2,0x5d);
      goto LAB_00031c22;
    }
    uVar13 = QVariant::toDouble(param_1);
    QString::number((double)CONCAT44(extraout_s1,uVar13),(char)&local_38,0x67);
  }
  pppppppuVar11 = &local_38;
  QString::append(param_2);
LAB_00031c22:
  FUN_00022f08(pppppppuVar11);
  return 1;
}
