// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e0b94、QWidget::update，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e0c20
// 地址：0x418e0c20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e0c20(float param_1,QWidget *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;

  fVar2 = *(float *)(param_2 + 0x18);
  fVar3 = fVar2 - param_1;
  if (fVar3 < 0.0) {
    fVar3 = -fVar3;
  }
  if (fVar2 < 0.0) {
    fVar2 = -fVar2;
  }
  if (param_1 < 0.0) {
    fVar1 = -param_1;
  }
  else {
    fVar1 = param_1;
  }
  if (fVar2 < fVar1) {
    fVar1 = fVar2;
  }
  if (fVar1 < fVar3 * 100000.0) {
    *(float *)(param_2 + 0x18) = param_1;
    FUN_418e0b94();
    QWidget::update(param_2);
    return;
  }
  return;
}
