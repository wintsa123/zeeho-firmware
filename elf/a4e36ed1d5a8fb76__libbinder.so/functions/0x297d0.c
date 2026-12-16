// 功能：BpBinder：处理 FirstRef 事件。
// 名称：onFirstRef
// 地址：0x297d0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::onFirstRef() */

void android::BpBinder::onFirstRef(void)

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
