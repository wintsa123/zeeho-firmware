// 功能：调用重试判定：从上下文取 retryStrategy(+0x3c)，用 Outcome::GetError() 与额外参数调用 ShouldRetry 虚函数（与 394b8c 相同的另一实例）。
// 名称：FUN_003960dc
// 地址：0x3960dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003960dc(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;

  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Client::RetryStrategy,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(*param_1 + 0x3c));
  pcVar3 = *(code **)(*piVar1 + 0xc);
  uVar2 = Aws::Utils::
          Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          ::GetError((Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                      *)param_1[1]);
  uVar2 = (*pcVar3)(piVar1,uVar2,*(undefined4 *)param_1[2]);
  return uVar2;
}
