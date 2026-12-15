// 功能：实现 pauseAnimationTimer：处理相关业务逻辑；调用 QUnifiedTimer::pauseAnimationTimer、instance、startAnimationTimer、FUN_414d5642、localRestart，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：pauseAnimationTimer
// 地址：0x414d4a90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnifiedTimer::pauseAnimationTimer(QAbstractAnimationTimer*, int) */

void __thiscall
QUnifiedTimer::pauseAnimationTimer(QUnifiedTimer *this,QAbstractAnimationTimer *param_1,int param_2)

{
  QAbstractAnimationTimer QVar1;
  QUnifiedTimer *this_00;
  QAbstractAnimationTimer *local_14;
  int iStack_10;

  local_14 = (QAbstractAnimationTimer *)this;
  iStack_10 = param_2;
  this_00 = (QUnifiedTimer *)instance();
  if (local_14[8] == (QAbstractAnimationTimer)0x0) {
    startAnimationTimer(local_14);
  }
  QVar1 = local_14[9];
  *(QAbstractAnimationTimer **)(local_14 + 0xc) = param_1;
  local_14[9] = (QAbstractAnimationTimer)0x1;
  if (QVar1 == (QAbstractAnimationTimer)0x0) {
    FUN_414d5642(this_00 + 0x54,&local_14,0,local_14,this);
  }
  localRestart(this_00);
  return;
}
