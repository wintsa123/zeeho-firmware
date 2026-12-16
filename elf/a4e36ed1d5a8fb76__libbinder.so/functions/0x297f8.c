// 功能：BpBinder：处理 LastStrongRef 事件。
// 名称：onLastStrongRef
// 地址：0x297f8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::onLastStrongRef(void const*) */

void android::BpBinder::onLastStrongRef(void *param_1)

{
  int iVar1;

  iVar1 = IPCThreadState::self();
  if (iVar1 == 0) {
    return;
  }
  Parcel::writeInt32(iVar1 + 0x60);
  Parcel::writeInt32(iVar1 + 0x60);
  return;
}
