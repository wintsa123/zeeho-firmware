// 功能：通过过程链接表转发对 android::ProcessState::setContextObject 的调用。
// 名称：setContextObject
// 地址：0x27810
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void android::ProcessState::setContextObject(sp *param_1,String16 *param_2)

{
  setContextObject(param_1,param_2);
  return;
}
