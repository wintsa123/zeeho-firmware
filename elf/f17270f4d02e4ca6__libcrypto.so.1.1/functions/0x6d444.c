// 功能：实现 ASN1_put_eoc：设置、写入或发送数据；返回处理结果。
// 名称：ASN1_put_eoc
// 地址：0x6d444
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_put_eoc(uchar **pp)

{
  uchar *puVar1;

  puVar1 = *pp;
  *puVar1 = '\0';
  puVar1[1] = '\0';
  *pp = puVar1 + 2;
  return 2;
}
