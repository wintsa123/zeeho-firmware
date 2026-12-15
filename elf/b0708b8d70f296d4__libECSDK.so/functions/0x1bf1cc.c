// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_lock、lh_new、lh_retrieve、CRYPTO_malloc、sk_new_null，使用字符串 "ex_data.c"，并访问全局量 DAT_00372758，根据条件分支处理。
// 名称：FUN_001bf1cc
// 地址：0x1bf1cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001bf1cc(undefined4 param_1)

{
  undefined4 *ptr;
  _STACK *p_Var1;
  undefined4 *puVar2;
  undefined4 local_2c [4];

  if (DAT_00372758 == (_LHASH *)0x0) {
    CRYPTO_lock(9,2,"ex_data.c",0x116);
    if ((DAT_00372758 == (_LHASH *)0x0) &&
       (DAT_00372758 = lh_new((LHASH_HASH_FN_TYPE)&LAB_001bf184_1,
                              (LHASH_COMP_FN_TYPE)&LAB_001bf188_1), DAT_00372758 == (_LHASH *)0x0))
    {
      CRYPTO_lock(10,2,"ex_data.c",0x119);
      return (undefined4 *)0x0;
    }
    CRYPTO_lock(10,2,"ex_data.c",0x119);
  }
  local_2c[0] = param_1;
  CRYPTO_lock(9,2,"ex_data.c",0x13e);
  ptr = lh_retrieve(DAT_00372758,local_2c);
  if (ptr != (undefined4 *)0x0) {
LAB_001bf204:
    CRYPTO_lock(10,2,"ex_data.c",0x156);
    return ptr;
  }
  ptr = CRYPTO_malloc(0xc,"ex_data.c",0x141);
  if (ptr != (undefined4 *)0x0) {
    *ptr = param_1;
    ptr[2] = 0;
    p_Var1 = sk_new_null();
    ptr[1] = p_Var1;
    if (p_Var1 != (_STACK *)0x0) {
      lh_insert(DAT_00372758,ptr);
      puVar2 = lh_retrieve(DAT_00372758,local_2c);
      if (ptr == puVar2) goto LAB_001bf204;
      sk_free((_STACK *)ptr[1]);
      CRYPTO_free(ptr);
      CRYPTO_lock(10,2,"ex_data.c",0x156);
      if (puVar2 != (undefined4 *)0x0) {
        return puVar2;
      }
      goto LAB_001bf2b2;
    }
    CRYPTO_free(ptr);
  }
  CRYPTO_lock(10,2,"ex_data.c",0x156);
LAB_001bf2b2:
  ERR_put_error(0xf,0x69,0x41,"ex_data.c",0x158);
  return (undefined4 *)0x0;
}
