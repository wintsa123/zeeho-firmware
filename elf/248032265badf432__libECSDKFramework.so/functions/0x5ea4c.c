// 功能：ECSDKFrameworkImpl：读取 ECCallback。
// 名称：getECCallback
// 地址：0x5ea4c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::getECCallback() */

undefined4 __thiscall ECSDKFrameWork::ECSDKFrameworkImpl::getECCallback(ECSDKFrameworkImpl *this)

{
  return *(undefined4 *)(this + 0xf4);
}
