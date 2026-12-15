// 功能：构造 ClientBootstrap 对象。
// 名称：ClientBootstrap
// 地址：0x3faf2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ClientBootstrap::ClientBootstrap(Aws::Crt::Io::EventLoopGroup&,
   Aws::Crt::Io::HostResolver&, aws_allocator*) */

ClientBootstrap * __thiscall
Aws::Crt::Io::ClientBootstrap::ClientBootstrap
          (ClientBootstrap *this,EventLoopGroup *param_1,HostResolver *param_2,
          aws_allocator *param_3)

{
  ClientBootstrapCallbackData *pCVar1;
  undefined4 uVar2;
  future<void> *this_00;
  aws_allocator *local_40;
  HostResolver *local_3c;
  EventLoopGroup *local_38;
  ClientBootstrap *local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  code *local_20;
  undefined4 local_1c;
  future afStack_18 [8];

  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  local_40 = param_3;
  local_3c = param_2;
  local_38 = param_1;
  local_34 = this;
  pCVar1 = New<Aws::Crt::Io::ClientBootstrapCallbackData,aws_allocator*&>(param_3,&local_40);
  std::
  unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
  ::unique_ptr<std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>,void>
            ((unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
              *)(this + 8),pCVar1);
  std::future<void>::future((future<void> *)(local_34 + 0xc));
  local_34[0x14] = (ClientBootstrap)0x0;
  this_00 = (future<void> *)(local_34 + 0xc);
  std::
  unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
  ::operator->((unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
                *)(local_34 + 8));
  std::promise<void>::get_future();
  std::future<void>::operator=(this_00,afStack_18);
  std::future<void>::~future((future<void> *)afStack_18);
  local_2c = EventLoopGroup::GetUnderlyingHandle(local_38);
  local_24 = (**(code **)(*(int *)local_3c + 0x10))(local_3c);
  local_28 = (**(code **)(*(int *)local_3c + 0xc))(local_3c);
  local_20 = ClientBootstrapCallbackData::OnShutdownComplete;
  local_1c = std::
             unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
             ::get((unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
                    *)(local_34 + 8));
  uVar2 = aws_client_bootstrap_new(local_40,&local_2c);
  *(undefined4 *)local_34 = uVar2;
  if (*(int *)local_34 == 0) {
    uVar2 = aws_last_error();
    *(undefined4 *)(local_34 + 4) = uVar2;
  }
  return local_34;
}
