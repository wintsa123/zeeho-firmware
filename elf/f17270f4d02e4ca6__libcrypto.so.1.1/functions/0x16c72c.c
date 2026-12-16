// 功能：实现 X509V3_EXT_add：设置、写入或发送数据；调用 OPENSSL_sk_new、OPENSSL_sk_push、ERR_put_error，使用字符串 "crypto/x509v3/v3_lib.c"，并访问全局量 DAT_001df5a8，根据条件分支处理。
// 名称：X509V3_EXT_add
// 地址：0x16c72c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509V3_EXT_add(X509V3_EXT_METHOD *ext)

{
  int iVar1;

  if (DAT_001df5a8 == 0) {
    DAT_001df5a8 = OPENSSL_sk_new(&LAB_0016c6fc_1);
    if (DAT_001df5a8 == 0) {
      iVar1 = 0x1d;
      goto LAB_0016c76c;
    }
  }
  iVar1 = OPENSSL_sk_push(DAT_001df5a8,ext);
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = 0x21;
LAB_0016c76c:
  ERR_put_error(0x22,0x68,0x41,"crypto/x509v3/v3_lib.c",iVar1);
  return 0;
}
