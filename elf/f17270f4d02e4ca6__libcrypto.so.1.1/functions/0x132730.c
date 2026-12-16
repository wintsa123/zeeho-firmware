// 功能：实现 RAND_DRBG_generate：处理相关业务逻辑；调用 FUN_001325d0、ERR_put_error、time、RAND_DRBG_reseed，使用字符串 "crypto/rand/drbg_lib.c"，并访问全局量 DAT_001df5b8，根据条件分支处理。
// 名称：RAND_DRBG_generate
// 地址：0x132730
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
RAND_DRBG_generate(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
                  uint param_6)

{
  time_t tVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  if (*(int *)(param_1 + 0x54) != 1) {
    FUN_001325d0(param_1,0,0);
    if (*(int *)(param_1 + 0x54) == 2) {
      ERR_put_error(0x24,0x6b,0x72,"crypto/rand/drbg_lib.c",0x243);
      return 0;
    }
    if (*(int *)(param_1 + 0x54) == 0) {
      ERR_put_error(0x24,0x6b,0x73,"crypto/rand/drbg_lib.c",0x247);
      return 0;
    }
  }
  if (*(uint *)(param_1 + 0x20) < param_3) {
    ERR_put_error(0x24,0x6b,0x75,"crypto/rand/drbg_lib.c",0x24d);
    return 0;
  }
  if (*(uint *)(param_1 + 0x38) < param_6) {
    ERR_put_error(0x24,0x6b,0x66,"crypto/rand/drbg_lib.c",0x251);
    return 0;
  }
  bVar4 = *(int *)(param_1 + 0x10) != DAT_001df5b8;
  if (bVar4) {
    *(int *)(param_1 + 0x10) = DAT_001df5b8;
  }
  if ((*(uint *)(param_1 + 0x40) != 0) && (*(uint *)(param_1 + 0x40) <= *(uint *)(param_1 + 0x3c)))
  {
    bVar4 = true;
  }
  if (*(int *)(param_1 + 0x48) < 1) {
LAB_00132786:
    iVar3 = *(int *)(param_1 + 0x4c);
    if ((iVar3 != 0) && (iVar2 = *(int *)(param_1 + 4), iVar2 != 0)) {
LAB_001327d2:
      if (*(int *)(iVar2 + 0x4c) != iVar3) goto LAB_001327d8;
    }
    if (!bVar4 && param_4 == 0) goto LAB_00132792;
  }
  else {
    tVar1 = time((time_t *)0x0);
    if ((*(int *)(param_1 + 0x44) <= tVar1) &&
       (tVar1 - *(int *)(param_1 + 0x44) < *(int *)(param_1 + 0x48))) goto LAB_00132786;
    iVar3 = *(int *)(param_1 + 0x4c);
    if (iVar3 != 0) {
      iVar2 = *(int *)(param_1 + 4);
      bVar4 = true;
      if (iVar2 == 0) goto LAB_001327d8;
      goto LAB_001327d2;
    }
  }
LAB_001327d8:
  iVar3 = RAND_DRBG_reseed(param_1,param_5,param_6,param_4);
  if (iVar3 == 0) {
    ERR_put_error(0x24,0x6b,0x76,"crypto/rand/drbg_lib.c",0x26b);
    return 0;
  }
  param_6 = 0;
  param_5 = 0;
LAB_00132792:
  iVar3 = (**(code **)(*(int *)(param_1 + 0xe0) + 8))(param_1,param_2,param_3,param_5,param_6);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0x54) = 2;
    ERR_put_error(0x24,0x6b,0x70,"crypto/rand/drbg_lib.c",0x274);
    return 0;
  }
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  return 1;
}
