// 功能：析构 function 对象。
// 名称：~function
// 地址：0x3add5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<std::shared_ptr<Aws::Http::HttpResponse> ()>::~function() */

function<std::shared_ptr<Aws::Http::HttpResponse>()> * __thiscall
std::function<std::shared_ptr<Aws::Http::HttpResponse>()>::~function
          (function<std::shared_ptr<Aws::Http::HttpResponse>()> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
