// 功能：实现 OBJ_dup：处理相关业务逻辑；调用 ASN1_OBJECT_new、ERR_put_error、CRYPTO_malloc、memcpy、strlen，使用字符串 "obj_lib.c"，并访问全局量 LAB_001c0a14，根据条件分支处理。
// 名称：OBJ_dup
// 地址：0x1c0938
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OBJECT * OBJ_dup(ASN1_OBJECT *o)

{
  ASN1_OBJECT *ptr;
  uchar *__dest;
  char **ppcVar1;
  char *__dest_00;
  int iVar2;
  size_t sVar3;

  if (o == (ASN1_OBJECT *)0x0) {
    return (ASN1_OBJECT *)0x0;
  }
  if (-1 < o->flags << 0x1f) {
    return o;
  }
  ptr = ASN1_OBJECT_new();
  if (ptr == (ASN1_OBJECT *)0x0) {
    ERR_put_error(8,0x65,0xd,"obj_lib.c",0x50);
    return (ASN1_OBJECT *)0x0;
  }
  __dest = CRYPTO_malloc(o->length,"obj_lib.c",0x53);
  if (__dest == (uchar *)0x0) {
    ERR_put_error(8,0x65,0x41,"obj_lib.c",0x73);
    goto LAB_001c0a14;
  }
  sVar3 = o->length;
  if (o->data != (uchar *)0x0) {
    memcpy(__dest,o->data,sVar3);
    sVar3 = o->length;
  }
  iVar2 = o->nid;
  ptr->ln = (char **)0x0;
  ppcVar1 = o->ln;
  ptr->length = sVar3;
  ptr->data = __dest;
  ptr->nid = iVar2;
  ptr->sn = (char *)0x0;
  if (ppcVar1 == (char **)0x0) {
    ppcVar1 = (char **)0x0;
LAB_001c09b4:
    if (o->sn == (char *)0x0) {
LAB_001c09e0:
      ptr->flags = o->flags | 0xd;
      return ptr;
    }
    sVar3 = strlen(o->sn);
    __dest_00 = CRYPTO_malloc(sVar3 + 1,"obj_lib.c",0x68);
    if (__dest_00 != (char *)0x0) {
      memcpy(__dest_00,o->sn,sVar3 + 1);
      ptr->sn = __dest_00;
      goto LAB_001c09e0;
    }
    ERR_put_error(8,0x65,0x41,"obj_lib.c",0x73);
    if (ppcVar1 != (char **)0x0) {
      CRYPTO_free(ppcVar1);
    }
  }
  else {
    sVar3 = strlen((char *)ppcVar1);
    ppcVar1 = CRYPTO_malloc(sVar3 + 1,"obj_lib.c",0x5f);
    if (ppcVar1 != (char **)0x0) {
      memcpy(ppcVar1,o->ln,sVar3 + 1);
      ptr->ln = ppcVar1;
      goto LAB_001c09b4;
    }
    ERR_put_error(8,0x65,0x41,"obj_lib.c",0x73);
  }
  CRYPTO_free(__dest);
LAB_001c0a14:
  CRYPTO_free(ptr);
  return (ASN1_OBJECT *)0x0;
}
