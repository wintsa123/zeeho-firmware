// 功能：实现 CMS_get1_crls：查询、读取或获取所需数据；调用 OBJ_obj2nid、sk_num、sk_value、sk_new_null、sk_push，使用字符串 "cms_lib.c"，并访问全局量 LAB_00226ba0，根据条件分支处理。
// 名称：CMS_get1_crls
// 地址：0x226b7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_X509_CRL * CMS_get1_crls(CMS_ContentInfo *cms)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  _STACK *st;

  iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)cms);
  if (iVar1 == 0x16) {
    puVar5 = (undefined4 *)(*(int *)(cms + 4) + 0x10);
    if (puVar5 != (undefined4 *)0x0) {
LAB_00226ba0:
      st = (_STACK *)0x0;
      iVar1 = 0;
      while( true ) {
        do {
          iVar2 = sk_num((_STACK *)*puVar5);
          iVar4 = iVar1 + 1;
          if (iVar2 <= iVar1) {
            return (stack_st_X509_CRL *)st;
          }
          piVar3 = sk_value((_STACK *)*puVar5,iVar1);
          iVar1 = iVar4;
        } while (*piVar3 != 0);
        if (st == (_STACK *)0x0) {
          st = sk_new_null();
          if (st == (_STACK *)0x0) {
            return (stack_st_X509_CRL *)0x0;
          }
          iVar2 = sk_push(st,(void *)piVar3[1]);
        }
        else {
          iVar2 = sk_push(st,(void *)piVar3[1]);
        }
        if (iVar2 == 0) break;
        CRYPTO_add_lock((int *)(piVar3[1] + 0xc),1,6,"cms_lib.c",0x253);
      }
      sk_pop_free(st,X509_CRL_free);
      return (stack_st_X509_CRL *)0x0;
    }
  }
  else if (iVar1 == 0x17) {
    if (*(int *)(*(int *)(cms + 4) + 4) != 0) {
      puVar5 = (undefined4 *)(*(int *)(*(int *)(cms + 4) + 4) + 4);
      goto LAB_00226ba0;
    }
  }
  else {
    ERR_put_error(0x2e,0x84,0x98,"cms_lib.c",499);
  }
  return (stack_st_X509_CRL *)0x0;
}
