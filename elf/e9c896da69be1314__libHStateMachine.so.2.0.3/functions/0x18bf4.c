// 功能：构造 AutoTrace 对象。
// 名称：AutoTrace
// 地址：0x18bf4
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::AutoTrace::AutoTrace(char const*, char const*, bool) */

AutoTrace * __thiscall
HierarchicalStateMachine::AutoTrace::AutoTrace
          (AutoTrace *this,char *param_1,char *param_2,bool param_3)

{
  *(undefined4 *)(this + 4) = 0;
  this[8] = (AutoTrace)0x0;
  *(AutoTrace **)this = this + 8;
  this[0x20] = (AutoTrace)0x0;
  *(AutoTrace **)(this + 0x18) = this + 0x20;
  *(undefined4 *)(this + 0x1c) = 0;
  std::__cxx11::string::operator=((string *)this,param_1);
  std::__cxx11::string::operator=((string *)(this + 0x18),param_2);
  this[0x30] = (AutoTrace)param_3;
  return this;
}
