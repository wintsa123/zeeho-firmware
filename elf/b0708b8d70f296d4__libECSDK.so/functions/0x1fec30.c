// 功能：实现 EC_POINT_set_affine_coordinates_GF2m：设置、写入或发送数据；调用 ERR_put_error、EC_POINT_is_on_curve，使用字符串 "ec_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：EC_POINT_set_affine_coordinates_GF2m
// 地址：0x1fec30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
EC_POINT_set_affine_coordinates_GF2m
          (EC_GROUP *param_1,EC_POINT *param_2,undefined4 param_3,undefined4 param_4,BN_CTX *param_5
          )

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;

  pcVar3 = *(code **)(*(int *)param_1 + 0x44);
  if (pcVar3 == (code *)0x0) {
    ERR_put_error(0x10,0xb9,0x42,"ec_lib.c",0x3d5);
    return 0;
  }
  if (*(int *)param_1 != *(int *)param_2) {
    ERR_put_error(0x10,0xb9,0x65,"ec_lib.c",0x3da);
    return 0;
  }
  iVar1 = (*pcVar3)();
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = EC_POINT_is_on_curve(param_1,param_2,param_5);
    if (iVar1 < 1) {
      ERR_put_error(0x10,0xb9,0x6b,"ec_lib.c",0x3e2);
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
