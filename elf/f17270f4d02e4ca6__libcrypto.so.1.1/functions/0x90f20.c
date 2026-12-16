// 功能：实现 BN_lebin2bn：处理相关业务逻辑；调用 BN_new、FUN_00090cb4、BN_free、FUN_00090da4，操作全局量 LAB_00090faa、LAB_00090f44，根据条件分支处理，包含循环遍历。
// 名称：BN_lebin2bn
// 地址：0x90f20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIGNUM * BN_lebin2bn(int param_1,int param_2,BIGNUM *param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  BIGNUM *a;

  a = (BIGNUM *)0x0;
  if (param_3 == (BIGNUM *)0x0) {
    param_3 = BN_new();
    a = param_3;
    if (param_3 == (BIGNUM *)0x0) goto LAB_00090faa;
  }
  pbVar3 = (byte *)(param_1 + param_2);
  if (param_2 < 1) {
    if (param_2 != 0) {
LAB_00090f44:
      uVar4 = param_2 - 1U & 3;
      iVar6 = (param_2 - 1U >> 2) + 1;
      iVar1 = FUN_00090cb4(param_3,iVar6);
      if (iVar1 == 0) {
        BN_free(a);
        return (BIGNUM *)0x0;
      }
      pbVar5 = pbVar3 + -param_2;
      uVar2 = 0;
      param_3->top = iVar6;
      param_3->neg = 0;
      do {
        while( true ) {
          pbVar3 = pbVar3 + -1;
          uVar2 = (uint)*pbVar3 | uVar2 << 8;
          if (uVar4 != 0) break;
          iVar6 = iVar6 + -1;
          param_3->d[iVar6] = uVar2;
          uVar4 = 3;
          uVar2 = 0;
          if (pbVar5 == pbVar3) goto LAB_00090f92;
        }
        uVar4 = uVar4 - 1;
      } while (pbVar5 != pbVar3);
LAB_00090f92:
      FUN_00090da4(param_3);
      return param_3;
    }
  }
  else {
    do {
      if (pbVar3[-1] != 0) goto LAB_00090f44;
      param_2 = param_2 + -1;
      pbVar3 = pbVar3 + -1;
    } while (param_2 != 0);
  }
  param_3->top = 0;
LAB_00090faa:
  return param_3;
}
