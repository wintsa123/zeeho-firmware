// 功能：实现 bn_lebin2bn：处理相关业务逻辑；调用 BN_new、bn_expand2、BN_free，操作全局量 LAB_001c160c、LAB_001c166c，根据条件分支处理，包含循环遍历。
// 名称：bn_lebin2bn
// 地址：0x1c15ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIGNUM * bn_lebin2bn(int param_1,int param_2,BIGNUM *param_3)

{
  BIGNUM *pBVar1;
  byte *pbVar2;
  ulong *puVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  BIGNUM *a;

  a = (BIGNUM *)0x0;
  if ((param_3 != (BIGNUM *)0x0) || (param_3 = BN_new(), a = param_3, param_3 != (BIGNUM *)0x0)) {
    pbVar5 = (byte *)(param_1 + param_2);
    if ((param_2 < 1) || (pbVar5[-1] != 0)) {
      if (param_2 == 0) {
LAB_001c160c:
        param_3->top = 0;
        return param_3;
      }
    }
    else {
      pbVar2 = pbVar5 + -1;
      do {
        pbVar5 = pbVar2;
        param_2 = param_2 + -1;
        if (param_2 == 0) goto LAB_001c160c;
        pbVar2 = pbVar5 + -1;
      } while (pbVar5[-1] == 0);
    }
    uVar6 = param_2 - 1U & 3;
    iVar7 = (param_2 - 1U >> 2) + 1;
    if ((param_3->dmax < iVar7) && (pBVar1 = bn_expand2(param_3,iVar7), pBVar1 == (BIGNUM *)0x0)) {
      BN_free(a);
      param_3 = (BIGNUM *)0x0;
    }
    else {
      pbVar2 = pbVar5 + -param_2;
      uVar4 = 0;
      param_3->top = iVar7;
      param_3->neg = 0;
      do {
        while( true ) {
          pbVar5 = pbVar5 + -1;
          uVar4 = (uint)*pbVar5 | uVar4 << 8;
          if (uVar6 != 0) break;
          iVar7 = iVar7 + -1;
          param_3->d[iVar7] = uVar4;
          uVar6 = 3;
          uVar4 = 0;
          if (pbVar5 == pbVar2) goto LAB_001c166c;
        }
        uVar6 = uVar6 - 1;
      } while (pbVar5 != pbVar2);
LAB_001c166c:
      iVar7 = param_3->top;
      if (0 < iVar7) {
        puVar3 = param_3->d + iVar7 + 0x3fffffff;
        do {
          if (*puVar3 != 0) break;
          iVar7 = iVar7 + -1;
          puVar3 = puVar3 + -1;
        } while (iVar7 != 0);
        param_3->top = iVar7;
      }
      if (iVar7 == 0) {
        param_3->neg = 0;
        return param_3;
      }
    }
  }
  return param_3;
}
