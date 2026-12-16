// 功能：原样返回传入的 param_1。
// 名称：_M_data_ptr<aws_credentials_provider*>
// 地址：0x3ef410
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* aws_credentials_provider** std::vector<aws_credentials_provider*,
   Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::_M_data_ptr<aws_credentials_provider*>(aws_credentials_provider**) const */

aws_credentials_provider ** __thiscall
std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::
_M_data_ptr<aws_credentials_provider*>
          (vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>> *this
          ,aws_credentials_provider **param_1)

{
  return param_1;
}
