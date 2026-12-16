// 功能：实现 OBJ_dup：处理相关业务逻辑；调用 ASN1_OBJECT_new、ERR_put_error、CRYPTO_memdup、CRYPTO_strdup、ASN1_OBJECT_free，使用字符串 "crypto/objects/obj_lib.c"，并访问全局量 LAB_00121ed2，根据条件分支处理。
// 名称：OBJ_dup
// 地址：0x121e74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_OBJECT * OBJ_dup(ASN1_OBJECT *o)

{
  ASN1_OBJECT *a;
  char **ppcVar1;
  char *pcVar2;
  uchar *puVar3;
  int iVar4;

  if (o == (ASN1_OBJECT *)0x0) {
    return (ASN1_OBJECT *)0x0;
  }
  if (-1 < o->flags << 0x1f) {
    return o;
  }
  a = ASN1_OBJECT_new();
  if (a == (ASN1_OBJECT *)0x0) {
    ERR_put_error(8,0x65,0xd,"crypto/objects/obj_lib.c",0x1c);
    return (ASN1_OBJECT *)0x0;
  }
  iVar4 = o->length;
  a->flags = o->flags | 0xd;
  if (0 < iVar4) {
    puVar3 = (uchar *)CRYPTO_memdup(o->data,iVar4,"crypto/objects/obj_lib.c",0x26);
    a->data = puVar3;
    if (puVar3 == (uchar *)0x0) goto LAB_00121ed2;
    iVar4 = o->length;
  }
  ppcVar1 = o->ln;
  a->nid = o->nid;
  a->length = iVar4;
  if (ppcVar1 != (char **)0x0) {
    ppcVar1 = (char **)CRYPTO_strdup((char *)ppcVar1,"crypto/objects/obj_lib.c",0x2c);
    a->ln = ppcVar1;
    if (ppcVar1 == (char **)0x0) goto LAB_00121ed2;
  }
  if (o->sn == (char *)0x0) {
    return a;
  }
  pcVar2 = CRYPTO_strdup(o->sn,"crypto/objects/obj_lib.c",0x2f);
  a->sn = pcVar2;
  if (pcVar2 != (char *)0x0) {
    return a;
  }
LAB_00121ed2:
  ASN1_OBJECT_free(a);
  ERR_put_error(8,0x65,0x41,"crypto/objects/obj_lib.c",0x35);
  return (ASN1_OBJECT *)0x0;
}
