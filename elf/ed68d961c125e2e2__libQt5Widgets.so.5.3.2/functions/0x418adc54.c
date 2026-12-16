// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418a9454、FUN_418b4e60、FUN_418ac760、FUN_418b4f3c、QMetaObject::cast，使用字符串 "icon-size"，并访问全局量 DAT_41a3a5f0，按多分支选择处理路径。
// 名称：FUN_418adc54
// 地址：0x418adc54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418adc54(int param_1,uint param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 auStack_100 [4];
  QFontMetrics aQStack_fc [4];
  undefined4 local_f8;
  undefined4 uStack_f4;
  int local_f0;
  int local_ec;
  undefined1 auStack_e8 [20];
  undefined1 auStack_d4 [8];
  int local_cc;
  int local_c4;
  undefined1 auStack_a8 [28];
  int local_8c;
  int local_84;
  int local_68;
  int local_64;
  int local_4c;
  int local_44;

  if ((DAT_41a3a5f0 != 0) && (DAT_41a3a5f0 != param_1)) {
    piVar1 = (int *)FUN_418a9454();
                    /* WARNING: Could not recover jumptable at 0x418adc80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,param_2,param_3,param_4);
    return iVar2;
  }
  FUN_418b4e60(auStack_100,param_1);
  FUN_418ac760(auStack_e8,param_1,param_4,param_3,0);
  FUN_418b4f3c(auStack_a8);
  iVar2 = local_cc;
  iVar3 = local_c4;
  switch(param_2) {
  case 0:
  case 1:
  case 3:
  case 4:
    goto switchD_418ad5a0_caseD_0;
  case 2:
    iVar2 = QMetaObject::cast((QObject *)&QToolButton::staticMetaObject);
    if ((iVar2 == 0) || ((local_cc == 0 && (iVar2 = FUN_418b4fa6(auStack_e8), iVar2 != 0)))) {
      FUN_418ac760(&local_68,param_1,param_4,param_3,7);
      FUN_418b7f1c(auStack_a8,&local_68);
      FUN_418b80d8(&local_68);
      iVar2 = FUN_418b5078(auStack_a8);
      if (iVar2 != 0) {
LAB_418ad6c6:
        FUN_418b5096(&local_68,auStack_a8);
        goto LAB_418ad6ca;
      }
      break;
    }
    goto LAB_418ad66e;
  case 5:
    iVar2 = FUN_418b4fa6(auStack_e8);
    if (iVar2 == 0) {
      local_f0 = *(int *)(local_c4 + 0x10);
      goto LAB_418ad672;
    }
    break;
  case 9:
    iVar2 = FUN_418b5078(auStack_e8);
    if (iVar2 != 0) {
      FUN_418b5096(&local_68,auStack_e8);
      iVar2 = FUN_418a8060(param_3);
      local_ec = local_68;
      local_f0 = local_64;
      if (iVar2 == 0) {
        if (local_68 != -1) {
          local_f0 = local_68;
        }
        goto LAB_418ad672;
      }
LAB_418ad8b0:
      if (*(int *)(iVar2 + 0x38) != 1) {
        local_f0 = local_ec;
      }
      goto LAB_418ad672;
    }
    break;
  case 10:
    iVar2 = FUN_418aab04(param_1,param_4,0x15);
    if (iVar2 != 0) {
      FUN_418ac760(&local_68,param_1,param_4,param_3,0x15);
      FUN_418b7f1c(auStack_a8,&local_68);
      FUN_418b80d8(&local_68);
      FUN_418b5032(&local_68,auStack_a8);
      FUN_418a9328(&local_f0,auStack_a8,&local_68,7);
      iVar2 = FUN_418a8060(param_3);
      if (iVar2 == 0) {
        if (local_f0 == -1) {
          local_f0 = local_ec;
        }
        goto LAB_418ad672;
      }
      goto LAB_418ad8b0;
    }
    break;
  case 0xb:
  case 0xd:
    iVar2 = FUN_418b5078(auStack_e8);
    if (iVar2 != 0) {
      uVar5 = *(uint *)(param_3 + 8) & 0x80;
      if (param_2 == 0xb) {
        FUN_418b5096();
        if (uVar5 != 0) goto LAB_418ad71e;
      }
      else {
        FUN_418b5032(&local_68,auStack_e8);
        if (uVar5 == 0) goto LAB_418ad71e;
      }
LAB_418ad6ca:
      local_f0 = local_68;
      goto LAB_418ad672;
    }
    break;
  case 0xc:
    FUN_418ac760(&local_68,param_1,param_4,param_3,0x32);
    iVar2 = FUN_418b5078(&local_68);
    if (iVar2 != 0) {
      FUN_418b5096(&local_f0,&local_68);
      iVar2 = local_ec;
      if (-1 < *(int *)(param_3 + 8) << 0x18) {
        iVar2 = local_f0;
      }
      goto LAB_418adaa2;
    }
LAB_418adbae:
    FUN_418b80d8(&local_68);
    break;
  case 0x10:
    FUN_418ac760(&local_68,param_1,param_4,param_3,0x3d);
    iVar2 = FUN_418b5078(&local_68);
    if (iVar2 == 0) goto LAB_418adbae;
    FUN_418b5096(&local_f0,&local_68);
    iVar2 = local_f0;
    if (local_f0 < local_ec) {
      iVar2 = local_ec;
    }
    goto LAB_418adaa2;
  case 0x12:
  case 0x45:
    iVar2 = FUN_418b5010(auStack_e8);
    if (iVar2 != 0) {
      iVar3 = 0;
      if (local_c4 != 0) {
        iVar3 = *(int *)(local_c4 + 0x10);
      }
      iVar2 = 0;
      if (local_cc != 0) {
        iVar2 = *(int *)(local_cc + 0x20) + *(int *)(local_cc + 0x10);
      }
      goto LAB_418ad73c;
    }
    break;
  case 0x14:
  case 0x15:
    FUN_418ac760(&local_68,param_1,param_4,param_3,0x2e);
    FUN_418b7f1c(auStack_a8,&local_68);
    FUN_418b80d8(&local_68);
    local_cc = local_84;
    if (local_8c != 0) goto LAB_418ad66e;
    goto joined_r0x418ada2a;
  case 0x17:
    iVar2 = QMetaObject::cast((QObject *)&QTabWidget::staticMetaObject);
    if (iVar2 == 0) {
      if (param_4 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(*(int *)(param_4 + 4) + 8);
      }
    }
    local_cc = FUN_418aab04(param_1,iVar2,0x36);
    goto joined_r0x418ada2a;
  case 0x18:
    FUN_418ac760(&local_68,param_1,param_4,param_3,0x2d);
    FUN_418b7f1c(auStack_a8,&local_68);
    FUN_418b80d8(&local_68);
    iVar2 = FUN_418b5078(auStack_a8);
    if (iVar2 != 0) {
      FUN_418b5096(&local_68,auStack_a8);
LAB_418ad826:
      if (*(int *)(param_3 + 8) << 0x18 < 0) goto LAB_418ad6ca;
LAB_418ad71e:
      local_f0 = local_64;
      goto LAB_418ad672;
    }
    break;
  case 0x19:
  case 0x35:
  case 0x38:
    if (param_2 == 0x35) {
      uVar4 = 0x21;
    }
    else if (param_2 == 0x19) {
      uVar4 = 0x20;
    }
    else {
      uVar4 = 0x22;
    }
    FUN_418ac760(&local_68,param_1,param_4,param_3,uVar4);
    FUN_418b7f1c(auStack_a8,&local_68);
    FUN_418b80d8(&local_68);
    iVar2 = FUN_418b5078(auStack_a8);
    if (iVar2 != 0) {
      FUN_418b5096(&local_68,auStack_a8);
      if (param_3 != 0) goto LAB_418ad826;
      goto LAB_418ad71e;
    }
    break;
  case 0x1a:
    FUN_418ac760(&local_68,param_1,param_4,param_3,0x41);
    iVar2 = FUN_418b5078(&local_68);
    if (iVar2 == 0) {
      if ((local_4c == 0) && (local_44 == 0)) goto LAB_418adbae;
      if (param_3 == 0) {
        QFontMetrics::QFontMetrics(aQStack_fc,(QFont *)(*(int *)(param_4 + 0x14) + 0x28));
      }
      else {
        QFontMetrics::QFontMetrics(aQStack_fc,(QFontMetrics *)(param_3 + 0x20));
      }
      uStack_f4 = QFontMetrics::height();
      local_f8 = 0;
      FUN_418b50b6(&local_f0,&local_68,&local_f8);
      QFontMetrics::~QFontMetrics(aQStack_fc);
      iVar2 = local_ec;
    }
    else {
      FUN_418b5096(&local_f0,&local_68);
      iVar2 = local_ec;
    }
    goto LAB_418adaa2;
  case 0x1b:
  case 0x1f:
    if (param_2 == 0x1f) {
      uVar4 = 0x24;
    }
    else {
      uVar4 = 0x23;
    }
    FUN_418ac760(&local_68,param_1,param_4,param_3,uVar4);
    FUN_418b7f1c(auStack_a8,&local_68);
    FUN_418b80d8(&local_68);
    iVar2 = FUN_418b5078(auStack_a8);
    if (iVar2 != 0) {
LAB_418ad71a:
      FUN_418b5096(&local_68,auStack_a8);
      goto LAB_418ad71e;
    }
    break;
  case 0x1c:
  case 0x24:
    if (local_cc != 0) {
      local_f0 = *(int *)(local_cc + 0x20);
      goto LAB_418ad672;
    }
    break;
  case 0x1d:
  case 0x23:
    if (local_cc != 0) {
      local_f0 = *(int *)(local_cc + 0x14);
      goto LAB_418ad672;
    }
    break;
  case 0x1e:
  case 0x21:
    if (local_c4 == 0) {
      if (local_cc == 0) break;
    }
    else {
      iVar3 = *(int *)(local_c4 + 0x10);
      if (local_cc == 0) goto LAB_418ad73c;
    }
    iVar2 = *(int *)(local_cc + 0x10);
    goto LAB_418ad73c;
  case 0x22:
  case 0x36:
  case 0x4d:
    goto LAB_418ad836;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
    FUN_418ac760(&local_68,param_1,param_4,param_3,5);
    FUN_418b7f1c(auStack_a8,&local_68);
    FUN_418b80d8(&local_68);
    iVar2 = FUN_418b5078(auStack_a8);
    if (iVar2 != 0) {
      if ((param_2 & 0xfffffffd) == 0x25) goto LAB_418ad6c6;
      goto LAB_418ad71a;
    }
    break;
  case 0x2c:
    if (local_cc == 0) {
      if (local_c4 == 0) break;
LAB_418adbfc:
      iVar2 = *(int *)(local_c4 + 0x10);
      iVar3 = 0;
      if (local_cc == 0) goto LAB_418ad73c;
    }
    else {
      if (local_c4 != 0) goto LAB_418adbfc;
      iVar2 = 0;
    }
    iVar3 = *(int *)(local_cc + 0x10) + *(int *)(local_cc + 0x20);
    goto LAB_418ad73c;
  case 0x2d:
    FUN_418ac54c(&local_68,param_1,param_4,0,0,8);
    FUN_418b5096(&local_f0,&local_68);
    iVar2 = local_f0;
    if (local_f0 == -1) goto LAB_418adbae;
    goto LAB_418adaa2;
  case 0x31:
  case 0x32:
    FUN_418ac760(&local_68,param_1,param_4,param_3,0x2e);
    FUN_418b7f1c(auStack_a8,&local_68);
    FUN_418b80d8(&local_68);
    local_cc = local_8c;
    goto joined_r0x418ada2a;
  case 0x33:
    FUN_418ac760(&local_68,param_1,param_4,param_3,0x2f);
    FUN_418b7f1c(auStack_a8,&local_68);
    FUN_418b80d8(&local_68);
    iVar2 = FUN_418b5078(auStack_a8);
    if (iVar2 != 0) {
      FUN_418b5096(&local_68,auStack_a8);
      local_f0 = local_68;
      if (local_68 != -1) goto LAB_418ad672;
      goto LAB_418ad71e;
    }
    break;
  case 0x34:
    if (local_c4 == 0) {
      if (local_cc == 0) break;
    }
    else {
      iVar3 = *(int *)(local_c4 + 0x10);
      if (local_cc == 0) goto LAB_418ad73c;
    }
    iVar2 = *(int *)(local_cc + 0x20);
LAB_418ad73c:
    local_f0 = iVar3 + iVar2;
    goto LAB_418ad672;
  case 0x37:
  case 0x4c:
    if (local_cc != 0) {
      local_f0 = *(int *)(local_cc + 4);
      goto LAB_418ad672;
    }
    break;
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x47:
  case 0x4a:
  case 0x4b:
    FUN_418a7724((QVariant *)&local_68,"icon-size");
    FUN_418a773a(&local_f0,local_68,local_64);
    iVar2 = FUN_418b5af4(auStack_d4,&local_f0);
    FUN_4186e0ca(&local_f0);
    if (iVar2 != 0) {
      FUN_418a7724(&local_f8,"icon-size");
      FUN_418a773a(aQStack_fc,local_f8,uStack_f4);
      FUN_418b5abe((QVariant *)&local_68,auStack_d4,aQStack_fc);
      QVariant::toSize();
      QVariant::~QVariant((QVariant *)&local_68);
      FUN_4186e0ca(aQStack_fc);
      goto LAB_418ad672;
    }
    break;
  case 0x46:
    iVar2 = QMetaObject::cast((QObject *)&QCheckBox::staticMetaObject);
    if (((iVar2 != 0) && (local_cc != 0)) &&
       (local_f0 = *(int *)(local_cc + 0x24), *(int *)(local_cc + 0x24) != -1)) goto LAB_418ad672;
    FUN_418ac760(&local_68,param_1,param_4,param_3,0xf);
    FUN_418b7f1c(auStack_a8,&local_68);
    FUN_418b80d8(&local_68);
    local_cc = local_8c;
LAB_418ad836:
    if ((local_cc != 0) && (local_f0 = *(int *)(local_cc + 0x24), *(int *)(local_cc + 0x24) != -1))
    goto LAB_418ad672;
    break;
  case 0x49:
    FUN_418ac760(&local_68,param_1,param_4,param_3,0x3a);
    if (local_4c == 0) goto LAB_418adbae;
    iVar2 = 0;
    if (local_44 != 0) {
      iVar2 = *(int *)(local_44 + 4);
    }
    iVar2 = *(int *)(local_4c + 4) + *(int *)(local_4c + 0x14) + iVar2;
LAB_418adaa2:
    FUN_418b80d8(&local_68);
    local_f0 = iVar2;
    goto LAB_418ad672;
  case 0x58:
    iVar2 = FUN_418b4fa6(auStack_e8);
    if (iVar2 == 0) goto LAB_418ad66e;
    goto switchD_418ad5a0_caseD_0;
  }
  goto switchD_418ad5a0_caseD_6;
switchD_418ad5a0_caseD_0:
joined_r0x418ada2a:
  if (local_cc != 0) {
LAB_418ad66e:
    local_f0 = 0;
    goto LAB_418ad672;
  }
switchD_418ad5a0_caseD_6:
  piVar1 = (int *)FUN_418a9454(param_1);
  local_f0 = (**(code **)(*piVar1 + 0x70))(piVar1,param_2,param_3,param_4);
LAB_418ad672:
  FUN_418b80d8(auStack_a8);
  FUN_418b80d8(auStack_e8);
  FUN_418b4e78(auStack_100);
  return local_f0;
}
