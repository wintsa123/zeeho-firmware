// 功能：析构 function 对象。
// 名称：~function
// 地址：0x3f7892
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Crt::Http::HttpStream&, int)>::~function() */

function<void(Aws::Crt::Http::HttpStream&,int)> * __thiscall
std::function<void(Aws::Crt::Http::HttpStream&,int)>::~function
          (function<void(Aws::Crt::Http::HttpStream&,int)> *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
