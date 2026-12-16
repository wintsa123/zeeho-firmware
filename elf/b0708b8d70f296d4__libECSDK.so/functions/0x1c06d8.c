// 功能：实现 OBJ_txt2obj：处理相关业务逻辑；调用 OBJ_sn2nid、OBJ_ln2nid、OBJ_nid2obj、a2d_ASN1_OBJECT、ASN1_object_size，使用字符串 "obj_dat.c"，根据条件分支处理，返回处理结果。
// 名称：OBJ_txt2obj
// 地址：0x1c06d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OBJECT * OBJ_txt2obj(char *s,int no_name)

{
  int iVar1;
  int num;
  uchar *ptr;
  ASN1_OBJECT *pAVar2;
  uchar *local_20;
  uchar *local_1c;

  if ((no_name == 0) && ((iVar1 = OBJ_sn2nid(s), iVar1 != 0 || (iVar1 = OBJ_ln2nid(s), iVar1 != 0)))
     ) {
    pAVar2 = OBJ_nid2obj(iVar1);
    return pAVar2;
  }
  iVar1 = a2d_ASN1_OBJECT((uchar *)0x0,0,s,-1);
  if (0 < iVar1) {
    num = ASN1_object_size(0,iVar1,6);
    ptr = CRYPTO_malloc(num,"obj_dat.c",0x1d5);
    if (ptr != (uchar *)0x0) {
      local_20 = ptr;
      ASN1_put_object(&local_20,0,iVar1,6,0);
      a2d_ASN1_OBJECT(local_20,iVar1,s,-1);
      local_1c = ptr;
      pAVar2 = d2i_ASN1_OBJECT((ASN1_OBJECT **)0x0,&local_1c,num);
      CRYPTO_free(ptr);
      return pAVar2;
    }
  }
  return (ASN1_OBJECT *)0x0;
}
