// 功能：ECContext：设置 DisableAoaHID。
// 名称：setDisableAoaHID
// 地址：0x11b87c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::setDisableAoaHID(bool) */

void __thiscall CarbitECSDK::ECContext::setDisableAoaHID(ECContext *this,bool param_1)

{
  if (this[0x2993] != (ECContext)0x0) {
    this[0x298c] = (ECContext)param_1;
    return;
  }
  if (param_1) {
    ecLog(1,3,&DAT_0029ecec,
          "[ECContext]setDisableAoaHID fail,because register aoa hid fail,mDisableAoaHID=%d,mIsSupportAOAHID=%d,flag=%d"
          ,this[0x298c],0,1);
    return;
  }
  return;
}
