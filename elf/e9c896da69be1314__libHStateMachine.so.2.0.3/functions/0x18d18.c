// 功能：实现 invokeEnterMethods：解析输入并执行相应处理流程；调用 HierarchicalStateMachine::SmHandler::invokeEnterMethods、AutoTrace::AutoTrace、AutoTrace::~AutoTrace，使用字符串 "SmHandler"，包含循环遍历，读写参数对象字段。
// 名称：invokeEnterMethods
// 地址：0x18d18
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::invokeEnterMethods(int) */

void __thiscall HierarchicalStateMachine::SmHandler::invokeEnterMethods(SmHandler *this,int param_1)

{
  AutoTrace aAStack_4c [52];

  AutoTrace::AutoTrace(aAStack_4c,"SmHandler","invokeEnterMethods",true);
  for (; param_1 <= *(int *)(this + 0xa0); param_1 = param_1 + 1) {
    (**(code **)(**(int **)(*(int *)(*(int *)(this + 0x94) + param_1 * 8 + 4) + 4) + 8))();
    *(undefined1 *)(*(int *)(*(int *)(this + 0x94) + param_1 * 8 + 4) + 0x10) = 1;
  }
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}
