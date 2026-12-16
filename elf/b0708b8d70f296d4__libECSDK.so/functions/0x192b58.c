// 功能：SockUtil：设置 SendTimeOut。
// 名称：setSendTimeOut
// 地址：0x192b58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SockUtil::setSendTimeOut(int, int) */

undefined4 CarbitECSDK::SockUtil::setSendTimeOut(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_10 [2];

  local_10[1] = 0;
  local_10[0] = param_2;
  iVar1 = setsockopt(param_1,1,0x15,local_10,8);
  uVar4 = 0;
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    ecLog(1,4,"ERROR","[SockUtil]open: failed to setsockopt SO_SNDTIMEO, %s",pcVar3);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
