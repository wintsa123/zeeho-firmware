// 功能：构造 ECSDKConfig 对象。
// 名称：ECSDKConfig
// 地址：0x5dcb8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKConfig::ECSDKConfig(std::__cxx11::string const&, std::__cxx11::string
   const&, std::__cxx11::string const&) */

ECSDKConfig * __thiscall
ECSDKFrameWork::ECSDKConfig::ECSDKConfig
          (ECSDKConfig *this,string *param_1,string *param_2,string *param_3)

{
  ECSDKConfigPrivate *this_00;

  this_00 = operator_new(0x38);
  ECSDKConfigPrivate::ECSDKConfigPrivate(this_00);
  *(ECSDKConfigPrivate **)this = this_00;
  setUUID((string *)this);
  setVersion((string *)this);
  setWorkSpace((string *)this);
  return this;
}
