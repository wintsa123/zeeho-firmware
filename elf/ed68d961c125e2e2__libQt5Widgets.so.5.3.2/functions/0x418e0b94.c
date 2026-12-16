// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QCursor::QCursor、QWidget::cursor、QWidget::setCursor、QCursor::~QCursor，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e0b94
// 地址：0x418e0b94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e0b94(QCursor *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  float fVar1;
  float fVar2;
  undefined4 uStack_14;
  undefined4 uStack_10;

  fVar2 = *(float *)(param_1 + 0x18);
  fVar1 = fVar2 - 1.0;
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  if (fVar2 < 0.0) {
    fVar2 = -fVar2;
  }
  if (1.0 <= fVar2) {
    fVar2 = 1.0;
  }
  uStack_14 = param_2;
  uStack_10 = param_3;
  if ((fVar1 * 1e+12 <= fVar2) || (param_4 = *(int *)(param_1 + 4), *(int *)(param_4 + 8) == 0)) {
    QCursor::QCursor((QCursor *)&uStack_14,0,param_3,param_4,param_1);
  }
  else {
    QWidget::cursor();
  }
  QWidget::setCursor(param_1);
  QCursor::~QCursor((QCursor *)&uStack_14);
  return;
}
