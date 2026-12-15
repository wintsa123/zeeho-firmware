// 功能：整体重定位凭证提供器指针区间：对可平凡搬移的指针调用 _S_relocate 复制到新存储并返回末端。
// 名称：_S_do_relocate
// 地址：0x3efbf6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<aws_credentials_provider*, Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::_S_do_relocate(aws_credentials_provider**, aws_credentials_provider**,
   aws_credentials_provider**, Aws::Crt::StlAllocator<aws_credentials_provider*>&,
   std::integral_constant<bool, true>) */

aws_credentials_provider **
std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::
_S_do_relocate(aws_credentials_provider **param_1,aws_credentials_provider **param_2,
              aws_credentials_provider **param_3,StlAllocator *param_4)

{
  aws_credentials_provider **ppaVar1;

  ppaVar1 = __relocate_a<aws_credentials_provider**,aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                      (param_1,param_2,param_3,param_4);
  return ppaVar1;
}
