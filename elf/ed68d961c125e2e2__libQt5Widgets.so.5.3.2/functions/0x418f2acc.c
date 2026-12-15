// 功能：实现 mouseMoveEvent：复制、移动或整理数据；调用 QSlider::mouseMoveEvent、FUN_4187399e、FUN_418f24f6、QStyleOptionSlider::QStyleOptionSlider、initStyleOption，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mouseMoveEvent
// 地址：0x418f2acc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSlider::mouseMoveEvent(QMouseEvent*) */

void __thiscall QSlider::mouseMoveEvent(QSlider *this,QMouseEvent *param_1)

{
  int iVar1;
  int local_78;
  int local_74;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x134) == 2) {
    param_1[10] = (QMouseEvent)((byte)param_1[10] | 4);
    FUN_4187399e(&local_78,param_1 + 0x14);
    if (*(int *)(iVar1 + 0x124) != 1) {
      local_78 = local_74;
    }
    FUN_418f24f6(iVar1,local_78 - *(int *)(iVar1 + 0x140));
    QStyleOptionSlider::QStyleOptionSlider((QStyleOptionSlider *)&local_78);
    initStyleOption(this,(QStyleOptionSlider *)&local_78);
    QAbstractSlider::setSliderPosition((int)this);
    QStyleOption::~QStyleOption((QStyleOption *)&local_78);
  }
  else {
    param_1[10] = (QMouseEvent)((byte)param_1[10] & 0xfb);
  }
  return;
}
