// 功能：GainControlImpl：读取 version。
// 名称：get_version
// 地址：0x39990
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::get_version(char*, int) const */

undefined4 webrtc::GainControlImpl::get_version(char *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  short in_r2;

  iVar1 = WebRtcAgc_Version(param_2,(int)in_r2);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xfffffffa;
  }
  return uVar2;
}
