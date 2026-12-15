// 功能：实现 changeEvent：处理相关业务逻辑；调用 QGroupBox::changeEvent、QWidget::isEnabled、FUN_418de180、FUN_418dde84、QWidget::changeEvent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：changeEvent
// 地址：0x418de708
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::changeEvent(QEvent*) */

void __thiscall QGroupBox::changeEvent(QGroupBox *this,QEvent *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;

  sVar1 = *(short *)(param_1 + 8);
  iVar3 = *(int *)(this + 4);
  if (sVar1 == 0x62) {
    if (((*(char *)(iVar3 + 0x109) != '\0') && (iVar2 = QWidget::isEnabled(), iVar2 != 0)) &&
       (*(char *)(iVar3 + 0x10a) == '\0')) {
      FUN_418de180(iVar3);
    }
  }
  else if ((sVar1 == 0x61) || (sVar1 == 100)) {
    FUN_418dde84(iVar3);
  }
  QWidget::changeEvent((QWidget *)this,param_1);
  return;
}
