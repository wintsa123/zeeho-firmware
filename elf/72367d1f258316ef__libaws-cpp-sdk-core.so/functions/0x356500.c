// 功能：DefaultSecureRandFactory：销毁该算法工厂的静态互斥/单例状态，释放全局响应资源。
// 名称：CleanupStaticState
// 地址：0x356500
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultSecureRandFactory::CleanupStaticState() */

void DefaultSecureRandFactory::CleanupStaticState(void)

{
  function<void()> afStack_20 [20];

  if (DAT_00688f04 != '\0') {
    std::function<void()>::function<void(*)(),void,void>
              (afStack_20,Aws::Utils::Crypto::OpenSSL::cleanup_static_state);
    Aws::Utils::GetTheLights::LeaveRoom
              ((GetTheLights *)&Aws::Utils::Crypto::OpenSSL::getTheLights,(function *)afStack_20);
    std::function<void()>::~function(afStack_20);
  }
  return;
}
