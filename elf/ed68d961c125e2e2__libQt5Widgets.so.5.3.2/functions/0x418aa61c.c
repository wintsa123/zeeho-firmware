// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418b6048、FUN_418a9c4c、FUN_418a9454、FUN_418b60d0、FUN_418b83d4，使用字符串 "2destroyed(QObject*)"，并访问全局量 DAT_41a3a5f8，根据条件分支处理。
// 名称：FUN_418aa61c
// 地址：0x418aa61c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418aa61c(undefined4 *param_1,int param_2,undefined1 **param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 **ppuVar5;
  uint uVar6;
  int iVar7;
  QString *pQVar8;
  undefined1 **local_b4;
  undefined1 local_b0 [4];
  uint *local_ac;
  int local_a8;
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [8];
  undefined1 *local_98;
  int *piStack_94;
  undefined **local_90;
  undefined4 *local_8c;
  undefined4 *puStack_88;
  undefined4 local_84;
  undefined4 *local_80;
  undefined1 **local_7c;
  undefined1 *local_78;
  char *local_74;
  char *local_70;
  char *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 *local_2c;

  iVar3 = DAT_41a3a5f8;
  local_b4 = param_3;
  piVar2 = (int *)FUN_418b6048(DAT_41a3a5f8 + 8,&local_b4,0);
  if (*(int *)(iVar3 + 8) == *piVar2) {
    iVar3 = FUN_418a9c4c(param_2,local_b4);
    if (iVar3 == 0) {
      *param_1 = &QArrayData::shared_null;
    }
    else {
      local_84 = 1;
      local_8c = &QArrayData::shared_null;
      puStack_88 = &QArrayData::shared_null;
      iVar3 = DAT_41a3a5f8 + 0x18;
      local_90 = &PTR_FUN_418b52d0_1_41a279bc;
      local_68 = &QArrayData::shared_null;
      local_64 = &QArrayData::shared_null;
      local_60 = &QArrayData::shared_null;
      local_5c = &QArrayData::shared_null;
      local_80 = &QHashData::shared_null;
      local_58 = 0;
      local_54 = 0;
      local_50 = &QHashData::shared_null;
      local_4c = &QHashData::shared_null;
      local_48 = (undefined4 *)FUN_418a9454(param_2);
      iVar3 = FUN_418b60d0(iVar3,(Connection *)&local_48);
      if (iVar3 == *(int *)(DAT_41a3a5f8 + 0x18)) {
        FUN_418b83d4((Connection *)&local_48,param_2);
        puVar4 = local_48;
        local_48 = local_68;
        local_68 = puVar4;
        FUN_418b77ce(&local_7c,&local_68);
        FUN_418b57e6(&local_7c);
        puVar4 = local_44;
        local_44 = local_64;
        local_64 = puVar4;
        FUN_418b7866(&local_7c,&local_64);
        FUN_418b5824(&local_7c);
        puVar4 = local_40;
        local_40 = local_60;
        local_60 = puVar4;
        FUN_418b6c80(&local_7c,&local_60);
        FUN_418b578a(&local_7c);
        puVar4 = local_3c;
        local_3c = local_5c;
        local_5c = puVar4;
        FUN_418b60dc(&local_7c,&local_5c);
        FUN_418b55a2(&local_7c);
        puVar1 = local_4c;
        puVar4 = local_50;
        local_58 = local_38;
        local_54 = local_34;
        local_50 = local_30;
        local_30 = puVar4;
        local_4c = local_2c;
        local_2c = puVar1;
        FUN_418b5866((Connection *)&local_48);
        puVar4 = (undefined4 *)FUN_418a9454(param_2);
        local_48 = puVar4;
        FUN_418b7c12(DAT_41a3a5f8 + 0x18,(Connection *)&local_48,&local_68);
        QObject::connect((Connection *)&local_48,puVar4,"2destroyed(QObject*)",DAT_41a3a5f8,
                         "1styleDestroyed(QObject*)",0x80);
        QMetaObject::Connection::~Connection((Connection *)&local_48);
      }
      else {
        FUN_418b7b68(&local_68,iVar3 + 0xc);
      }
      FUN_418b7a8c(&local_8c,&local_68);
      QApplication::styleSheet((QApplication *)&local_48);
      iVar7 = local_48[1];
      FUN_4186e0ca((Connection *)&local_48);
      iVar3 = DAT_41a3a5f8;
      if (iVar7 != 0) {
        local_48 = &QArrayData::shared_null;
        local_44 = &QArrayData::shared_null;
        local_40 = &QArrayData::shared_null;
        local_3c = &QArrayData::shared_null;
        local_30 = &QHashData::shared_null;
        local_2c = &QHashData::shared_null;
        local_38 = 0;
        local_34 = 0;
        local_7c = QCoreApplication::self;
        iVar7 = FUN_418b60d0(DAT_41a3a5f8 + 0x18,&local_7c);
        if (iVar7 == *(int *)(iVar3 + 0x18)) {
          QApplication::styleSheet((QApplication *)&local_98);
          FUN_418a7724(&local_7c,"file:///");
          iVar3 = QString::startsWith((QApplication *)&local_98,local_7c,local_78,1);
          if (iVar3 != 0) {
            QString::remove((int)&local_98,0);
          }
          QApplication::styleSheet((QApplication *)&local_7c);
          operator==((QString *)&local_7c,(QString *)&local_98);
          QCss::Parser::init((QString *)(param_2 + 0x14),SUB41((QString *)&local_98,0));
          FUN_4186e0ca((QApplication *)&local_7c);
          iVar3 = QCss::Parser::parse((QString *)(param_2 + 0x14),(Connection *)&local_48,1);
          if (iVar3 == 0) {
            local_7c = (undefined1 **)0x1;
            local_78 = (undefined1 *)0x60f;
            local_74 =
            "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/styles/qstylesheetstyle.cpp"
            ;
            local_70 = "QVector<QCss::StyleRule> QStyleSheetStyle::styleRules(const QObject*) const"
            ;
            local_6c = "default";
            QMessageLogger::warning((char *)&local_7c,"Could not parse application stylesheet");
          }
          local_38 = 4;
          local_34 = 1;
          local_7c = QCoreApplication::self;
          FUN_418b7c12(DAT_41a3a5f8 + 0x18,(QApplication *)&local_7c,(Connection *)&local_48);
          FUN_4186e0ca((QString *)&local_98);
        }
        else {
          FUN_418b7b68((Connection *)&local_48,iVar7 + 0xc);
        }
        FUN_418b7a8c(&local_8c,(Connection *)&local_48);
        FUN_418b5866((Connection *)&local_48);
      }
      local_ac = &QArrayData::shared_null;
      for (ppuVar5 = local_b4; ppuVar5 != (undefined1 **)0x0;
          ppuVar5 = (undefined1 **)FUN_418aa248(ppuVar5)) {
        QObject::property((char *)&local_48);
        QVariant::toString();
        QVariant::~QVariant((QVariant *)&local_48);
        iVar3 = DAT_41a3a5f8;
        if (*(int *)(local_a8 + 4) != 0) {
          local_48 = &QArrayData::shared_null;
          local_44 = &QArrayData::shared_null;
          local_38 = 0;
          local_34 = 0;
          local_30 = &QHashData::shared_null;
          local_2c = &QHashData::shared_null;
          local_40 = &QArrayData::shared_null;
          local_3c = &QArrayData::shared_null;
          local_7c = ppuVar5;
          iVar7 = FUN_418b60d0(DAT_41a3a5f8 + 0x18,&local_7c);
          if (*(int *)(iVar3 + 0x18) == iVar7) {
            pQVar8 = (QString *)(param_2 + 0x14);
            QCss::Parser::init(pQVar8,SUB41(&local_a8,0));
            iVar3 = QCss::Parser::parse(pQVar8,(QVariant *)&local_48,1);
            if (iVar3 == 0) {
              FUN_418a7724(auStack_a0,&DAT_419a1553);
              local_b0[0] = 0x7d;
              local_7c = &local_98;
              local_78 = local_b0;
              local_98 = auStack_a0;
              piStack_94 = &local_a8;
              FUN_418b6236(auStack_a4,&local_7c);
              QCss::Parser::init(pQVar8,SUB41(auStack_a4,0));
              FUN_4186e0ca(auStack_a4);
              iVar3 = QCss::Parser::parse(pQVar8,(QVariant *)&local_48,1);
              if (iVar3 == 0) {
                local_7c = (undefined1 **)0x1;
                local_78 = (undefined1 *)0x625;
                local_74 =
                "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/styles/qstylesheetstyle.cpp"
                ;
                local_70 =
                "QVector<QCss::StyleRule> QStyleSheetStyle::styleRules(const QObject*) const";
                local_6c = "default";
                QMessageLogger::warning
                          ((char *)&local_7c,"Could not parse stylesheet of object %p",ppuVar5);
              }
            }
            local_38 = 4;
            local_7c = ppuVar5;
            FUN_418b7c12(DAT_41a3a5f8 + 0x18,&local_7c,&local_48);
          }
          else {
            FUN_418b7b68((QVariant *)&local_48,iVar7 + 0xc,0);
          }
          FUN_418b7a8c(&local_ac,&local_48);
          FUN_418b5866(&local_48);
        }
        FUN_4186e0ca(&local_a8);
      }
      for (iVar3 = 0; uVar6 = local_ac[1], iVar3 < (int)uVar6; iVar3 = iVar3 + 1) {
        if (1 < *local_ac) {
          if ((local_ac[2] & 0x7fffffff) == 0) {
            local_ac = (uint *)QArrayData::allocate(0x20,4,0,2);
          }
          else {
            FUN_418b795c(&local_ac,uVar6,local_ac[2] & 0x7fffffff,0);
          }
        }
        *(uint *)((int)local_ac + local_ac[3] + iVar3 * 0x20 + 0x14) = (uVar6 - iVar3) + 2;
      }
      FUN_418b7aee(&local_8c,&local_ac);
      QCss::StyleSelector::styleRulesForNode(&local_48,&local_90,local_b4);
      FUN_418b7ca2(DAT_41a3a5f8 + 8,&local_b4,&local_48);
      puVar4 = local_48;
      local_48 = &QArrayData::shared_null;
      *param_1 = puVar4;
      FUN_418b57e6(&local_48);
      iVar3 = FUN_4186e0b6(local_ac);
      if (iVar3 == 0) {
        FUN_418a9f16(local_ac);
      }
      FUN_418b5866(&local_68);
      FUN_418b52d0(&local_90);
    }
  }
  else {
    FUN_418b77ce(param_1,*piVar2 + 0xc);
  }
  return param_1;
}
