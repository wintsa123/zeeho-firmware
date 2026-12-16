// 功能：通过过程链接表转发对 android::Parcel::writeCString 的调用。
// 名称：writeCString
// 地址：0x208bc
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Parcel::writeCString(char *param_1)

{
  writeCString(param_1);
  return;
}
