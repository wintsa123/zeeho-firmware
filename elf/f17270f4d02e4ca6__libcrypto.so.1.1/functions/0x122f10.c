// 功能：实现 OCSP_accept_responses_new：初始化、分配或创建对象并建立所需关联；调用 OPENSSL_sk_new_null、OBJ_txt2nid、OBJ_nid2obj、OPENSSL_sk_push、X509V3_EXT_i2d，操作全局量 LAB_00122f4e，根据条件分支处理，包含循环遍历。
// 名称：OCSP_accept_responses_new
// 地址：0x122f10
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_EXTENSION * OCSP_accept_responses_new(char **oids)

{
  void *ext_struc;
  char *s;
  int n;
  ASN1_OBJECT *pAVar1;
  X509_EXTENSION *pXVar2;

  ext_struc = (void *)OPENSSL_sk_new_null();
  if (ext_struc == (void *)0x0) {
    pXVar2 = (X509_EXTENSION *)0x0;
  }
  else {
    if (oids != (char **)0x0) {
      s = *oids;
      while (s != (char *)0x0) {
        while ((n = OBJ_txt2nid(s), n == 0 ||
               (pAVar1 = OBJ_nid2obj(n), pAVar1 == (ASN1_OBJECT *)0x0))) {
          oids = oids + 1;
          s = *oids;
          if (s == (char *)0x0) goto LAB_00122f4e;
        }
        OPENSSL_sk_push(ext_struc);
        oids = oids + 1;
        s = *oids;
      }
    }
LAB_00122f4e:
    pXVar2 = X509V3_EXT_i2d(0x170,0,ext_struc);
  }
  OPENSSL_sk_pop_free(ext_struc,ASN1_OBJECT_free + 1);
  return pXVar2;
}
