// 功能：实现 EC_KEY_new_method：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、ERR_put_error、DataMemoryBarrier、CRYPTO_THREAD_lock_new、CRYPTO_free，使用字符串 "crypto/ec/ec_kmeth.c"，并访问全局量 LAB_000c9260，根据条件分支处理。
// 名称：EC_KEY_new_method
// 地址：0xc921c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_KEY * EC_KEY_new_method(ENGINE *param_1)

{
  EC_KEY *key;
  int iVar1;
  undefined4 uVar2;

  key = (EC_KEY *)CRYPTO_zalloc(0x30,"crypto/ec/ec_kmeth.c",0x4b);
  if (key == (EC_KEY *)0x0) {
    ERR_put_error(0x10,0xf5,0x41,"crypto/ec/ec_kmeth.c",0x4e);
    return (EC_KEY *)0x0;
  }
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(key + 0x20) = 1;
  DataMemoryBarrier(0x1b);
  iVar1 = CRYPTO_THREAD_lock_new();
  *(int *)(key + 0x2c) = iVar1;
  if (iVar1 == 0) {
    ERR_put_error(0x10,0xf5,0x41,"crypto/ec/ec_kmeth.c",0x55);
    CRYPTO_free(key);
    return (EC_KEY *)0x0;
  }
  uVar2 = EC_KEY_get_default_method();
  *(undefined4 *)key = uVar2;
  if (param_1 == (ENGINE *)0x0) {
    param_1 = (ENGINE *)ENGINE_get_default_EC();
    *(ENGINE **)(key + 4) = param_1;
    if (param_1 != (ENGINE *)0x0) goto LAB_000c9260;
  }
  else {
    iVar1 = ENGINE_init(param_1);
    if (iVar1 == 0) {
      ERR_put_error(0x10,0xf5,0x26,"crypto/ec/ec_kmeth.c",0x5e);
      goto LAB_000c92a4;
    }
    *(ENGINE **)(key + 4) = param_1;
LAB_000c9260:
    iVar1 = ENGINE_get_EC(param_1);
    *(int *)key = iVar1;
    if (iVar1 == 0) {
      ERR_put_error(0x10,0xf5,0x26,"crypto/ec/ec_kmeth.c",0x67);
      goto LAB_000c92a4;
    }
  }
  *(undefined4 *)(key + 8) = 1;
  *(undefined4 *)(key + 0x1c) = 4;
  iVar1 = CRYPTO_new_ex_data(8,key,(CRYPTO_EX_DATA *)(key + 0x28));
  if (iVar1 != 0) {
    if ((*(code **)(*(int *)key + 8) == (code *)0x0) ||
       (iVar1 = (**(code **)(*(int *)key + 8))(key), iVar1 != 0)) {
      return key;
    }
    ERR_put_error(0x10,0xf5,0x46,"crypto/ec/ec_kmeth.c",0x75);
  }
LAB_000c92a4:
  EC_KEY_free(key);
  return (EC_KEY *)0x0;
}
