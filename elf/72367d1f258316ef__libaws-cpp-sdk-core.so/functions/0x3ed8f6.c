// 功能：Delegate 凭证获取回调：调用用户 std::function<std::shared_ptr<Credentials>()> 取凭证，经 GetUnderlyingHandle 取出 aws_credentials* 并连同错误码 0 传给底层回调。
// 名称：FUN_003ed8f6
// 地址：0x3ed8f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003ed8f6(undefined4 param_1,code *param_2,undefined4 param_3)

{
  Credentials *this;
  function<std::shared_ptr<Aws::Crt::Auth::Credentials>()> afStack_20 [8];
  undefined4 local_18;
  undefined4 local_14;

  local_14 = param_1;
  std::function<std::shared_ptr<Aws::Crt::Auth::Credentials>()>::operator()(afStack_20);
  this = (Credentials *)
         std::
         __shared_ptr_access<Aws::Crt::Auth::Credentials,(__gnu_cxx::_Lock_policy)2,false,false>::
         operator->((__shared_ptr_access<Aws::Crt::Auth::Credentials,(__gnu_cxx::_Lock_policy)2,false,false>
                     *)afStack_20);
  local_18 = Aws::Crt::Auth::Credentials::GetUnderlyingHandle(this);
  (*param_2)(local_18,0,param_3);
  std::shared_ptr<Aws::Crt::Auth::Credentials>::~shared_ptr
            ((shared_ptr<Aws::Crt::Auth::Credentials> *)afStack_20);
  return 0;
}
