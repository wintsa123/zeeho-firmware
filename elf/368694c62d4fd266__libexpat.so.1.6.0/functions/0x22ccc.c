// 功能：实现 XmlInitUnknownEncodingNS：初始化、分配或创建对象并建立所需关联；调用 XmlInitUnknownEncoding，根据条件分支处理，读写参数对象字段。
// 名称：XmlInitUnknownEncodingNS
// 地址：0x22ccc
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XmlInitUnknownEncodingNS(void)

{
  int iVar1;

  iVar1 = XmlInitUnknownEncoding();
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x86) = 0x17;
  }
  return;
}
