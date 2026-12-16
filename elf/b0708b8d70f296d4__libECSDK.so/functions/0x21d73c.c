// 功能：实现 BN_GF2m_add：设置、写入或发送数据；调用 bn_expand2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：BN_GF2m_add
// 地址：0x21d73c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 BN_GF2m_add(BIGNUM *param_1,int *param_2,int *param_3)

{
  ulong *puVar1;
  BIGNUM *pBVar2;
  uint *puVar3;
  ulong *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;

  iVar7 = param_3[1];
  iVar5 = param_2[1];
  piVar8 = param_2;
  iVar6 = iVar5;
  if (iVar7 <= iVar5) {
    piVar8 = param_3;
    param_3 = param_2;
    iVar6 = iVar7;
    iVar7 = iVar5;
  }
  if (param_1->dmax < iVar7) {
    pBVar2 = bn_expand2(param_1,iVar7);
    if (pBVar2 == (BIGNUM *)0x0) {
      return 0;
    }
    iVar6 = piVar8[1];
  }
  if (iVar6 < 1) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    puVar9 = (uint *)(*param_3 + -4);
    puVar3 = (uint *)(*piVar8 + -4);
    puVar1 = param_1->d + -1;
    do {
      puVar9 = puVar9 + 1;
      iVar6 = iVar6 + 1;
      puVar3 = puVar3 + 1;
      puVar1 = puVar1 + 1;
      *puVar1 = *puVar9 ^ *puVar3;
    } while (iVar6 < piVar8[1]);
  }
  iVar7 = param_3[1];
  if (iVar6 < iVar7) {
    puVar1 = (ulong *)(*param_3 + iVar6 * 4);
    puVar4 = param_1->d + iVar6;
    do {
      iVar6 = iVar6 + 1;
      *puVar4 = *puVar1;
      iVar7 = param_3[1];
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar6 < iVar7);
  }
  param_1->top = iVar7;
  if (0 < iVar7) {
    puVar1 = param_1->d + iVar7 + 0x3fffffff;
    do {
      if (*puVar1 != 0) break;
      iVar7 = iVar7 + -1;
      puVar1 = puVar1 + -1;
    } while (iVar7 != 0);
    param_1->top = iVar7;
  }
  if (iVar7 == 0) {
    param_1->neg = 0;
  }
  return 1;
}
