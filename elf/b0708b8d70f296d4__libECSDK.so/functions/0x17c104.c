// 功能：析构 LogicError 对象。
// 名称：~LogicError
// 地址：0x17c104
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::LogicError::~LogicError() */

LogicError * __thiscall Json::LogicError::~LogicError(LogicError *this)

{
  *(undefined ***)this = &PTR__LogicError_00322870;
  Exception::~Exception((Exception *)this);
  operator_delete(this);
  return this;
}
