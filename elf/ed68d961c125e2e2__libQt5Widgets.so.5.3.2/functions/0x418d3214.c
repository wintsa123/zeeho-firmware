// 功能：实现 mouseMoveEvent：复制、移动或整理数据；调用 QDial::mouseMoveEvent、FUN_4187399e、FUN_418d2f8e、QAbstractSlider::setSliderPosition，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mouseMoveEvent
// 地址：0x418d3214
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDial::mouseMoveEvent(QMouseEvent*) */

void __thiscall QDial::mouseMoveEvent(QDial *this,QMouseEvent *param_1)

{
  int iVar1;
  QDial *pQStack_18;
  QMouseEvent *pQStack_14;

  if ((*(uint *)(param_1 + 0x30) & 1) == 0) {
    param_1[10] = (QMouseEvent)((byte)param_1[10] & 0xfb);
  }
  else {
    iVar1 = *(int *)(this + 4);
    param_1[10] = (QMouseEvent)((byte)param_1[10] | 4);
    *(byte *)(iVar1 + 0x138) = *(byte *)(iVar1 + 0x138) | 4;
    pQStack_18 = this;
    pQStack_14 = param_1;
    FUN_4187399e(&pQStack_18,param_1 + 0x14);
    FUN_418d2f8e(iVar1,&pQStack_18);
    QAbstractSlider::setSliderPosition((int)this);
    *(byte *)(iVar1 + 0x138) = *(byte *)(iVar1 + 0x138) & 0xfb;
  }
  return;
}
