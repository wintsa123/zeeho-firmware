// 功能：实现 EC_POINT_new：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、CRYPTO_zalloc、CRYPTO_free，使用字符串 "crypto/ec/ec_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EC_POINT_new
// 地址：0xc9798
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_POINT * EC_POINT_new(EC_GROUP *group)

{
  EC_POINT *ptr;
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;

  if (group == (EC_GROUP *)0x0) {
    ERR_put_error(0x10,0x79,0x43,"crypto/ec/ec_lib.c",0x235);
    ptr = (EC_POINT *)0x0;
  }
  else if (*(int *)(*(int *)group + 0x2c) == 0) {
    ERR_put_error(0x10,0x79,0x42,"crypto/ec/ec_lib.c",0x239);
    ptr = (EC_POINT *)0x0;
  }
  else {
    ptr = (EC_POINT *)CRYPTO_zalloc(0x18,"crypto/ec/ec_lib.c",0x23d);
    if (ptr == (EC_POINT *)0x0) {
      ERR_put_error(0x10,0x79,0x41,"crypto/ec/ec_lib.c",0x23f);
    }
    else {
      iVar2 = *(int *)group;
      uVar1 = *(undefined4 *)(group + 0x10);
      *(int *)ptr = iVar2;
      pcVar3 = *(code **)(iVar2 + 0x2c);
      *(undefined4 *)(ptr + 4) = uVar1;
      iVar2 = (*pcVar3)();
      if (iVar2 == 0) {
        CRYPTO_free(ptr);
        ptr = (EC_POINT *)0x0;
      }
    }
  }
  return ptr;
}
