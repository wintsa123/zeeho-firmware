// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418a9454、FUN_418b4e60、FUN_418ac760、FUN_418a7f62、FUN_418b4fa6，操作全局量 DAT_41a3a5f0、LAB_418af1cc，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_418aefe8
// 地址：0x418aefe8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418aefe8(int *param_1,int param_2,QStyleOption *param_3,QRect *param_4,QWidget *param_5)

{
  int *piVar1;
  QWidget **ppQVar2;
  QAbstractScrollArea *this;
  int iVar3;
  QWidget *pQVar4;
  uint uVar5;
  int iVar6;
  QBrush *pQVar7;
  undefined4 uVar8;
  code *pcVar9;
  QBrush *pQVar10;
  uint uVar11;
  QWidget *local_140;
  QWidget *pQStack_13c;
  int iStack_138;
  int iStack_134;
  undefined1 auStack_130 [4];
  undefined4 local_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [36];
  int local_f8;
  int local_f4;
  int local_e8;
  QWidget *local_dc;
  QWidget *local_d8;
  int local_d4;
  int local_d0;
  QWidget *local_9c;
  QWidget *local_98;
  int local_94;
  int local_90;
  QWidget *local_8c;
  QWidget *pQStack_88;
  int iStack_84;
  int iStack_80;
  undefined1 auStack_78 [12];
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if ((DAT_41a3a5f0 != (int *)0x0) && (DAT_41a3a5f0 != param_1)) {
    piVar1 = (int *)FUN_418a9454();
    (**(code **)(*piVar1 + 0x58))(piVar1,param_2,param_3,param_4,param_5);
    return;
  }
  pQVar10 = (QBrush *)(param_3 + 0x10);
  FUN_418b4e60(auStack_130,param_1);
  FUN_418ac760(auStack_11c,param_1,param_5,param_3,0);
  local_12c = *(undefined4 *)pQVar10;
  uStack_128 = *(undefined4 *)(param_3 + 0x14);
  uStack_124 = *(undefined4 *)(param_3 + 0x18);
  uStack_120 = *(undefined4 *)(param_3 + 0x1c);
  switch(param_2) {
  case 0:
  case 2:
  case 9:
    iVar3 = FUN_418a7f62(param_3);
    if (iVar3 == 0) goto LAB_418af1cc;
    iVar6 = FUN_418b4fa6(auStack_11c);
    if (iVar6 == 0) {
      FUN_418a918c((QBrush *)&local_9c,auStack_11c,pQVar10);
      pQVar10 = (QBrush *)&local_9c;
      goto LAB_418af2aa;
    }
    FUN_418b4b6a((QBrush *)&local_9c,iVar3);
    FUN_418aac20(auStack_11c,auStack_78,6,9);
    iVar3 = FUN_418a7f62(param_3);
    if (iVar3 == 0) {
      FUN_418a918c(&local_140,auStack_11c,&local_8c);
      local_8c = local_140;
      pQStack_88 = pQStack_13c;
      iStack_84 = iStack_138;
      iStack_80 = iStack_134;
    }
    piVar1 = (int *)FUN_418a9454(param_1);
    (**(code **)(*piVar1 + 0x58))(piVar1,param_2,(QBrush *)&local_9c,param_4,param_5);
    goto LAB_418af298;
  case 1:
    iVar3 = FUN_418b4fa6(auStack_11c);
    if (iVar3 == 0) goto LAB_418af1cc;
    iVar3 = FUN_418b4fc2(auStack_11c);
    if (iVar3 == 0) {
      FUN_418bad7a(param_1,1,param_3,param_4,param_5);
      goto LAB_418af1cc;
    }
    goto switchD_418af05e_caseD_5;
  case 3:
    if ((local_f4 != 0) && ((*(int *)(local_f4 + 0x54) != 0 || (*(int *)(local_f4 + 0x24) != 0xc))))
    {
      FUN_418ae1b4(auStack_11c,param_4,pQVar10);
      goto LAB_418af1cc;
    }
    goto switchD_418af05e_caseD_5;
  case 4:
    iVar3 = FUN_418b4fa6(auStack_11c);
    if (iVar3 == 0) {
LAB_418af2aa:
      FUN_418ab850(auStack_11c,param_4,pQVar10);
      goto LAB_418af1cc;
    }
  default:
    goto switchD_418af05e_caseD_5;
  case 6:
  case 0x10:
    iVar3 = FUN_418b5010(auStack_11c);
    if (iVar3 != 0) goto LAB_418af1cc;
    goto switchD_418af05e_caseD_5;
  case 7:
    uVar8 = 10;
    pQVar4 = *(QWidget **)(*(int *)(param_5 + 4) + 8);
    goto LAB_418af102;
  case 8:
    if ((1 < *(int *)param_3) && (*(int *)(param_3 + 4) == 0xb)) {
      ppQVar2 = &local_dc;
      FUN_418ac760(ppQVar2,param_1,param_5,param_3,0x36);
      iVar3 = FUN_418b4fa6(ppQVar2);
      if (iVar3 == 0) {
LAB_418af5d6:
        FUN_418ab90c(ppQVar2,param_4,pQVar10);
      }
      else {
        local_9c = (QWidget *)0x0;
        local_98 = (QWidget *)0x0;
        FUN_418ab75c(ppQVar2,param_4,pQVar10,(QStyleOption *)&local_9c);
        QStyleOption::QStyleOption((QStyleOption *)&local_9c,2,0xb);
        local_60 = 0xffffffff;
        uStack_5c = 0xffffffff;
        local_58 = 0xffffffff;
        uStack_54 = 0xffffffff;
        local_50 = 0xffffffff;
        uStack_4c = 0xffffffff;
        local_48 = 0;
        uStack_44 = 0;
        local_40 = 0xffffffff;
        uStack_3c = 0xffffffff;
        local_38 = 0;
        uStack_34 = 0;
        local_30 = 0xffffffff;
        uStack_2c = 0xffffffff;
        QStyleOption::operator=((QStyleOption *)&local_9c,param_3);
        local_6c = *(int *)(param_3 + 0x30);
        local_60 = *(undefined4 *)(param_3 + 0x3c);
        uStack_5c = *(undefined4 *)(param_3 + 0x40);
        local_68 = *(undefined4 *)(param_3 + 0x34);
        local_64 = *(undefined4 *)(param_3 + 0x38);
        local_58 = *(undefined4 *)(param_3 + 0x44);
        uStack_54 = *(undefined4 *)(param_3 + 0x48);
        local_50 = *(undefined4 *)(param_3 + 0x4c);
        uStack_4c = *(undefined4 *)(param_3 + 0x50);
        local_48 = *(undefined4 *)(param_3 + 0x54);
        uStack_44 = *(undefined4 *)(param_3 + 0x58);
        local_40 = *(undefined4 *)(param_3 + 0x5c);
        uStack_3c = *(undefined4 *)(param_3 + 0x60);
        local_38 = *(undefined4 *)(param_3 + 100);
        uStack_34 = *(undefined4 *)(param_3 + 0x68);
        local_30 = *(undefined4 *)(param_3 + 0x6c);
        uStack_2c = *(undefined4 *)(param_3 + 0x70);
        FUN_418aac20(ppQVar2,auStack_78,0,10);
        piVar1 = (int *)FUN_418a9454(param_1);
        (**(code **)(*piVar1 + 0x58))(piVar1,8,(QStyleOption *)&local_9c,param_4,param_5);
        QStyleOption::~QStyleOption((QStyleOption *)&local_9c);
      }
      goto LAB_418af206;
    }
    goto switchD_418af05e_caseD_5;
  case 0xd:
  case 0xf:
    iVar3 = QMetaObject::cast((QObject *)&QAbstractButton::staticMetaObject);
    if ((iVar3 == 0) || (iVar3 = FUN_418b4f84(auStack_11c), iVar3 == 0)) {
      iVar3 = FUN_418b4fa6(auStack_11c);
      if (iVar3 != 0) goto switchD_418af05e_caseD_5;
LAB_418af1b4:
      pQVar7 = (QBrush *)&local_9c;
      FUN_418a928a(pQVar7,auStack_11c,pQVar10,1);
    }
    else {
      iVar3 = FUN_418b4fa6(auStack_11c);
      if (iVar3 == 0) goto LAB_418af1b4;
      FUN_418bad7a(param_1,param_2,param_3,param_4,param_5);
      iVar3 = QPixmap::isNull();
      if ((iVar3 != 0) && (local_e8 == 0)) goto LAB_418af1cc;
      FUN_418a928a(&local_dc,auStack_11c,pQVar10,1);
      local_9c = local_dc + 1;
      local_98 = local_d8 + 1;
      local_94 = local_d4 + -1;
      local_90 = local_d0 + -1;
      pQVar7 = (QBrush *)&local_9c;
    }
LAB_418af19e:
    FUN_418ab90c(auStack_11c,param_4,pQVar7);
    goto LAB_418af1cc;
  case 0x12:
    iVar3 = FUN_418a7f62(param_3);
    if (iVar3 == 0) goto LAB_418af1cc;
    if ((param_5 != (QWidget *)0x0) &&
       (iVar6 = QMetaObject::cast((QObject *)&QAbstractSpinBox::staticMetaObject), iVar6 != 0)) {
      ppQVar2 = &local_9c;
      FUN_418ac760(ppQVar2,param_1,*(undefined4 *)(*(int *)(param_5 + 4) + 8),param_3,0);
      iVar6 = FUN_418b4fa6(ppQVar2);
      if ((iVar6 == 0) || (iVar6 = FUN_418b4fc2(ppQVar2), iVar6 == 0)) goto LAB_418af206;
      FUN_418b7f1c(auStack_11c,ppQVar2);
      FUN_418b80d8(ppQVar2);
    }
    iVar6 = FUN_418b4fa6(auStack_11c);
    if (iVar6 == 0) {
LAB_418af3de:
      pQVar7 = pQVar10;
      goto LAB_418af19e;
    }
    FUN_418b4b6a(&local_9c,iVar3);
    FUN_418aac20(auStack_11c,auStack_78,6,9);
    FUN_418a918c(&local_140,auStack_11c,&local_8c);
    local_8c = local_140;
    pQStack_88 = pQStack_13c;
    iStack_84 = iStack_138;
    iStack_80 = iStack_134;
    local_dc = (QWidget *)FUN_418b4fc2(auStack_11c);
    if (local_dc == (QWidget *)0x0) {
      local_d8 = local_dc;
      FUN_418ab75c(auStack_11c,param_4,pQVar10,&local_dc);
      if (local_6c < 1) goto LAB_418af298;
      piVar1 = (int *)FUN_418a9454(param_1);
      uVar8 = 5;
      pcVar9 = *(code **)(*piVar1 + 0x58);
    }
    else {
      local_dc = (QWidget *)0x0;
      local_d8 = (QWidget *)0x0;
      FUN_418ab448(auStack_11c,param_4,pQVar10,0,0);
      piVar1 = (int *)FUN_418a9454(param_1);
      uVar8 = 0x12;
      pcVar9 = *(code **)(*piVar1 + 0x58);
    }
LAB_418af384:
    (*pcVar9)(piVar1,uVar8,&local_9c,param_4,param_5);
LAB_418af298:
    QStyleOption::~QStyleOption((QStyleOption *)&local_9c);
    goto LAB_418af1cc;
  case 0x13:
    uVar8 = 1;
    break;
  case 0x14:
    uVar8 = 3;
    break;
  case 0x15:
switchD_418af05e_caseD_15:
    uVar8 = 4;
    break;
  case 0x16:
    uVar8 = 2;
    break;
  case 0x17:
    iVar3 = FUN_418a7fd0(param_3);
    if (iVar3 == 0) goto LAB_418af1cc;
    ppQVar2 = &local_9c;
    FUN_418ac760(ppQVar2,param_1,param_5,param_3,0x29);
    iVar6 = FUN_418b5010(ppQVar2);
    if (iVar6 != 0) {
      if ((*(int *)(iVar3 + 8) << 0x10 < 0) && (*(char *)(iVar3 + 0x50) != '\0')) {
        uVar8 = 0xc;
      }
      else {
        if (-1 < *(int *)(iVar3 + 0x54) << 0x1e) goto LAB_418af5d6;
        uVar8 = 0x10;
      }
      FUN_4188a9c6(iVar3 + 0x24,uVar8);
      QPainter::fillRect(param_4,(QBrush *)(iVar3 + 0x10));
      goto LAB_418af5d6;
    }
    piVar1 = (int *)FUN_418a9454(param_1);
    (**(code **)(*piVar1 + 0x58))(piVar1,0x17,iVar3,param_4,param_5);
    goto LAB_418af206;
  case 0x18:
    FUN_418ac760(&local_9c,param_1,param_5,param_3,0x11);
    iVar3 = FUN_418b4fa6(&local_9c);
    if (iVar3 != 0) goto LAB_418af55c;
    FUN_418ab850(auStack_11c,param_4,pQVar10);
    goto LAB_418af204;
  case 0x19:
    uVar8 = 0x4d;
    break;
  case 0x1a:
    uVar8 = 5;
    break;
  case 0x1b:
    uVar8 = 0x3d;
    break;
  case 0x1c:
    iVar3 = FUN_418a7fa4(param_3);
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 0x4c) == 1) {
        uVar8 = 0x2b;
      }
      else {
        uVar8 = 0x2c;
      }
      break;
    }
    goto switchD_418af05e_caseD_5;
  case 0x1d:
    uVar8 = 0x25;
    break;
  case 0x1e:
    uVar8 = 0x2d;
    break;
  case 0x1f:
    uVar8 = 6;
    break;
  case 0x20:
  case 0x21:
    uVar8 = 0xe;
    break;
  case 0x22:
  case 0x23:
    uVar8 = 0xc;
    break;
  case 0x24:
  case 0x25:
    if (param_2 == 0x24) {
      uVar8 = 0x21;
    }
    else {
      uVar8 = 0x22;
    }
    pQVar4 = param_5;
LAB_418af102:
    FUN_418ac760(&local_9c,param_1,pQVar4,param_3,uVar8);
    iVar3 = FUN_418b5010(&local_9c);
    if (iVar3 == 0) {
LAB_418af55c:
      FUN_418b80d8(&local_9c);
      goto switchD_418af05e_caseD_5;
    }
    FUN_418ab90c(&local_9c,param_4,pQVar10);
LAB_418af204:
    ppQVar2 = &local_9c;
    goto LAB_418af206;
  case 0x26:
    iVar3 = FUN_418b5010(auStack_11c);
    if (iVar3 != 0) {
      iVar3 = FUN_418a7f62(param_3);
      if (iVar3 == 0) goto LAB_418af1cc;
      iVar6 = FUN_418b4fa6(auStack_11c);
      if (iVar6 != 0) {
        local_9c = (QWidget *)0x0;
        local_98 = (QWidget *)0x0;
        FUN_418ab75c(auStack_11c,param_4,pQVar10,&local_9c);
        FUN_418b4b6a(&local_9c,iVar3);
        FUN_418a918c(&local_140,auStack_11c,pQVar10);
        local_8c = local_140;
        pQStack_88 = pQStack_13c;
        iStack_84 = iStack_138;
        iStack_80 = iStack_134;
        QBrush::QBrush((QBrush *)&local_dc,0);
        FUN_418b4b60(auStack_78,10,(QBrush *)&local_dc);
        QBrush::~QBrush((QBrush *)&local_dc);
        piVar1 = (int *)FUN_418a9454(param_1);
        uVar8 = 0x26;
        pcVar9 = *(code **)(*piVar1 + 0x58);
        goto LAB_418af384;
      }
      goto LAB_418af3de;
    }
    goto switchD_418af05e_caseD_5;
  case 0x27:
    uVar8 = 0x30;
    break;
  case 0x28:
    uVar8 = 0x4e;
    break;
  case 0x29:
    if ((param_5 == (QWidget *)0x0) || (iVar3 = FUN_418b5010(auStack_11c), iVar3 != 0)) {
      this = (QAbstractScrollArea *)
             QMetaObject::cast((QObject *)&QAbstractScrollArea::staticMetaObject);
      if (this == (QAbstractScrollArea *)0x0) goto switchD_418af05e_caseD_2e;
      (**(code **)(**(int **)(this + 4) + 0x14))(&local_9c);
      FUN_418ab75c(auStack_11c,param_4,pQVar10,&local_9c);
      if (local_f8 != 0) {
        FUN_418a918c(&local_dc,auStack_11c,pQVar10);
        iVar3 = (**(code **)(*param_1 + 0x78))(param_1,0x11,param_3,param_5,0);
        if (iVar3 != 0) {
          uVar8 = QAbstractScrollArea::verticalScrollBar(this);
          iVar3 = FUN_418739be(uVar8,0xf);
          if (iVar3 == 0) {
            uVar11 = 0;
          }
          else {
            iVar3 = QAbstractScrollArea::verticalScrollBar(this);
            uVar11 = ~(*(int *)(*(int *)(iVar3 + 0x14) + 0x18) -
                      *(int *)(*(int *)(iVar3 + 0x14) + 0x10));
          }
          uVar8 = QAbstractScrollArea::horizontalScrollBar(this);
          iVar3 = FUN_418739be(uVar8,0xf);
          uVar5 = 0;
          if (iVar3 != 0) {
            iVar3 = QAbstractScrollArea::horizontalScrollBar(this);
            uVar5 = ~(*(int *)(*(int *)(iVar3 + 0x14) + 0x1c) -
                     *(int *)(*(int *)(iVar3 + 0x14) + 0x14));
          }
          local_90 = uVar5 + local_d0;
          local_94 = local_d4 + uVar11;
          local_9c = local_dc;
          local_98 = local_d8;
          QStyle::visualRect((QStyle *)&local_140,*(undefined4 *)(param_3 + 0xc),&local_dc,&local_9c
                            );
          local_dc = local_140;
          local_d8 = pQStack_13c;
          local_d4 = iStack_138;
          local_d0 = iStack_134;
        }
        FUN_418ab850(auStack_11c,param_4,&local_dc);
      }
    }
    else {
      pQVar4 = (QWidget *)FUN_418a8dfc(param_5);
      iVar3 = DAT_41a3a5f8;
      local_dc = pQVar4;
      piVar1 = (int *)FUN_418b6e10(DAT_41a3a5f8 + 0x1c,&local_dc,0);
      if (*piVar1 != *(int *)(iVar3 + 0x1c)) {
        if (param_5 != pQVar4) {
          FUN_418ac760(&local_9c,param_1,pQVar4,param_3,0);
          iVar3 = FUN_418b4f84(&local_9c);
          FUN_418b80d8(&local_9c);
          if (iVar3 != 0) goto switchD_418af05e_caseD_5;
        }
        uVar8 = QWidget::backgroundRole(param_5);
        FUN_4188a9c6(param_3 + 0x24,uVar8);
        QPainter::fillRect(param_4,pQVar10);
      }
    }
    goto switchD_418af05e_caseD_5;
  case 0x2a:
    iVar3 = FUN_418a7fd0(param_3);
    if (iVar3 == 0) goto switchD_418af05e_caseD_15;
    if (*(int *)(iVar3 + 0xc) == 1) {
      uVar8 = 3;
    }
    else {
      uVar8 = 4;
    }
    break;
  case 0x2c:
    uVar8 = 0x4a;
    break;
  case 0x2e:
  case 0x30:
switchD_418af05e_caseD_2e:
    iVar3 = FUN_418b5010(auStack_11c);
    if (iVar3 != 0) goto LAB_418af3de;
switchD_418af05e_caseD_5:
    piVar1 = (int *)FUN_418a9454(param_1);
    (**(code **)(*piVar1 + 0x58))(piVar1,param_2,param_3,param_4,param_5);
    goto LAB_418af1cc;
  case 0x2f:
    if (param_5 != (QWidget *)0x0) {
      param_5 = *(QWidget **)(*(int *)(param_5 + 4) + 8);
    }
    uVar8 = 0x4f;
  }
  ppQVar2 = &local_9c;
  FUN_418ac760(ppQVar2,param_1,param_5,param_3,uVar8);
  iVar3 = FUN_418b5010(ppQVar2);
  if (iVar3 == 0) {
    piVar1 = (int *)FUN_418a9454(param_1);
    (**(code **)(*piVar1 + 0x58))(piVar1,param_2,param_3,param_4,param_5);
  }
  else {
    FUN_418ab90c(ppQVar2,param_4,&local_12c);
  }
LAB_418af206:
  FUN_418b80d8(ppQVar2);
LAB_418af1cc:
  FUN_418b80d8(auStack_11c);
  FUN_418b4e78(auStack_130);
  return;
}
