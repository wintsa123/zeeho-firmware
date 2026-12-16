// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、ERR_put_error、memcpy、CRYPTO_realloc，使用字符串 "crypto/bio/b_print.c"，并访问全局量 LAB_00079104，根据条件分支处理。
// 名称：FUN_000790d8
// 地址：0x790d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000790d8(int *param_1,int *param_2,uint *param_3,uint *param_4,undefined1 param_5)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    if (param_2 == (int *)0x0) {
      return 0;
    }
    uVar3 = *param_3;
    uVar4 = *param_4;
    if (uVar4 < uVar3) {
      return 0;
    }
  }
  else {
    uVar3 = *param_3;
    uVar4 = *param_4;
    if (uVar4 < uVar3) {
      return 0;
    }
    if (param_2 == (int *)0x0) {
      if (uVar4 <= uVar3) {
        return 1;
      }
      goto LAB_00079104;
    }
  }
  if (uVar3 == uVar4) {
    if (0x7ffffbff < uVar3) {
      return 0;
    }
    pvVar2 = (void *)*param_2;
    uVar3 = uVar3 + 0x400;
    *param_4 = uVar3;
    if (pvVar2 == (void *)0x0) {
      pvVar2 = CRYPTO_malloc(uVar3,"crypto/bio/b_print.c",0x336);
      *param_2 = (int)pvVar2;
      if (pvVar2 == (void *)0x0) {
        ERR_put_error(0x20,0x96,0x41,"crypto/bio/b_print.c",0x337);
        return 0;
      }
      uVar3 = 0;
      if (*param_3 != 0) {
        if ((void *)*param_1 == (void *)0x0) {
          return 0;
        }
        memcpy(pvVar2,(void *)*param_1,*param_3);
        uVar3 = *param_3;
      }
      uVar4 = *param_4;
      *param_1 = 0;
      if (uVar4 <= uVar3) {
        return 1;
      }
      goto LAB_000791a4;
    }
    pvVar2 = CRYPTO_realloc(pvVar2,uVar3,"crypto/bio/b_print.c",0x342);
    if (pvVar2 == (void *)0x0) {
      return 0;
    }
    uVar4 = *param_4;
    uVar3 = *param_3;
    *param_2 = (int)pvVar2;
  }
  if (uVar4 <= uVar3) {
    return 1;
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
LAB_00079104:
    *param_3 = uVar3 + 1;
    *(undefined1 *)(iVar1 + uVar3) = param_5;
    return 1;
  }
LAB_000791a4:
  iVar1 = *param_2;
  *param_3 = uVar3 + 1;
  *(undefined1 *)(iVar1 + uVar3) = param_5;
  return 1;
}
