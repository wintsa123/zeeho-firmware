// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_id、EVP_PKEY_get0_EC_KEY、EC_KEY_get0_group、EC_GROUP_get_curve_name，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0015ac68
// 地址：0x15ac68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0015ac68(EVP_PKEY *param_1,int param_2,uint *param_3)

{
  int iVar1;
  EC_KEY *key;
  EC_GROUP *group;
  undefined4 uVar2;

  if (param_1 == (EVP_PKEY *)0x0) {
    return 0x39;
  }
  iVar1 = EVP_PKEY_id(param_1);
  if (iVar1 == 0x198) {
    key = (EC_KEY *)EVP_PKEY_get0_EC_KEY(param_1);
    group = EC_KEY_get0_group(key);
    if (group != (EC_GROUP *)0x0) {
      iVar1 = EC_GROUP_get_curve_name(group);
      if (iVar1 == 0x2cb) {
        if (param_2 != -1 && param_2 != 0x31b) {
          return 0x3b;
        }
        if ((int)(*param_3 << 0xe) < 0) {
          *param_3 = *param_3 & 0xfffeffff;
          return 0;
        }
        return 0x3c;
      }
      if (iVar1 != 0x19f) {
        return 0x3a;
      }
      if (param_2 != -1 && param_2 != 0x31a) {
        return 0x3b;
      }
      if ((*param_3 & 0x10000) == 0) {
        uVar2 = 0x3c;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
  }
  return 0x39;
}
