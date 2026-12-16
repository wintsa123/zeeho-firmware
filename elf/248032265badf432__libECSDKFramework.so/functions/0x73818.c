// 功能：Json::throwRuntimeError：以给定消息构造 Json::RuntimeError 异常对象并通过 __cxa_throw 抛出，用于解析/序列化运行期错误。
// 名称：throwRuntimeError
// 地址：0x73818
// 组件：libECSDKFramework.so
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
