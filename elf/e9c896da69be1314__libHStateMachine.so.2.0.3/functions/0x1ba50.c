// 功能：Handler：检查 Params。
// 名称：checkParams
// 地址：0x1ba50
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Handler::checkParams(HierarchicalStateMachine::Message&) */

bool HierarchicalStateMachine::Handler::checkParams(Message *param_1)

{
  int in_r1;
  bool bVar1;

  bVar1 = *(Message **)(in_r1 + 0x30) == param_1;
  if (!bVar1) {
    __android_log_print(6,&DAT_0001d71c,"checkParams, msg invaild");
  }
  return bVar1;
}
