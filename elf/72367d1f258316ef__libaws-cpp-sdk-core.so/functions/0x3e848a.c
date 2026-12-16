// 功能：析构 function 对象。
// 名称：~function
// 地址：0x3e848a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void* (Aws::Crt::Io::TlsContextOptions&, Aws::Crt::Io::TlsMode,
   aws_allocator*)>::~function() */

function<void*(Aws::Crt::Io::TlsContextOptions&,Aws::Crt::Io::TlsMode,aws_allocator*)> * __thiscall
std::function<void*(Aws::Crt::Io::TlsContextOptions&,Aws::Crt::Io::TlsMode,aws_allocator*)>::
~function(function<void*(Aws::Crt::Io::TlsContextOptions&,Aws::Crt::Io::TlsMode,aws_allocator*)>
          *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
