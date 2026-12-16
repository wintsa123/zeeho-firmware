// 功能：析构 function 对象。
// 名称：~function
// 地址：0x2afcce
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Http::HttpRequest const*, long long)>::~function() */

function<void(Aws::Http::HttpRequest_const*,long_long)> * __thiscall
std::function<void(Aws::Http::HttpRequest_const*,long_long)>::~function
          (function<void(Aws::Http::HttpRequest_const*,long_long)> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
