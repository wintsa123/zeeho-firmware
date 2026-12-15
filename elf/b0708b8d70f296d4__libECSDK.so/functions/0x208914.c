// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、ERR_put_error、ECDSA_get_default_method、ENGINE_get_default_ECDSA、ENGINE_get_ECDSA，使用字符串 "ecs_lib.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00208914
// 地址：0x208914
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00208914(int param_1)

{
  undefined4 *ptr;
  ECDSA_METHOD *pEVar1;
  ENGINE *e;

  if (param_1 == 0) {
    ptr = (undefined4 *)0x0;
  }
  else {
    ptr = CRYPTO_malloc(0x18,"ecs_lib.c",0x77);
    if (ptr == (undefined4 *)0x0) {
      ERR_put_error(0x2a,100,0x41,"ecs_lib.c",0x79);
    }
    else {
      *ptr = 0;
      pEVar1 = ECDSA_get_default_method();
      ptr[1] = 0;
      ptr[3] = pEVar1;
      e = ENGINE_get_default_ECDSA();
      ptr[1] = e;
      if (e == (ENGINE *)0x0) {
        pEVar1 = (ECDSA_METHOD *)ptr[3];
      }
      else {
        pEVar1 = ENGINE_get_ECDSA(e);
        ptr[3] = pEVar1;
        if (pEVar1 == (ECDSA_METHOD *)0x0) {
          ERR_put_error(0x2a,100,0x26,"ecs_lib.c",0x87);
          ENGINE_finish((ENGINE *)ptr[1]);
          CRYPTO_free(ptr);
          return (undefined4 *)0x0;
        }
      }
      ptr[2] = *(undefined4 *)(pEVar1 + 0x10);
      CRYPTO_new_ex_data(0xc,ptr,(CRYPTO_EX_DATA *)(ptr + 4));
    }
  }
  return ptr;
}
