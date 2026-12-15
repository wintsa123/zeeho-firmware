// 功能：实现 ECDH_compute_key：处理相关业务逻辑；调用 ecdh_check，根据条件分支处理，返回处理结果。
// 名称：ECDH_compute_key
// 地址：0x20bec8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ECDH_compute_key(void *out,size_t outlen,EC_POINT *pub_key,EC_KEY *ecdh,KDF *KDF)

{
  int iVar1;

  iVar1 = ecdh_check(ecdh);
  if (iVar1 == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0020befa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(*(int *)(iVar1 + 0xc) + 4))(out,outlen,pub_key,ecdh);
  return iVar1;
}
