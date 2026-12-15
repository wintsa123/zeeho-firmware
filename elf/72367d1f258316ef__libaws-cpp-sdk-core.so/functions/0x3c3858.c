// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&>
// 地址：0x3c3858
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<aws_host_address, Aws::Crt::StlAllocator<aws_host_address> > const&
   std::forward<std::vector<aws_host_address, Aws::Crt::StlAllocator<aws_host_address> >
   const&>(std::remove_reference<std::vector<aws_host_address,
   Aws::Crt::StlAllocator<aws_host_address> > const&>::type&) */

vector * std::forward<std::vector<aws_host_address,Aws::Crt::StlAllocator<aws_host_address>>const&>
                   (type *param_1)

{
  return (vector *)param_1;
}
