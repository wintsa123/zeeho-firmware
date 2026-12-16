// 功能：SockUtil：设置 Reuseable。
// 名称：setReuseable
// 地址：0x1929b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SockUtil::setReuseable(int, bool, bool) */

int CarbitECSDK::SockUtil::setReuseable(int param_1,bool param_2,bool param_3)

{
  int iVar1;
  uint local_1c;

  local_1c = (uint)param_2;
  iVar1 = setsockopt(param_1,1,2,&local_1c,4);
  if (iVar1 == -1) {
    ecLog(1,4,"ERROR","[SockUtil]setsockopt SO_REUSEADDR failed");
  }
  else if (param_3) {
    iVar1 = setsockopt(param_1,1,0xf,&local_1c,4);
    if (iVar1 == -1) {
      ecLog(1,4,"ERROR","[SockUtil]setsockopt SO_REUSEPORT failed");
    }
  }
  return iVar1;
}
