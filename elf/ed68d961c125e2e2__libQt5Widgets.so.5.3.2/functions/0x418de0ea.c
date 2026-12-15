// 功能：实现 mouseMoveEvent：复制、移动或整理数据；调用 QGroupBox::mouseMoveEvent、QStyleOptionGroupBox::QStyleOptionGroupBox、initStyleOption、QWidget::style、FUN_4187399e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mouseMoveEvent
// 地址：0x418de0ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::mouseMoveEvent(QMouseEvent*) */

void __thiscall QGroupBox::mouseMoveEvent(QGroupBox *this,QMouseEvent *param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  QRect aQStack_8c [16];
  QStyleOptionGroupBox aQStack_7c [92];

  iVar5 = *(int *)(this + 4);
  QStyleOptionGroupBox::QStyleOptionGroupBox(aQStack_7c);
  initStyleOption(this,aQStack_7c);
  piVar3 = (int *)QWidget::style((QWidget *)this);
  pcVar6 = *(code **)(*piVar3 + 0x68);
  FUN_4187399e(aQStack_8c,param_1 + 0x14);
  iVar4 = (*pcVar6)(piVar3,7,aQStack_7c,aQStack_8c,this);
  cVar2 = *(char *)(iVar5 + 0x10c);
  bVar1 = iVar4 - 1U < 2;
  *(bool *)(iVar5 + 0x10c) = bVar1;
  if (((*(char *)(iVar5 + 0x109) != '\0') && (*(int *)(iVar5 + 0x110) - 1U < 2)) &&
     (bVar1 != (bool)cVar2)) {
    piVar3 = (int *)QWidget::style((QWidget *)this);
    (**(code **)(*piVar3 + 0x6c))(aQStack_8c,piVar3,7,aQStack_7c,1,this);
    QWidget::update((QWidget *)this,aQStack_8c);
  }
  FUN_418de8aa(aQStack_7c);
  return;
}
