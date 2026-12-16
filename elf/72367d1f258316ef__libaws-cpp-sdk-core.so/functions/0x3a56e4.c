// 功能：析构 function 对象。
// 名称：~function
// 地址：0x3a56e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Crt::Io::HostResolver&, std::vector<aws_host_address,
   Aws::Crt::StlAllocator<aws_host_address> > const&, int)>::~function() */

function<void(Aws::Crt::Io::HostResolver&,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&,int)>
* __thiscall
std::
function<void(Aws::Crt::Io::HostResolver&,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&,int)>
::~function(function<void(Aws::Crt::Io::HostResolver&,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&,int)>
            *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
