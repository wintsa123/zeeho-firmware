// 功能：实现 OBJ_create：初始化、分配或创建对象并建立所需关联；调用 a2d_ASN1_OBJECT、CRYPTO_malloc、ERR_put_error、OBJ_new_nid、ASN1_OBJECT_create，使用字符串 "obj_dat.c"，根据条件分支处理，返回处理结果。
// 名称：OBJ_create
// 地址：0x1c0798
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OBJ_create(char *oid,char *sn,char *ln)

{
  int iVar1;
  uchar *out;
  int len;
  ASN1_OBJECT *obj;

  iVar1 = a2d_ASN1_OBJECT((uchar *)0x0,0,oid,-1);
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  else {
    out = CRYPTO_malloc(iVar1,"obj_dat.c",0x318);
    if (out == (uchar *)0x0) {
      ERR_put_error(8,100,0x41,"obj_dat.c",0x319);
      return 0;
    }
    len = a2d_ASN1_OBJECT(out,iVar1,oid,-1);
    iVar1 = 0;
    obj = (ASN1_OBJECT *)0x0;
    if (len != 0) {
      iVar1 = OBJ_new_nid(1);
      obj = ASN1_OBJECT_create(iVar1,out,len,sn,ln);
      iVar1 = 0;
      if (obj != (ASN1_OBJECT *)0x0) {
        iVar1 = OBJ_add_object(obj);
      }
    }
    ASN1_OBJECT_free(obj);
    CRYPTO_free(out);
  }
  return iVar1;
}
