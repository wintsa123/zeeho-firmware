// 功能：实现 EC_POINT_get_affine_coordinates_GF2m：查询、读取或获取所需数据；调用 ERR_put_error、EC_POINT_is_at_infinity，使用字符串 "crypto/ec/ec_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EC_POINT_get_affine_coordinates_GF2m
// 地址：0xca020
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
EC_POINT_get_affine_coordinates_GF2m
          (EC_GROUP *param_1,EC_POINT *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(*(int *)param_1 + 0x4c) == 0) {
    ERR_put_error(0x10,0x125,0x42,"crypto/ec/ec_lib.c",0x2f0);
  }
  else if ((*(int *)param_1 == *(int *)param_2) &&
          ((*(int *)(param_1 + 0x10) == 0 ||
           (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 4) || *(int *)(param_2 + 4) == 0)))) {
    iVar1 = EC_POINT_is_at_infinity(param_1,param_2);
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000c9fdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(*(int *)param_1 + 0x4c))(param_1,param_2,param_3,param_4);
      return uVar2;
    }
    ERR_put_error(0x10,0x125,0x6a,"crypto/ec/ec_lib.c",0x2f9);
  }
  else {
    ERR_put_error(0x10,0x125,0x65,"crypto/ec/ec_lib.c",0x2f5);
  }
  return 0;
}
