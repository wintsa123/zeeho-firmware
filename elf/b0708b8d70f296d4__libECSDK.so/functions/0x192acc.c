// 功能：SockUtil：设置 CloseWait。
// 名称：setCloseWait
// 地址：0x192acc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SockUtil::setCloseWait(int, int) */

int CarbitECSDK::SockUtil::setCloseWait(int param_1,int param_2)

{
  int iVar1;
  uint local_10;
  int local_c;

  local_10 = (uint)(0 < param_2);
  local_c = param_2;
  iVar1 = setsockopt(param_1,1,0xd,&local_10,8);
  if (iVar1 == -1) {
    ecLog(1,4,"ERROR","[SockUtil]setsockopt SO_LINGER failed");
    return -1;
  }
  return iVar1;
}
