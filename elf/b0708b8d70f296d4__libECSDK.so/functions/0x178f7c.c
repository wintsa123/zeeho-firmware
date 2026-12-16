// 功能：实现 throwLogicError：构造异常对象并抛出异常；调用 Json::throwLogicError、__cxa_allocate_exception、LogicError::LogicError、__cxa_throw，返回处理结果。
// 名称：throwLogicError
// 地址：0x178f7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::throwLogicError(std::__cxx11::string const&) */

void Json::throwLogicError(string *param_1)

{
  LogicError *this;

  this = (LogicError *)__cxa_allocate_exception(0x1c);
  LogicError::LogicError(this,param_1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&LogicError::typeinfo,LogicError::~LogicError);
}
