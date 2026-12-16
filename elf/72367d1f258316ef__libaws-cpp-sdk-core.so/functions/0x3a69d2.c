// 功能：析构 function 对象。
// 名称：~function
// 地址：0x3a69d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (std::shared_ptr<Aws::Crt::Http::HttpRequest> const&, int)>::~function() */

function<void(std::shared_ptr<Aws::Crt::Http::HttpRequest>const&,int)> * __thiscall
std::function<void(std::shared_ptr<Aws::Crt::Http::HttpRequest>const&,int)>::~function
          (function<void(std::shared_ptr<Aws::Crt::Http::HttpRequest>const&,int)> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
