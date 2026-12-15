// 功能：实现 SXNET_add_id_asc：设置、写入或发送数据；调用 s2i_ASN1_INTEGER、ERR_put_error、strlen、SXNET_new、ASN1_INTEGER_set，使用字符串 "v3_sxnet.c"，并访问全局量 LAB_001ec5f4，根据条件分支处理。
// 名称：SXNET_add_id_asc
// 地址：0x1ec660
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int SXNET_add_id_asc(SXNET **psx,char *zone,char *user,int userlen)

{
  ASN1_OCTET_STRING *pAVar1;
  SXNETID *a;
  int iVar2;
  ASN1_INTEGER *zone_00;
  SXNET *sx;

  zone_00 = s2i_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,zone);
  if (zone_00 == (ASN1_INTEGER *)0x0) {
    ERR_put_error(0x22,0x7d,0x83,"v3_sxnet.c",0x9d);
    return 0;
  }
  if (psx == (SXNET **)0x0 || (zone_00 == (ASN1_INTEGER *)0x0 || user == (char *)0x0)) {
    ERR_put_error(0x22,0x7e,0x6b,"v3_sxnet.c",0xbe);
    iVar2 = 0;
  }
  else {
    if (userlen == -1) {
      userlen = strlen(user);
    }
    if (0x40 < userlen) {
      ERR_put_error(0x22,0x7e,0x84,"v3_sxnet.c",0xc4);
      return 0;
    }
    sx = *psx;
    if (sx == (SXNET *)0x0) {
      sx = SXNET_new();
      if (sx == (SXNET *)0x0) {
        a = (SXNETID *)0x0;
        goto LAB_001ec5f4;
      }
      iVar2 = ASN1_INTEGER_set(sx->version,0);
      if (iVar2 == 0) {
        a = (SXNETID *)0x0;
        goto LAB_001ec5f4;
      }
      *psx = sx;
    }
    pAVar1 = SXNET_get_id_INTEGER(sx,zone_00);
    if (pAVar1 != (ASN1_OCTET_STRING *)0x0) {
      ERR_put_error(0x22,0x7e,0x85,"v3_sxnet.c",0xd0);
      return 0;
    }
    a = SXNETID_new();
    if (((a == (SXNETID *)0x0) || (iVar2 = ASN1_STRING_set(a->user,user,userlen), iVar2 == 0)) ||
       (iVar2 = sk_push(&sx->ids->stack,a), iVar2 == 0)) {
LAB_001ec5f4:
      ERR_put_error(0x22,0x7e,0x41,"v3_sxnet.c",0xe1);
      SXNETID_free(a);
      SXNET_free(sx);
      *psx = (SXNET *)0x0;
      return 0;
    }
    a->zone = zone_00;
    iVar2 = 1;
  }
  return iVar2;
}
