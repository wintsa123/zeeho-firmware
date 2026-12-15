// 功能：实现 EC_POINT_new：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、CRYPTO_malloc、CRYPTO_free，使用字符串 "ec_lib.c"，根据条件分支处理，返回处理结果。
// 名称：EC_POINT_new
// 地址：0x1fe1a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_POINT * EC_POINT_new(EC_GROUP *group)

{
  EC_POINT *ptr;
  int iVar1;

  if (group == (EC_GROUP *)0x0) {
    ERR_put_error(0x10,0x79,0x43,"ec_lib.c",0x32b);
    ptr = (EC_POINT *)0x0;
  }
  else if (*(int *)(*(int *)group + 0x28) == 0) {
    ERR_put_error(0x10,0x79,0x42,"ec_lib.c",0x32f);
    ptr = (EC_POINT *)0x0;
  }
  else {
    ptr = CRYPTO_malloc(0x44,"ec_lib.c",0x333);
    if (ptr == (EC_POINT *)0x0) {
      ERR_put_error(0x10,0x79,0x41,"ec_lib.c",0x335);
    }
    else {
      iVar1 = *(int *)group;
      *(int *)ptr = iVar1;
      iVar1 = (**(code **)(iVar1 + 0x28))();
      if (iVar1 == 0) {
        CRYPTO_free(ptr);
        ptr = (EC_POINT *)0x0;
      }
    }
  }
  return ptr;
}
