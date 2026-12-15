// 功能：std：比较两个值是否相等。
// 名称：operator==
// 地址：0x3dfacc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool
   std::TEMPNAMEPLACEHOLDERVALUE(std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>
   const&, std::move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*> const&) */

bool std::operator==(move_iterator *param_1,move_iterator *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>::base
                    ((move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*> *)param_1);
  iVar2 = move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*>::base
                    ((move_iterator<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>*> *)param_2);
  return iVar1 == iVar2;
}
