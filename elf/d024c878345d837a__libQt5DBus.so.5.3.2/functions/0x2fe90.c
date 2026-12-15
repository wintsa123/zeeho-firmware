// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00022ea8、operator_new、FUN_00030b88、FUN_0003143e、QXmlStreamReader::QXmlStreamReader，使用字符串 "interface"，并访问全局量 LAB_0002ff36，根据条件分支处理。
// 名称：FUN_0002fe90
// 地址：0x2fe90
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

QString * FUN_0002fe90(QString *param_1,undefined4 *param_2,undefined4 *param_3,QString *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  QString *pQVar3;
  QString *pQVar4;
  uint *puVar5;
  undefined4 ****ppppuVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  QString *pQVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  QString *pQVar14;
  int local_c4;
  QXmlStreamReader aQStack_a0 [4];
  QString aQStack_9c [4];
  undefined1 auStack_98 [4];
  QString aQStack_94 [4];
  QString aQStack_90 [4];
  undefined4 ****local_8c;
  undefined4 ****ppppuStack_88;
  undefined4 ****local_84;
  QString *local_80;
  undefined4 ****local_7c;
  undefined4 ****ppppuStack_78;
  undefined4 ****local_74;
  undefined4 ****local_70;
  undefined4 ****local_6c;
  undefined4 ****ppppuStack_68;
  undefined4 ****local_64;
  QString *local_60;
  undefined4 ****local_5c;
  QString *pQStack_58;
  undefined4 ****local_54;
  QString *local_50;
  undefined4 ****local_4c;
  QString *local_48;
  undefined4 ****local_44;
  QString *local_40;
  undefined4 *local_3c;
  QString *local_38;
  undefined4 ****local_34;
  undefined4 *local_30;
  undefined4 *local_2c [2];

  *(undefined4 *)param_1 = *param_2;
  FUN_00022ea8();
  *(undefined4 *)(param_1 + 4) = *param_3;
  FUN_00022ea8();
  pQVar10 = param_1 + 8;
  puVar1 = operator_new(0x14);
  *puVar1 = 0;
  puVar1[1] = &QArrayData::shared_null;
  puVar1[2] = &QArrayData::shared_null;
  puVar1[3] = &QListData::shared_null;
  puVar1[4] = &QListData::shared_null;
  *(undefined4 **)(param_1 + 8) = puVar1;
  FUN_00030b88();
  *(undefined4 **)(param_1 + 0xc) = &QMapDataBase::shared_null;
  FUN_0003143e(pQVar10);
  QString::operator=((QString *)(*(int *)(param_1 + 8) + 4),param_1);
  FUN_0003143e(pQVar10);
  QString::operator=((QString *)(*(int *)(param_1 + 8) + 8),param_1 + 4);
  QXmlStreamReader::QXmlStreamReader(aQStack_a0,param_4);
  local_c4 = -1;
LAB_0002ff36:
  do {
    do {
      iVar2 = QXmlStreamReader::atEnd();
      if (iVar2 != 0) {
        QXmlStreamReader::error();
        QXmlStreamReader::~QXmlStreamReader(aQStack_a0);
        return param_1;
      }
      QXmlStreamReader::readNext();
      iVar2 = QXmlStreamReader::tokenType();
      if (iVar2 == 4) {
        QXmlStreamReader::name();
        FUN_0002421c(&local_4c,&DAT_000439ca);
        local_44 = local_4c;
        local_40 = local_48;
        iVar2 = operator==(local_4c,local_48,&local_38);
        if (iVar2 == 0) {
          QXmlStreamReader::name();
          FUN_0002421c(&local_4c,"interface");
          local_44 = local_4c;
          local_40 = local_48;
          iVar2 = operator==(local_4c,local_48,&local_38);
          if (iVar2 == 0) {
            QXmlStreamReader::prefix();
            QXmlStreamReader::skipCurrentElement();
            goto LAB_0002ff36;
          }
          FUN_0003143e(pQVar10);
          pQVar3 = aQStack_9c;
          iVar12 = *(int *)(param_1 + 8);
          QXmlStreamReader::attributes();
          FUN_0002421c((QString *)&local_44,"name");
          QXmlStreamAttributes::value(&local_38,&local_4c,local_44,local_40);
          QStringRef::toString();
          FUN_00030bda(&local_4c);
          iVar2 = QDBusUtil::isValidInterfaceName(pQVar3);
          if (iVar2 == 0) goto LAB_00030036;
          FUN_0002b1d6(iVar12 + 0xc,pQVar3);
          pQVar4 = operator_new(0x1c);
          *(undefined4 **)(pQVar4 + 4) = &QArrayData::shared_null;
          *(undefined4 **)(pQVar4 + 8) = &QArrayData::shared_null;
          pQVar14 = pQVar4 + 8;
          *(undefined4 *)pQVar4 = 0;
          *(undefined4 **)(pQVar4 + 0xc) = &QMapDataBase::shared_null;
          *(undefined4 **)(pQVar4 + 0x10) = &QMapDataBase::shared_null;
          *(undefined4 **)(pQVar4 + 0x14) = &QMapDataBase::shared_null;
          *(undefined4 **)(pQVar4 + 0x18) = &QMapDataBase::shared_null;
          QString::operator=(pQVar4 + 4,pQVar3);
          FUN_0002421c(&local_4c,"  <interface name=\"");
          local_44 = &local_4c;
          local_40 = pQVar3;
          FUN_0002421c(&local_54,&DAT_00044b80);
          local_38 = (QString *)&local_44;
          local_34 = &local_54;
          FUN_00030c98(pQVar14,&local_38);
          goto LAB_00030156;
        }
        FUN_0003143e(pQVar10);
        iVar12 = *(int *)(param_1 + 8);
        local_c4 = local_c4 + 1;
        QXmlStreamReader::attributes();
        FUN_0002421c((QString *)&local_44,"name");
        QXmlStreamAttributes::value(&local_38,&local_4c,local_44,local_40);
        QStringRef::toString();
        FUN_00030bda(&local_4c);
        iVar2 = QString::endsWith(iVar12 + 8,0x2f,1);
        if (iVar2 == 0) {
          QString::QString((QString *)&local_44,
                           (int)local_54[1] + *(int *)(*(int *)(iVar12 + 8) + 4) + 1,0);
          local_38 = (QString *)((int)local_44 + (int)local_44[3]);
          FUN_0002a9f0(iVar12 + 8,&local_38);
          pQVar3 = local_38 + 2;
          *(undefined2 *)local_38 = 0x2f;
          local_38 = pQVar3;
          FUN_0002a9f0(&local_54,&local_38);
        }
        else {
          local_44 = *(undefined4 *****)(iVar12 + 8);
          FUN_00022ea8();
          QString::append((QString *)&local_44);
        }
        pQVar3 = (QString *)&local_54;
        iVar2 = QDBusUtil::isValidObjectPath((QString *)&local_44);
        if ((iVar2 != 0) && (0 < local_c4)) {
          FUN_0002b1d6(iVar12 + 0x10,pQVar3);
        }
        FUN_00022f08((QString *)&local_44);
        goto LAB_00030036;
      }
    } while (iVar2 != 5);
    QXmlStreamReader::name();
    FUN_0002421c(&local_4c,&DAT_000439ca);
    local_44 = local_4c;
    local_40 = local_48;
    iVar2 = operator==(local_4c,local_48,&local_38);
    if (iVar2 != 0) {
      local_c4 = local_c4 + -1;
    }
  } while( true );
LAB_00030156:
  iVar2 = QXmlStreamReader::readNextStartElement();
  if (iVar2 != 0) {
    QXmlStreamReader::name();
    FUN_0002421c((QString *)&local_44,"method");
    local_4c = local_44;
    local_48 = local_40;
    iVar2 = operator==(local_44,local_40,(QString *)&local_38);
    if (iVar2 == 0) {
      QXmlStreamReader::name();
      FUN_0002421c((QString *)&local_44,"signal");
      local_4c = local_44;
      local_48 = local_40;
      iVar2 = operator==(local_44,local_40,(QString *)&local_38);
      if (iVar2 == 0) {
        QXmlStreamReader::name();
        FUN_0002421c((QString *)&local_44,"property");
        local_4c = local_44;
        local_48 = local_40;
        iVar2 = operator==(local_44,local_40,(QString *)&local_38);
        if (iVar2 == 0) {
          QXmlStreamReader::name();
          FUN_0002421c((QString *)&local_44,"annotation");
          local_4c = local_44;
          local_48 = local_40;
          iVar2 = operator==(local_44,local_40,(QString *)&local_38);
          if (iVar2 == 0) {
            QXmlStreamReader::prefix();
          }
          else {
            FUN_0002fd2a(aQStack_a0,pQVar4 + 0xc,pQVar4,1);
          }
          QXmlStreamReader::skipCurrentElement();
        }
        else {
          local_38 = (QString *)&QArrayData::shared_null;
          local_34 = (undefined4 ****)&QArrayData::shared_null;
          local_2c[0] = &QMapDataBase::shared_null;
          QXmlStreamReader::attributes();
          FUN_0002421c(&local_4c,"name");
          QXmlStreamAttributes::value((QString *)&local_44,auStack_98,local_4c,local_48);
          QStringRef::toString();
          iVar2 = QDBusUtil::isValidMemberName(aQStack_94);
          if (iVar2 == 0) {
            QXmlStreamReader::skipCurrentElement();
            iVar2 = 0;
          }
          else {
            QString::operator=((QString *)&local_38,aQStack_94);
            FUN_0002421c(&local_4c,"type");
            QXmlStreamAttributes::value((QString *)&local_44,auStack_98,local_4c,local_48);
            QStringRef::toString();
            ppppuVar6 = local_54;
            local_54 = local_34;
            local_34 = ppppuVar6;
            FUN_00022f08(&local_54);
            QDBusUtil::isValidSingleSignature((QString *)&local_34);
            FUN_0002421c(&local_4c,"access");
            QXmlStreamAttributes::value((QString *)&local_44,auStack_98,local_4c,local_48);
            QStringRef::toString();
            FUN_0002421c((QString *)&local_44,"read");
            iVar2 = QString::operator==(aQStack_90,local_44,local_40);
            if (iVar2 == 0) {
              FUN_0002421c((QString *)&local_44,"write");
              iVar2 = QString::operator==(aQStack_90,local_44,local_40);
              if (iVar2 != 0) {
                local_30 = (undefined4 *)0x1;
                goto LAB_00030834;
              }
              FUN_0002421c((QString *)&local_44,"readwrite");
              iVar12 = QString::operator==(aQStack_90,local_44,local_40);
              iVar2 = 0;
              if (iVar12 != 0) {
                local_30 = (undefined4 *)0x2;
                goto LAB_00030834;
              }
            }
            else {
              local_30 = (undefined4 *)0x0;
LAB_00030834:
              FUN_0002421c(&local_5c,"    <property access=\"");
              local_60 = aQStack_90;
              local_64 = &local_5c;
              FUN_0002421c(&local_54,&DAT_00043a71);
              local_6c = &local_64;
              local_74 = &local_6c;
              local_70 = &local_34;
              ppppuStack_68 = &local_54;
              FUN_0002421c(&local_4c,&DAT_000439c1);
              local_7c = &local_74;
              local_84 = &local_7c;
              local_80 = aQStack_94;
              ppppuStack_78 = &local_4c;
              FUN_0002421c(&local_44,"\"");
              local_8c = &local_84;
              ppppuStack_88 = &local_44;
              FUN_00030d4c(pQVar14,&local_8c);
              iVar2 = QXmlStreamReader::readNextStartElement();
              if (iVar2 == 0) {
                pcVar8 = "/>\n";
              }
              else {
                FUN_0002421c(&local_44,&DAT_00044b81);
                FUN_00030b38(pQVar14,local_44,local_40);
                do {
                  QXmlStreamReader::name();
                  FUN_0002421c(&local_4c,"annotation");
                  local_54 = local_4c;
                  local_50 = local_48;
                  iVar2 = operator==(local_4c,local_48,&local_44);
                  if (iVar2 == 0) {
                    QXmlStreamReader::prefix();
                  }
                  else {
                    FUN_0002fd2a(aQStack_a0,local_2c,pQVar4,0);
                  }
                  QXmlStreamReader::skipCurrentElement();
                  iVar2 = QXmlStreamReader::readNextStartElement();
                } while (iVar2 != 0);
                pcVar8 = "    </property>\n";
              }
              FUN_0002421c(&local_44,pcVar8);
              FUN_00030b38(pQVar14,local_44,local_40);
              iVar2 = QXmlStreamReader::tokenType();
              if (iVar2 == 5) {
                QXmlStreamReader::name();
                FUN_0002421c(&local_54,"property");
                local_4c = local_54;
                local_48 = local_50;
                iVar2 = operator==(local_54,local_50,&local_44);
                if (iVar2 != 0) goto LAB_000308ee;
              }
              iVar2 = 0;
            }
LAB_000308ee:
            FUN_00022f08(aQStack_90);
          }
          FUN_00022f08(aQStack_94);
          FUN_00030bda(auStack_98);
          if (iVar2 != 0) {
            FUN_000314ac(pQVar4 + 0x18,&local_38,&local_38);
          }
          FUN_00030eda(&local_38);
        }
      }
      else {
        local_44 = (undefined4 ****)&QArrayData::shared_null;
        local_40 = (QString *)&QListData::shared_null;
        local_3c = &QMapDataBase::shared_null;
        QXmlStreamReader::attributes();
        FUN_0002421c(&local_4c,"name");
        QXmlStreamAttributes::value((QString *)&local_38,aQStack_90,local_4c,local_48);
        QStringRef::toString();
        iVar2 = QDBusUtil::isValidMemberName((QString *)&local_8c);
        if (iVar2 != 0) {
          QString::operator=((QString *)&local_44,(QString *)&local_8c);
          FUN_0002421c(&local_4c,"    <signal name=\"");
          local_54 = &local_4c;
          local_50 = (QString *)&local_8c;
          FUN_0002421c((QString *)&local_38,"\"");
          local_5c = &local_54;
          pQStack_58 = (QString *)&local_38;
          FUN_00030c98(pQVar14,&local_5c);
          local_84 = (undefined4 ****)&QListData::shared_null;
          local_7c = (undefined4 ****)&QMapDataBase::shared_null;
          iVar12 = QXmlStreamReader::readNextStartElement();
          if (iVar12 == 0) {
            pcVar8 = "/>\n";
          }
          else {
            FUN_0002421c((QString *)&local_38,&DAT_00044b81);
            FUN_00030b38(pQVar14,local_38,local_34);
            do {
              QXmlStreamReader::name();
              FUN_0002421c(&local_4c,"annotation");
              local_54 = local_4c;
              local_50 = local_48;
              iVar12 = operator==(local_4c,local_48,&local_38);
              if (iVar12 == 0) {
                QXmlStreamReader::name();
                FUN_0002421c(&local_4c,&DAT_00043985);
                local_54 = local_4c;
                local_50 = local_48;
                iVar12 = operator==(local_4c,local_48,&local_38);
                if (iVar12 != 0) {
                  QXmlStreamReader::attributes();
                  local_6c = (undefined4 ****)&QArrayData::shared_null;
                  ppppuStack_68 = (undefined4 ****)&QArrayData::shared_null;
                  FUN_0002421c(&local_5c,"direction");
                  iVar12 = FUN_00030b4c(&local_74,local_5c,pQStack_58);
                  if (iVar12 == 0) {
LAB_000306e2:
                    FUN_0002fb0c(&local_74,&local_6c,pQVar4);
                    FUN_00030f6c(&local_84,&local_6c);
                  }
                  else {
                    FUN_0002421c(&local_54,"direction");
                    QXmlStreamAttributes::value(&local_38,&local_74,local_54,local_50);
                    FUN_0002421c(&local_4c,&DAT_00043a04);
                    local_64 = local_4c;
                    local_60 = local_48;
                    iVar12 = operator==(local_4c,local_48,&local_38);
                    if (iVar12 != 0) goto LAB_000306e2;
                  }
                  FUN_00022f08(&ppppuStack_68);
                  FUN_00022f08(&local_6c);
                  FUN_00030bda(&local_74);
                }
              }
              else {
                FUN_0002fd2a(aQStack_a0,&local_7c,pQVar4,0);
              }
              QXmlStreamReader::skipCurrentElement();
              iVar12 = QXmlStreamReader::readNextStartElement();
            } while (iVar12 != 0);
            pcVar8 = "    </signal>\n";
          }
          FUN_0002421c(&local_38,pcVar8);
          FUN_00030b38(pQVar14,local_38,local_34);
          FUN_00030e1c(&local_40,&local_84);
          FUN_00031044(&local_3c,&local_7c);
          FUN_00030e88(&local_7c);
          FUN_00030bc4(&local_84);
        }
        FUN_00022f08(&local_8c);
        FUN_00030bda(aQStack_90);
        if (iVar2 != 0) {
          if (1 < **(uint **)(pQVar4 + 0x14)) {
            iVar12 = QMapDataBase::createData();
            if (*(int *)(*(int *)(pQVar4 + 0x14) + 0xc) != 0) {
              puVar5 = (uint *)FUN_000315e4(*(int *)(*(int *)(pQVar4 + 0x14) + 0xc),iVar12);
              uVar11 = *puVar5;
              *(uint **)(iVar12 + 0xc) = puVar5;
              *puVar5 = uVar11 & 3 | iVar12 + 8U;
            }
            iVar7 = FUN_00022ef4(*(undefined4 *)(pQVar4 + 0x14));
            if (iVar7 == 0) {
              FUN_00031196(*(undefined4 *)(pQVar4 + 0x14));
            }
            *(int *)(pQVar4 + 0x14) = iVar12;
            QMapDataBase::recalcMostLeftNode();
          }
          iVar12 = iVar2;
          iVar7 = *(int *)(pQVar4 + 0x14) + 8;
          iVar13 = *(int *)(*(int *)(pQVar4 + 0x14) + 0xc);
          while (iVar13 != 0) {
            iVar12 = operator<((QString *)(iVar13 + 0xc),(QString *)&local_44);
            if (iVar12 == 0) {
              iVar9 = *(int *)(iVar13 + 4);
              iVar12 = iVar2;
            }
            else {
              iVar9 = *(int *)(iVar13 + 8);
              iVar12 = 0;
            }
            iVar7 = iVar13;
            iVar13 = iVar9;
          }
          FUN_0002fce4(*(undefined4 *)(pQVar4 + 0x14),(QString *)&local_44,(QString *)&local_44,
                       iVar7,iVar12);
        }
        FUN_00030ec0(&local_44);
      }
    }
    else {
      local_38 = (QString *)&QArrayData::shared_null;
      local_34 = (undefined4 ****)&QListData::shared_null;
      local_30 = &QListData::shared_null;
      local_2c[0] = &QMapDataBase::shared_null;
      QXmlStreamReader::attributes();
      FUN_0002421c(&local_4c,"name");
      QXmlStreamAttributes::value((QString *)&local_44,&local_8c,local_4c,local_48);
      QStringRef::toString();
      iVar2 = QDBusUtil::isValidMemberName((QString *)&local_84);
      if (iVar2 != 0) {
        QString::operator=((QString *)&local_38,(QString *)&local_84);
        FUN_0002421c(&local_4c,"    <method name=\"");
        local_54 = &local_4c;
        local_50 = (QString *)&local_84;
        FUN_0002421c((QString *)&local_44,"\"");
        local_5c = &local_54;
        pQStack_58 = (QString *)&local_44;
        FUN_00030c98(pQVar14,&local_5c);
        local_7c = (undefined4 ****)&QListData::shared_null;
        local_74 = (undefined4 ****)&QListData::shared_null;
        local_6c = (undefined4 ****)&QMapDataBase::shared_null;
        iVar12 = QXmlStreamReader::readNextStartElement();
        if (iVar12 == 0) {
          FUN_0002421c((QString *)&local_44,"/>\n");
        }
        else {
          FUN_0002421c((QString *)&local_44,&DAT_00044b81);
          FUN_00030b38(pQVar14,local_44,local_40);
          do {
            QXmlStreamReader::name();
            FUN_0002421c(&local_4c,"annotation");
            local_54 = local_4c;
            local_50 = local_48;
            iVar12 = operator==(local_4c,local_48,&local_44);
            if (iVar12 == 0) {
              QXmlStreamReader::name();
              FUN_0002421c(&local_4c,&DAT_00043985);
              local_54 = local_4c;
              local_50 = local_48;
              iVar12 = operator==(local_4c,local_48,&local_44);
              if (iVar12 == 0) {
                QXmlStreamReader::prefix();
              }
              else {
                QXmlStreamReader::attributes();
                FUN_0002421c(&local_4c,"direction");
                QXmlStreamAttributes::value(&local_44,&local_64,local_4c,local_48);
                QStringRef::toString();
                local_54 = (undefined4 ****)&QArrayData::shared_null;
                local_50 = (QString *)&QArrayData::shared_null;
                FUN_0002421c(&local_4c,"direction");
                iVar12 = FUN_00030b4c(&local_64,local_4c,local_48);
                if (iVar12 == 0) {
LAB_000303d6:
                  FUN_0002fb0c(&local_64,&local_54,pQVar4);
                  ppppuVar6 = &local_74;
LAB_000303e6:
                  FUN_00030f6c(ppppuVar6,&local_54);
                }
                else {
                  FUN_0002421c(&local_44,&DAT_00043a01);
                  iVar12 = QString::operator==((QString *)&local_5c,local_44,local_40);
                  if (iVar12 != 0) goto LAB_000303d6;
                  FUN_0002421c(&local_44,&DAT_00043a04);
                  iVar12 = QString::operator==((QString *)&local_5c,local_44,local_40);
                  if (iVar12 != 0) {
                    FUN_0002fb0c(&local_64,&local_54,pQVar4);
                    ppppuVar6 = &local_7c;
                    goto LAB_000303e6;
                  }
                }
                FUN_00022f08(&local_50);
                FUN_00022f08(&local_54);
                FUN_00022f08(&local_5c);
                FUN_00030bda(&local_64);
              }
            }
            else {
              FUN_0002fd2a(aQStack_a0,&local_6c,pQVar4,0);
            }
            QXmlStreamReader::skipCurrentElement();
            iVar12 = QXmlStreamReader::readNextStartElement();
          } while (iVar12 != 0);
          FUN_0002421c(&local_44,"    </method>\n");
        }
        FUN_00030b38(pQVar14,local_44,local_40);
        FUN_00030e1c(&local_34,&local_74);
        FUN_00030e1c(&local_30,&local_7c);
        FUN_00031044(local_2c,&local_6c);
        FUN_00030e88(&local_6c);
        FUN_00030bc4(&local_74);
        FUN_00030bc4(&local_7c);
      }
      FUN_00022f08(&local_84);
      FUN_00030bda(&local_8c);
      if (iVar2 != 0) {
        if (1 < **(uint **)(pQVar4 + 0x10)) {
          iVar2 = QMapDataBase::createData();
          if (*(int *)(*(int *)(pQVar4 + 0x10) + 0xc) != 0) {
            puVar5 = (uint *)FUN_00031574(*(int *)(*(int *)(pQVar4 + 0x10) + 0xc),iVar2);
            uVar11 = *puVar5;
            *(uint **)(iVar2 + 0xc) = puVar5;
            *puVar5 = uVar11 & 3 | iVar2 + 8U;
          }
          iVar12 = FUN_00022ef4(*(undefined4 *)(pQVar4 + 0x10));
          if (iVar12 == 0) {
            FUN_00031152(*(undefined4 *)(pQVar4 + 0x10));
          }
          *(int *)(pQVar4 + 0x10) = iVar2;
          QMapDataBase::recalcMostLeftNode();
        }
        iVar2 = *(int *)(pQVar4 + 0x10) + 8;
        iVar12 = *(int *)(*(int *)(pQVar4 + 0x10) + 0xc);
        while (iVar12 != 0) {
          iVar2 = operator<((QString *)(iVar12 + 0xc),(QString *)&local_38);
          if (iVar2 == 0) {
            iVar7 = *(int *)(iVar12 + 4);
          }
          else {
            iVar7 = *(int *)(iVar12 + 8);
          }
          iVar2 = iVar12;
          iVar12 = iVar7;
        }
        iVar2 = QMapDataBase::createNode
                          (*(int *)(pQVar4 + 0x10),0x20,(QMapNodeBase *)0x4,SUB41(iVar2,0));
        *(QString **)(iVar2 + 0xc) = local_38;
        FUN_00022ea8();
        FUN_00031288(iVar2 + 0x10,&local_38);
      }
      FUN_00030e9e(&local_38);
    }
    goto LAB_00030156;
  }
  FUN_0002421c((QString *)&local_38,"  </interface>");
  FUN_00030b38(pQVar14,local_38,local_34);
  pQVar3 = aQStack_9c;
  local_38 = pQVar4;
  FUN_00030b88(pQVar4);
  FUN_00031316(param_1 + 0xc,pQVar3,(QString *)&local_38);
  FUN_00031242((QString *)&local_38);
  iVar2 = QXmlStreamReader::tokenType();
  if (iVar2 == 5) {
    QXmlStreamReader::name();
    FUN_0002421c(&local_4c,"interface");
    local_44 = local_4c;
    local_40 = local_48;
    operator==(local_4c,local_48,(QString *)&local_38);
  }
LAB_00030036:
  FUN_00022f08(pQVar3);
  goto LAB_0002ff36;
}
