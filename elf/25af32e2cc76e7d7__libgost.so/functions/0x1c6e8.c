// 功能：读取 encryption_params。
// 名称：get_encryption_params
// 地址：0x1c6e8
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined1 *
get_encryption_params(ASN1_OBJECT *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  char *s;
  undefined1 *puVar3;
  undefined1 *puVar4;

  if (param_1 == (ASN1_OBJECT *)0x0) {
    s = (char *)get_gost_engine_param();
    if ((s == (char *)0x0) || (*s == '\0')) {
      return gost_cipher_list + 0xc;
    }
    iVar2 = OBJ_txt2nid(s);
    if (iVar2 == 0) {
      ERR_GOST_error(0x67,0x6b,"gost_crypt.c",0x97,param_4);
      return (undefined1 *)0x0;
    }
  }
  else {
    iVar2 = OBJ_obj2nid(param_1);
  }
  if (gost_cipher_list._4_4_ != 0) {
    puVar4 = gost_cipher_list;
    if (gost_cipher_list._0_4_ == iVar2) {
      return gost_cipher_list;
    }
    while (puVar3 = puVar4 + 0xc, *(int *)(puVar4 + 0x10) != 0) {
      piVar1 = (int *)(puVar4 + 0xc);
      puVar4 = puVar3;
      if (*piVar1 == iVar2) {
        return puVar3;
      }
    }
  }
  ERR_GOST_error(0x67,0x6a,"gost_crypt.c",0xa0,param_4);
  return (undefined1 *)0x0;
}
