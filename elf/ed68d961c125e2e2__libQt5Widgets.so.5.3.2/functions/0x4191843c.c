// 功能：QDialog：关闭 Event。
// 名称：closeEvent
// 地址：0x4191843c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::closeEvent(QCloseEvent*) */

void __thiscall QDialog::closeEvent(QDialog *this,QCloseEvent *param_1)

{
  int iVar1;
  QDialog *local_18;
  QCloseEvent *pQStack_14;

  local_18 = this;
  pQStack_14 = param_1;
  iVar1 = FUN_418739be(this,0xf);
  if (iVar1 == 0) {
    param_1[10] = (QCloseEvent)((byte)param_1[10] | 4);
  }
  else {
    local_18 = (QDialog *)QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)this);
    pQStack_14 = (QCloseEvent *)this;
    (**(code **)(*(int *)this + 0xd8))(this);
    iVar1 = FUN_4186e0fe(&local_18);
    if ((iVar1 != 0) && (iVar1 = FUN_418739be(this,0xf), iVar1 != 0)) {
      param_1[10] = (QCloseEvent)((byte)param_1[10] & 0xfb);
    }
    FUN_4186e0e4(&local_18);
  }
  return;
}
