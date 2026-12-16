// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTouchEvent::TouchPoint::TouchPoint、QTouchEvent::TouchPoint::~TouchPoint，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41970336
// 地址：0x41970336
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41970336(int *param_1,TouchPoint *param_2,undefined4 param_3)

{
  int iVar1;
  TouchPoint *local_14;
  undefined4 uStack_10;

  if (*param_1 != *(int *)param_2) {
    local_14 = param_2;
    uStack_10 = param_3;
    QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)&local_14,param_2);
    iVar1 = *param_1;
    *param_1 = (int)local_14;
    local_14 = (TouchPoint *)iVar1;
    QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)&local_14);
  }
  return param_1;
}
