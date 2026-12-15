// 功能：通过过程链接表转发对 android::Parcel::releaseObjects 的调用。
// 名称：releaseObjects
// 地址：0x28440
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void android::Parcel::releaseObjects(void)

{
  releaseObjects();
  return;
}
