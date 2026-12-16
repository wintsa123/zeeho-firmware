// 功能：通过过程链接表转发对 CMS_stream 的调用。
// 名称：CMS_stream
// 地址：0xe1db4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CMS_stream(uchar ***boundary,CMS_ContentInfo *cms)

{
  int iVar1;

  iVar1 = CMS_stream(boundary,cms);
  return iVar1;
}
