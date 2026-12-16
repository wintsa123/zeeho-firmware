// 功能：实现 PKCS7_set_content：设置、写入或发送数据；调用 OBJ_obj2nid、PKCS7_free、ERR_put_error，使用字符串 "pk7_lib.c"，根据条件分支处理，返回处理结果。
// 名称：PKCS7_set_content
// 地址：0x1bb754
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_set_content(PKCS7 *p7,PKCS7 *p7_data)

{
  int iVar1;
  PKCS7_SIGNED *pPVar2;

  iVar1 = OBJ_obj2nid(p7->type);
  if (iVar1 == 0x16) {
    pPVar2 = (p7->d).sign;
    if (pPVar2->contents != (PKCS7 *)0x0) {
      PKCS7_free(pPVar2->contents);
      pPVar2 = (p7->d).sign;
    }
    pPVar2->contents = p7_data;
    return 1;
  }
  if (iVar1 != 0x19) {
    ERR_put_error(0x21,0x6d,0x70,"pk7_lib.c",0x96);
    return 0;
  }
  pPVar2 = (p7->d).sign;
  if ((PKCS7 *)pPVar2->cert != (PKCS7 *)0x0) {
    PKCS7_free((PKCS7 *)pPVar2->cert);
    pPVar2 = (p7->d).sign;
  }
  pPVar2->cert = (stack_st_X509 *)p7_data;
  return 1;
}
