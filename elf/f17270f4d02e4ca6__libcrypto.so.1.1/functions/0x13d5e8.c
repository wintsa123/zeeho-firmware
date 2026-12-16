// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ_nid2obj、ERR_put_error、OBJ_length、i2d_X509_SIG，使用字符串 "crypto/rsa/rsa_sign.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0013d5e8
// 地址：0x13d5e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0013d5e8(undefined4 *param_1,int *param_2,int param_3,uchar *param_4,int param_5)

{
  int iVar1;
  uchar *local_44;
  X509_SIG local_40;
  X509_ALGOR local_38;
  ASN1_TYPE local_30;
  ASN1_OCTET_STRING local_28;

  local_40.algor = &local_38;
  local_44 = (uchar *)0x0;
  local_38.algorithm = OBJ_nid2obj(param_3);
  if ((local_40.algor)->algorithm == (ASN1_OBJECT *)0x0) {
    ERR_put_error(4,0x92,0x75,"crypto/rsa/rsa_sign.c",0x2c);
    return false;
  }
  iVar1 = OBJ_length((local_40.algor)->algorithm);
  if (iVar1 == 0) {
    ERR_put_error(4,0x92,0x74,"crypto/rsa/rsa_sign.c",0x30);
    return false;
  }
  local_30.value.ptr = (char *)0x0;
  local_28.length = param_5;
  (local_40.algor)->parameter = &local_30;
  local_30.type = 5;
  local_40.digest = &local_28;
  local_28.data = param_4;
  iVar1 = i2d_X509_SIG(&local_40,&local_44);
  if (-1 < iVar1) {
    *param_1 = local_44;
    *param_2 = iVar1;
  }
  return -1 < iVar1;
}
