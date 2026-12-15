// 功能：SockUtil：设置 NoBlocked。
// 名称：setNoBlocked
// 地址：0x192a2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SockUtil::setNoBlocked(int, bool) */

undefined4 CarbitECSDK::SockUtil::setNoBlocked(int param_1,bool param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint local_c;

  local_c = (uint)param_2;
  iVar1 = ioctl(param_1,0x5421,&local_c);
  if (iVar1 == -1) {
    ecLog(1,4,"ERROR","[SockUtil]ioctl FIONBIO failed");
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
