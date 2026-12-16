// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41972368、FUN_41970a96、QTouchEvent::TouchPoint::~TouchPoint、QMapDataBase::freeNodeAndRebalance，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_419723b2
// 地址：0x419723b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_419723b2(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  QMapNodeBase *pQVar3;

  FUN_41972368();
  iVar2 = 0;
  while( true ) {
    pQVar3 = (QMapNodeBase *)*param_1;
    iVar1 = FUN_41970a96(pQVar3,param_2);
    if (iVar1 == 0) break;
    iVar2 = iVar2 + 1;
    QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)(iVar1 + 0x10));
    QMapDataBase::freeNodeAndRebalance(pQVar3);
  }
  return iVar2;
}
