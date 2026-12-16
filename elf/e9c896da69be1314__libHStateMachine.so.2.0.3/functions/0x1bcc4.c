// 功能：Looper：设置 名称。
// 名称：setName
// 地址：0x1bcc4
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Looper::setName(char const*) */

void __thiscall HierarchicalStateMachine::Looper::setName(Looper *this,char *param_1)

{
  AutoTrace aAStack_44 [52];

  AutoTrace::AutoTrace(aAStack_44,"Looper","setName",true);
  std::__cxx11::string::operator=((string *)(this + 0x50),param_1);
  AutoTrace::~AutoTrace(aAStack_44);
  return;
}
