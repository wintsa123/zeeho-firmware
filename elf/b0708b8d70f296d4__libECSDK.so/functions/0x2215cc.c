// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、ERR_put_error、ECDH_get_default_method、ENGINE_get_default_ECDH、ENGINE_get_ECDH，使用字符串 "ech_lib.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_002215cc
// 地址：0x2215cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_002215cc(int param_1)

{
  undefined4 *ptr;
  ECDH_METHOD *pEVar1;
  ENGINE *e;

  if (param_1 == 0) {
    ptr = (undefined4 *)0x0;
  }
  else {
    ptr = CRYPTO_malloc(0x18,"ech_lib.c",0x8c);
    if (ptr == (undefined4 *)0x0) {
      ERR_put_error(0x2b,0x65,0x41,"ech_lib.c",0x8e);
    }
    else {
      *ptr = 0;
      pEVar1 = ECDH_get_default_method();
      ptr[1] = 0;
      ptr[3] = pEVar1;
      e = ENGINE_get_default_ECDH();
      ptr[1] = e;
      if (e == (ENGINE *)0x0) {
        pEVar1 = (ECDH_METHOD *)ptr[3];
      }
      else {
        pEVar1 = ENGINE_get_ECDH(e);
        ptr[3] = pEVar1;
        if (pEVar1 == (ECDH_METHOD *)0x0) {
          ERR_put_error(0x2b,0x65,0x26,"ech_lib.c",0x9c);
          ENGINE_finish((ENGINE *)ptr[1]);
          CRYPTO_free(ptr);
          return (undefined4 *)0x0;
        }
      }
      ptr[2] = *(undefined4 *)(pEVar1 + 8);
      CRYPTO_new_ex_data(0xd,ptr,(CRYPTO_EX_DATA *)(ptr + 4));
    }
  }
  return ptr;
}
