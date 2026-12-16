// 功能：析构 function 对象。
// 名称：~function
// 地址：0x312cb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<bool (Aws::Http::HttpRequest const*)>::~function() */

function<bool(Aws::Http::HttpRequest_const*)> * __thiscall
std::function<bool(Aws::Http::HttpRequest_const*)>::~function
          (function<bool(Aws::Http::HttpRequest_const*)> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
