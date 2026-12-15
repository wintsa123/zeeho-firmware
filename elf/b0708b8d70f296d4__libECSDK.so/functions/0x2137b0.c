// 功能：实现 i2d_ASN1_bytes：处理相关业务逻辑；调用 i2d_ASN1_BIT_STRING、ASN1_object_size、ASN1_put_object、memcpy，根据条件分支处理，返回处理结果。
// 名称：i2d_ASN1_bytes
// 地址：0x2137b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_ASN1_bytes(ASN1_STRING *a,uchar **pp,int tag,int xclass)

{
  int iVar1;
  int length;
  uchar *local_24 [2];

  iVar1 = 0;
  if (a != (ASN1_STRING *)0x0) {
    if (tag == 3) {
      iVar1 = i2d_ASN1_BIT_STRING(a,pp);
      return iVar1;
    }
    length = a->length;
    iVar1 = ASN1_object_size(0,length,tag);
    if (pp != (uchar **)0x0) {
      local_24[0] = *pp;
      ASN1_put_object(local_24,(uint)(tag - 0x10U < 2),length,tag,xclass);
      memcpy(local_24[0],a->data,a->length);
      *pp = local_24[0] + a->length;
    }
  }
  return iVar1;
}
