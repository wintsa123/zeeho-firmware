// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x3fe5ca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Crt::Io::HostResolver&, std::vector<aws_host_address,
   Aws::Crt::StlAllocator<aws_host_address> > const&,
   int)>::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::Io::HostResolver&, std::vector<aws_host_address,
   Aws::Crt::StlAllocator<aws_host_address> > const&, int) const */

void __thiscall
std::
function<void(Aws::Crt::Io::HostResolver&,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&,int)>
::operator()(function<void(Aws::Crt::Io::HostResolver&,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&,int)>
             *this,HostResolver *param_1,vector *param_2,int param_3)

{
  function<void(Aws::Crt::Io::HostResolver&,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&,int)>
  *pfVar1;
  int iVar2;
  HostResolver *pHVar3;
  vector *pvVar4;
  int *piVar5;
  code *pcVar6;
  int local_28;
  vector *local_24;
  HostResolver *local_20;
  function<void(Aws::Crt::Io::HostResolver&,std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&,int)>
  *local_1c;

  local_28 = param_3;
  local_24 = param_2;
  local_20 = param_1;
  local_1c = this;
  iVar2 = _Function_base::_M_empty((_Function_base *)this);
  if (iVar2 != 0) {
    std::__throw_bad_function_call();
  }
  pfVar1 = local_1c;
  pcVar6 = *(code **)(local_1c + 0xc);
  pHVar3 = forward<Aws::Crt::Io::HostResolver&>((type *)local_20);
  pvVar4 = forward<std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&>
                     ((type *)local_24);
  piVar5 = forward<int>((type *)&local_28);
  (*pcVar6)(pfVar1,pHVar3,pvVar4,piVar5);
  return;
}
