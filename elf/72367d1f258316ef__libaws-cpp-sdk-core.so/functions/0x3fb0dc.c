// 功能：设置 ClientBootstrap 关闭完成回调：把 std::function 移动到成员保存。
// 名称：SetShutdownCompleteCallback
// 地址：0x3fb0dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ClientBootstrap::SetShutdownCompleteCallback(std::function<void ()>) */

void __thiscall
Aws::Crt::Io::ClientBootstrap::SetShutdownCompleteCallback(ClientBootstrap *this,function *param_2)

{
  int iVar1;
  type *ptVar2;

  iVar1 = std::
          unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
          ::operator->((unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
                        *)(this + 8));
  ptVar2 = std::move<std::function<void()>&>(param_2);
  std::function<void()>::operator=((function<void()> *)(iVar1 + 0x10),(function *)ptVar2);
  return;
}
