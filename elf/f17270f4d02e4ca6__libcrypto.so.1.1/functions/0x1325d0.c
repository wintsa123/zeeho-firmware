// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_put_error、FUN_00133240、RAND_DRBG_uninstantiate、RAND_DRBG_reseed、FUN_001331c8，使用字符串 "crypto/rand/drbg_lib.c"，并访问全局量 LAB_00132652，根据条件分支处理。
// 名称：FUN_001325d0
// 地址：0x1325d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_001325d0(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0x18) != 0) {
    ERR_put_error(0x24,0x66,0x44,"crypto/rand/drbg_lib.c",0x1df);
    FUN_00133240(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (param_2 == 0) {
    uVar2 = 0;
LAB_00132652:
    iVar1 = *(int *)(param_1 + 0x54);
    if (iVar1 != 2) goto LAB_00132632;
LAB_00132658:
    RAND_DRBG_uninstantiate(param_1);
    iVar1 = *(int *)(param_1 + 0x54);
    if (iVar1 == 0) goto LAB_00132664;
LAB_00132634:
    if (iVar1 == 1) {
      if (param_2 != 0) {
LAB_0013267a:
        (**(code **)(*(int *)(param_1 + 0xe0) + 4))(param_1,param_2,uVar2,0,0);
        iVar1 = *(int *)(param_1 + 0x18);
        goto joined_r0x00132690;
      }
      RAND_DRBG_reseed(param_1,0,0,0);
    }
  }
  else {
    if (param_4 == 0) {
      uVar2 = param_3;
      if (*(uint *)(param_1 + 0x38) < param_3) {
        ERR_put_error(0x24,0x66,0x66,"crypto/rand/drbg_lib.c",0x1f9);
        return false;
      }
      goto LAB_00132652;
    }
    if (*(uint *)(param_1 + 0x28) < param_3) {
      ERR_put_error(0x24,0x66,0x6a,"crypto/rand/drbg_lib.c",0x1e7);
      return false;
    }
    if (param_3 * 8 < param_4) {
      ERR_put_error(0x24,0x66,0x7c,"crypto/rand/drbg_lib.c",0x1ed);
      return false;
    }
    iVar1 = FUN_001331c8(param_4,param_3,param_3);
    *(int *)(param_1 + 0x18) = iVar1;
    if (iVar1 == 0) {
      return false;
    }
    uVar2 = 0;
    FUN_00133368(iVar1,param_2,param_3,param_4);
    iVar1 = *(int *)(param_1 + 0x54);
    param_2 = 0;
    if (iVar1 == 2) goto LAB_00132658;
LAB_00132632:
    if (iVar1 != 0) goto LAB_00132634;
LAB_00132664:
    RAND_DRBG_instantiate(param_1,"OpenSSL NIST SP 800-90A DRBG",0x1c);
    if ((*(int *)(param_1 + 0x54) == 1) && (param_2 != 0)) goto LAB_0013267a;
  }
  iVar1 = *(int *)(param_1 + 0x18);
joined_r0x00132690:
  if (iVar1 == 0) {
    return *(int *)(param_1 + 0x54) == 1;
  }
  *(undefined4 *)(param_1 + 0x54) = 2;
  ERR_put_error(0x24,0x66,0x44,"crypto/rand/drbg_lib.c",0x225);
  FUN_00133240(*(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x18) = 0;
  return false;
}
