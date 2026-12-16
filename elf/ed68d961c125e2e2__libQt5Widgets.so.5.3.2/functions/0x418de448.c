// 功能：实现 event：处理相关业务逻辑；调用 QGroupBox::event、QStyleOptionGroupBox::QStyleOptionGroupBox、initStyleOption、QWidget::style、FUN_4187399e，操作全局量 LAB_418de48c、LAB_418de4d0，根据条件分支处理，读写参数对象字段。
// 名称：event
// 地址：0x418de448
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::event(QEvent*) */

uint __thiscall QGroupBox::event(QGroupBox *this,QEvent *param_1)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  QRect *this_00;
  code *pcVar8;
  QRect aQStack_ac [16];
  QRect aQStack_9c [16];
  QRect aQStack_8c [16];
  QStyleOptionGroupBox aQStack_7c [92];

  iVar7 = *(int *)(this + 4);
  QStyleOptionGroupBox::QStyleOptionGroupBox(aQStack_7c);
  initStyleOption(this,aQStack_7c);
  uVar1 = *(ushort *)(param_1 + 8);
  if (uVar1 == 0x7f) {
LAB_418de48c:
    piVar4 = (int *)QWidget::style((QWidget *)this);
    pcVar8 = *(code **)(*piVar4 + 0x68);
    FUN_4187399e(aQStack_8c,param_1 + 0x14);
    iVar6 = (*pcVar8)(piVar4,7,aQStack_7c,aQStack_8c,this);
    cVar2 = *(char *)(iVar7 + 0x10b);
    cVar5 = '\0';
    if (*(char *)(iVar7 + 0x109) != '\0') {
      if (iVar6 - 1U < 2) {
        cVar5 = '\x01';
      }
      else {
        cVar5 = '\0';
      }
    }
    *(char *)(iVar7 + 0x10b) = cVar5;
    if (cVar5 == cVar2) {
LAB_418de4d0:
      uVar3 = 1;
      goto LAB_418de522;
    }
    piVar4 = (int *)QWidget::style((QWidget *)this);
    uVar3 = 1;
    (**(code **)(*piVar4 + 0x6c))(aQStack_9c,piVar4,7,aQStack_7c,1,this);
    piVar4 = (int *)QWidget::style((QWidget *)this);
    pcVar8 = *(code **)(*piVar4 + 0x6c);
LAB_418de50a:
    (*pcVar8)(aQStack_8c,piVar4,7,aQStack_7c,2,this);
    this_00 = aQStack_ac;
    QRect::operator|(this_00,aQStack_9c);
  }
  else {
    if (0x7f < uVar1) {
      if (uVar1 != 0x80) {
        if (uVar1 != 0x81) goto LAB_418de478;
        goto LAB_418de48c;
      }
      uVar3 = (uint)*(byte *)(iVar7 + 0x109);
      *(undefined1 *)(iVar7 + 0x10b) = 0;
      if (uVar3 == 0) goto LAB_418de4d0;
      piVar4 = (int *)QWidget::style((QWidget *)this);
      (**(code **)(*piVar4 + 0x6c))(aQStack_9c,piVar4,7,aQStack_7c,1,this);
      piVar4 = (int *)QWidget::style((QWidget *)this);
      pcVar8 = *(code **)(*piVar4 + 0x6c);
      goto LAB_418de50a;
    }
    if (uVar1 != 6) {
      if (((uVar1 != 7) || ((int)((uint)(byte)param_1[0x2a] << 0x1f) < 0)) ||
         ((*(int *)(param_1 + 0x18) != 0x1010000 && (*(int *)(param_1 + 0x18) != 0x20))))
      goto LAB_418de478;
      iVar6 = *(int *)(iVar7 + 0x110);
      *(undefined4 *)(iVar7 + 0x110) = 0;
      if (iVar6 - 1U < 2) {
        FUN_418de348(iVar7);
      }
      goto LAB_418de4d0;
    }
    if (((int)((uint)(byte)param_1[0x2a] << 0x1f) < 0) ||
       ((*(int *)(param_1 + 0x18) != 0x1010000 && (*(int *)(param_1 + 0x18) != 0x20)))) {
LAB_418de478:
      uVar3 = QWidget::event((QWidget *)this,param_1);
      goto LAB_418de522;
    }
    uVar3 = 1;
    *(undefined4 *)(iVar7 + 0x110) = 1;
    this_00 = aQStack_8c;
    piVar4 = (int *)QWidget::style((QWidget *)this);
    (**(code **)(*piVar4 + 0x6c))(this_00,piVar4,7,aQStack_7c,1,this);
  }
  QWidget::update((QWidget *)this,this_00);
LAB_418de522:
  FUN_418de8aa(aQStack_7c);
  return uVar3;
}
