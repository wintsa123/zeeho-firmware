// 功能：ProcessState：读取 ContextObject。
// 名称：getContextObject
// 地址：0x2c8b0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::ProcessState::getContextObject(android::sp<android::IBinder> const&) */

sp * android::ProcessState::getContextObject(sp *param_1)

{
  getStrongProxyForHandle((int)param_1);
  return param_1;
}
