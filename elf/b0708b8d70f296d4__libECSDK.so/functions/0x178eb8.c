// 功能：构造 RuntimeError 对象。
// 名称：RuntimeError
// 地址：0x178eb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::RuntimeError::RuntimeError(std::__cxx11::string const&) */

RuntimeError * __thiscall Json::RuntimeError::RuntimeError(RuntimeError *this,string *param_1)

{
  Exception::Exception((Exception *)this,param_1);
  *(undefined ***)this = &PTR__RuntimeError_0032285c;
  return this;
}
