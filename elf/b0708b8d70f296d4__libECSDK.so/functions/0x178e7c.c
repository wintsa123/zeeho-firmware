// 功能：构造 Exception 对象。
// 名称：Exception
// 地址：0x178e7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Exception::Exception(std::__cxx11::string const&) */

Exception * __thiscall Json::Exception::Exception(Exception *this,string *param_1)

{
  *(undefined ***)this = &PTR__Exception_00322890;
  *(Exception **)(this + 4) = this + 0xc;
  FUN_00178ce4(this + 4,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1);
  return this;
}
