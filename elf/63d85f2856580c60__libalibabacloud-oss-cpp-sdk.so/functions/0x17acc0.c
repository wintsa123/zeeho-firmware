// 功能：析构 function 对象。
// 名称：~function
// 地址：0x17acc0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::function<void (unsigned int, long long, long long, void*)>::~function() */

function<void(unsigned_int,long_long,long_long,void*)> * __thiscall
std::function<void(unsigned_int,long_long,long_long,void*)>::~function
          (function<void(unsigned_int,long_long,long_long,void*)> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
