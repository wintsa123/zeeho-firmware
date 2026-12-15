// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strcmp、QAbstractTransition::qt_metacast，使用字符串 "_QStateMachine_Internal::GoToStateTransition"，根据条件分支处理，返回处理结果。
// 名称：FUN_415c11fa
// 地址：0x415c11fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractTransition * FUN_415c11fa(QAbstractTransition *param_1,char *param_2)

{
  QAbstractTransition *pQVar1;
  int iVar2;

  pQVar1 = (QAbstractTransition *)0x0;
  if (param_2 != (char *)0x0) {
    iVar2 = strcmp(param_2,"_QStateMachine_Internal::GoToStateTransition");
    if (iVar2 != 0) {
      pQVar1 = (QAbstractTransition *)QAbstractTransition::qt_metacast(param_1,param_2);
      return pQVar1;
    }
    pQVar1 = param_1;
  }
  return pQVar1;
}
