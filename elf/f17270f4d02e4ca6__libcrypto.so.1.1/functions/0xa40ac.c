// 功能：实现 i2d_SCT_LIST：处理相关业务逻辑；调用 i2o_SCT_LIST、i2d_ASN1_OCTET_STRING、CRYPTO_free，根据条件分支处理，返回处理结果。
// 名称：i2d_SCT_LIST
// 地址：0xa40ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_SCT_LIST(undefined4 param_1,uchar **param_2)

{
  int iVar1;
  ASN1_OCTET_STRING local_20;

  local_20.data = (uchar *)0x0;
  iVar1 = i2o_SCT_LIST(param_1,&local_20.data);
  if (iVar1 != -1) {
    local_20.length = iVar1;
    iVar1 = i2d_ASN1_OCTET_STRING(&local_20,param_2);
    CRYPTO_free(local_20.data);
  }
  return iVar1;
}
