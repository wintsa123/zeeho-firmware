// 功能：实现 EC_POINTs_make_affine：处理相关业务逻辑；调用 ERR_put_error，使用字符串 "ec_lib.c"，并访问全局量 LAB_001fef9e，根据条件分支处理。
// 名称：EC_POINTs_make_affine
// 地址：0x1fef6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINTs_make_affine(EC_GROUP *group,size_t num,EC_POINT **points,BN_CTX *ctx)

{
  size_t sVar1;
  int iVar2;

  iVar2 = *(int *)group;
  if (*(code **)(iVar2 + 0x74) == (code *)0x0) {
    ERR_put_error(0x10,0x88,0x42,"ec_lib.c",0x47b);
    return 0;
  }
  if (num == 0) {
LAB_001fef9e:
                    /* WARNING: Could not recover jumptable at 0x001fefa6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (**(code **)(iVar2 + 0x74))();
    return iVar2;
  }
  if (iVar2 == *(int *)*points) {
    sVar1 = 0;
    do {
      sVar1 = sVar1 + 1;
      if (num == sVar1) goto LAB_001fef9e;
      points = points + 1;
    } while (iVar2 == *(int *)*points);
  }
  ERR_put_error(0x10,0x88,0x65,"ec_lib.c",0x480);
  return 0;
}
