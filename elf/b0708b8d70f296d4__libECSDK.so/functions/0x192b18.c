// 功能：SockUtil：设置 NoDelay。
// 名称：setNoDelay
// 地址：0x192b18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SockUtil::setNoDelay(int, bool) */

int CarbitECSDK::SockUtil::setNoDelay(int param_1,bool param_2)

{
  int iVar1;
  uint local_14 [2];

  local_14[0] = (uint)param_2;
  iVar1 = setsockopt(param_1,6,1,local_14,4);
  if (iVar1 != 0) {
    ecLog(1,4,"ERROR","[SockUtil]setsockopt TCP_NODELAY failed");
  }
  return iVar1;
}
