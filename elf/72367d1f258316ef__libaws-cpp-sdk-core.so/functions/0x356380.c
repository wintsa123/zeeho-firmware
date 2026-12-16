// 功能：DefaultAES_KeyWrapFactory：初始化该算法工厂的静态互斥/单例状态，供惰性构造实现对象时线程安全使用。
// 名称：InitStaticState
// 地址：0x356380
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* DefaultAES_KeyWrapFactory::InitStaticState() */

void DefaultAES_KeyWrapFactory::InitStaticState(void)

{
  function<void()> afStack_20 [20];

  if (DAT_00688f04 != '\0') {
    std::function<void()>::function<void(*)(),void,void>
              (afStack_20,Aws::Utils::Crypto::OpenSSL::init_static_state);
    Aws::Utils::GetTheLights::EnterRoom
              ((GetTheLights *)&Aws::Utils::Crypto::OpenSSL::getTheLights,(function *)afStack_20);
    std::function<void()>::~function(afStack_20);
  }
  return;
}
