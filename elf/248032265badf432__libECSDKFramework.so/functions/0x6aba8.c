// 功能：ECUtil::getTickCount，获取单调时钟毫秒时间戳。
// 名称：getTickCount
// 地址：0x6aba8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECUtil::getTickCount() */

void ECSDKFrameWork::ECUtil::getTickCount(void)

{
  undefined4 local_10;
  undefined4 uStack_c;

  std::chrono::_V2::steady_clock::now();
  __aeabi_ldivmod(local_10,uStack_c,1000000,0);
  return;
}
