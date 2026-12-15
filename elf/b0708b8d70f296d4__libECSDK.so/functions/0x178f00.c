// 功能：实现 throwRuntimeError：构造异常对象并抛出异常；调用 Json::throwRuntimeError、__cxa_allocate_exception、RuntimeError::RuntimeError、__cxa_throw，返回处理结果。
// 名称：throwRuntimeError
// 地址：0x178f00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::throwRuntimeError(std::__cxx11::string const&) */

void Json::throwRuntimeError(string *param_1)

{
  RuntimeError *this;

  this = (RuntimeError *)__cxa_allocate_exception(0x1c);
  RuntimeError::RuntimeError(this,param_1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&RuntimeError::typeinfo,RuntimeError::~RuntimeError);
}
