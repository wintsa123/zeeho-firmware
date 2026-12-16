// 功能：实现 freeBuffer：清理、释放相关资源或注销对象；调用 android::IPCThreadState::freeBuffer、Parcel::closeFileDescriptors、self、Parcel::writeInt32、Parcel::writePointer，根据条件分支处理，返回处理结果。
// 名称：freeBuffer
// 地址：0x2d670
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::freeBuffer(android::Parcel*, unsigned char const*, unsigned int, void
   const*, unsigned int, void*) */

void android::IPCThreadState::freeBuffer
               (Parcel *param_1,uchar *param_2,uint param_3,void *param_4,uint param_5,void *param_6
               )

{
  int iVar1;

  if (param_1 != (Parcel *)0x0) {
    Parcel::closeFileDescriptors(param_1);
  }
  iVar1 = self();
  Parcel::writeInt32(iVar1 + 0x60U);
  Parcel::writePointer(iVar1 + 0x60U);
  return;
}
