// 功能：实现 EC_POINT_cmp：处理相关业务逻辑；调用 ERR_put_error，使用字符串 "ec_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EC_POINT_cmp
// 地址：0x1fecc4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINT_cmp(EC_GROUP *group,EC_POINT *a,EC_POINT *b,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = *(int *)group;
  if (*(code **)(iVar1 + 0x6c) == (code *)0x0) {
    ERR_put_error(0x10,0x71,0x42,"ec_lib.c",0x45e);
  }
  else {
    if ((iVar1 == *(int *)a) && (iVar1 == *(int *)b)) {
                    /* WARNING: Could not recover jumptable at 0x001fece2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(iVar1 + 0x6c))();
      return iVar1;
    }
    ERR_put_error(0x10,0x71,0x65,"ec_lib.c",0x462);
  }
  return -1;
}
