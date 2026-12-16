// 功能：实现 restoreGeometry：处理相关业务逻辑；调用 QWidget::restoreGeometry、QDataStream::QDataStream、FUN_4188a94c、FUN_41876a1c、FUN_41876a52，操作全局量 LAB_41885612，根据条件分支处理，读写参数对象字段。
// 名称：restoreGeometry
// 地址：0x418855e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::restoreGeometry(QByteArray const&) */

undefined4 __thiscall QWidget::restoreGeometry(QWidget *this,QByteArray *param_1)

{
  QDataStream *pQVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  signed local_86;
  signed local_85;
  short local_84 [2];
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  QDataStream aQStack_38 [16];
  undefined4 local_28;

  if (*(int *)(*(int *)param_1 + 4) < 4) {
    return 0;
  }
  QDataStream::QDataStream(aQStack_38,param_1);
  local_28 = 7;
  QDataStream::operator>>(aQStack_38,&local_80);
  if (local_80 == 0x1d9d0cb) {
    local_84[0] = 0;
    local_84[1] = 0;
    pQVar1 = (QDataStream *)QDataStream::operator>>(aQStack_38,local_84);
    QDataStream::operator>>(pQVar1,local_84 + 1);
    if (local_84[0] == 1) {
      local_68 = 0;
      local_64 = 0;
      local_60 = -1;
      local_5c = -1;
      local_58 = 0;
      local_54 = 0;
      local_50 = -1;
      local_4c = -1;
      pQVar1 = (QDataStream *)operator>>(aQStack_38,(QRect *)&local_68);
      pQVar1 = (QDataStream *)operator>>(pQVar1,(QRect *)&local_58);
      pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,&local_7c);
      pQVar1 = (QDataStream *)QDataStream::operator>>(pQVar1,&local_86);
      QDataStream::operator>>(pQVar1,&local_85);
      iVar2 = FUN_4188a94c((QRect *)&local_68);
      if (iVar2 == 0) {
        local_78 = iVar2;
        local_74 = iVar2;
        (**(code **)(*(int *)this + 0x38))(&local_70,this);
        FUN_41876a1c(&local_48,&local_78,&local_70);
        local_68 = local_48;
        local_64 = local_44;
        local_60 = local_40;
        local_5c = local_3c;
      }
      iVar2 = FUN_4188a94c((QRect *)&local_58);
      if (iVar2 == 0) {
        local_74 = 0x14;
        local_78 = iVar2;
        (**(code **)(*(int *)this + 0x38))(&local_70,this);
        FUN_41876a1c(&local_48,&local_78,&local_70);
        local_58 = local_48;
        local_54 = local_44;
        local_50 = local_40;
        local_4c = local_3c;
        iVar2 = FUN_4188a94c((QRect *)&local_58);
        if (iVar2 == 0) {
          FUN_41876a52(&local_78,(QRect *)&local_58);
          QWidgetPrivate::adjustedSize();
          if (local_78 < local_70) {
            local_48 = local_70;
          }
          else {
            local_48 = local_78;
          }
          if (local_74 < local_6c) {
            local_44 = local_6c;
          }
          else {
            local_44 = local_74;
          }
          FUN_4188a966((QRect *)&local_58,&local_48);
        }
      }
      QApplication::desktop();
      iVar2 = QDesktopWidget::numScreens();
      if (iVar2 <= local_7c) {
        local_7c = QDesktopWidget::primaryScreen();
      }
      QDesktopWidget::availableGeometry((int)&local_48);
      iVar2 = QRect::intersects((QRect *)&local_68);
      if (iVar2 == 0) {
        iVar2 = local_3c;
        if (local_5c <= local_3c) {
          iVar2 = local_5c;
        }
        local_64 = (iVar2 - local_5c) + local_64;
        iVar5 = local_48;
        if (local_48 < local_68) {
          iVar5 = local_68;
        }
        iVar4 = (iVar5 - local_68) + local_60;
        local_60 = local_40;
        if (iVar4 <= local_40) {
          local_60 = iVar4;
        }
        local_68 = (local_60 - iVar4) + iVar5;
        local_5c = iVar2;
      }
      iVar2 = local_44;
      if (local_44 < local_64) {
        iVar2 = local_64;
      }
      local_5c = (iVar2 - local_64) + local_5c;
      local_64 = iVar2;
      iVar2 = QRect::intersects((QRect *)&local_58);
      if (iVar2 == 0) {
        if (local_4c <= local_3c) {
          local_3c = local_4c;
        }
        local_54 = (local_3c - local_4c) + local_54;
        iVar2 = local_48;
        if (local_48 < local_58) {
          iVar2 = local_58;
        }
        iVar5 = (iVar2 - local_58) + local_50;
        local_50 = local_40;
        if (iVar5 <= local_40) {
          local_50 = iVar5;
        }
        local_58 = (local_50 - iVar5) + iVar2;
        local_4c = local_3c;
      }
      iVar2 = local_44 + 0x14;
      if (local_44 + 0x14 < local_54) {
        iVar2 = local_54;
      }
      local_4c = (iVar2 - local_54) + local_4c;
      local_54 = iVar2;
      if (local_85 == (signed)0x0 && local_86 == (signed)0x0) {
        uVar3 = windowState(this);
        setWindowState(this,uVar3 & 0xfffffff9);
        local_70 = local_68;
        local_6c = local_64;
        move((QPoint *)this);
        FUN_41876a52((QSize *)&local_70,(QRect *)&local_58);
        resize(this,(QSize *)&local_70);
      }
      else {
        uVar3 = windowState(this);
        setGeometry(this,(QRect *)&local_58);
        if (local_86 != (signed)0x0) {
          uVar3 = uVar3 | 2;
        }
        if (local_85 != (signed)0x0) {
          uVar3 = uVar3 | 4;
        }
        setWindowState(this,uVar3);
        iVar2 = QWidgetPrivate::topData(*(QWidgetPrivate **)(this + 4));
        *(int *)(iVar2 + 0x3c) = local_58;
        *(int *)(iVar2 + 0x40) = local_54;
        *(int *)(iVar2 + 0x44) = local_50;
        *(int *)(iVar2 + 0x48) = local_4c;
      }
      uVar6 = 1;
      goto LAB_41885612;
    }
  }
  uVar6 = 0;
LAB_41885612:
  QDataStream::~QDataStream(aQStack_38);
  return uVar6;
}
