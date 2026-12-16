// 功能：构造 DownloadUpgrade 对象。
// 名称：DownloadUpgrade
// 地址：0x15d0b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DownloadUpgrade::DownloadUpgrade(QRect, QString, QWidget*) */

DownloadUpgrade * __thiscall
DownloadUpgrade::DownloadUpgrade
          (DownloadUpgrade *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 *param_6,undefined4 param_7)

{
  int *piVar1;
  code *pcVar2;
  RefCount *local_2c [2];

  local_2c[0] = (RefCount *)*param_6;
  QtPrivate::RefCount::ref(local_2c[0]);
  BaseDeviceWidget::BaseDeviceWidget
            ((BaseDeviceWidget *)this,param_2,param_3,param_4,param_5,(QString *)local_2c,param_7);
  QString::~QString((QString *)local_2c);
  *(undefined ***)this = &PTR_metaObject_0212eb80;
  *(undefined **)(this + 8) = &DAT_0212ecc4;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  this[0xb0] = (DownloadUpgrade)0x0;
  QWidget::setGeometry((QRect *)this);
  piVar1 = *(int **)(*(int *)(this + 4) + 8);
  pcVar2 = *(code **)(*piVar1 + 0x508);
  QString::QString((QString *)local_2c,":/res/upgrade/bg.png");
  (*pcVar2)(piVar1,1,(QString *)local_2c);
  QString::~QString((QString *)local_2c);
  return this;
}
