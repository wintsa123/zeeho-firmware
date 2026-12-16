// 功能：析构 function 对象。
// 名称：~function
// 地址：0x17bfdc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::function<void ()>::~function() */

function<void()> * __thiscall std::function<void()>::~function(function<void()> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
