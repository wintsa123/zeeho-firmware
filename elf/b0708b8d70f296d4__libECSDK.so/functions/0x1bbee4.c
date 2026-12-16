// 功能：实现 PKCS7_cert_from_signer_info：处理相关业务逻辑；调用 OBJ_obj2nid、X509_find_by_issuer_and_serial，根据条件分支处理，返回处理结果。
// 名称：PKCS7_cert_from_signer_info
// 地址：0x1bbee4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509 * PKCS7_cert_from_signer_info(PKCS7 *p7,PKCS7_SIGNER_INFO *si)

{
  X509 *pXVar1;
  int iVar2;

  iVar2 = OBJ_obj2nid(p7->type);
  if (iVar2 == 0x16) {
    pXVar1 = X509_find_by_issuer_and_serial
                       (((p7->d).sign)->cert,si->issuer_and_serial->issuer,
                        si->issuer_and_serial->serial);
    return pXVar1;
  }
  return (X509 *)0x0;
}
