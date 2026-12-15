// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 IPAddressOrRange_new、IPAddressRange_new、ASN1_BIT_STRING_new、ASN1_BIT_STRING_set、IPAddressOrRange_free，操作全局量 LAB_00165a10、LAB_00165b2a，根据条件分支处理，包含循环遍历。
// 名称：FUN_001658dc
// 地址：0x1658dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_001658dc(undefined4 *param_1,byte *param_2,byte *param_3,int param_4)

{
  IPAddressOrRange *a;
  IPAddressRange *pIVar1;
  int iVar2;
  int iVar3;
  ASN1_BIT_STRING **ppAVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ASN1_BIT_STRING *pAVar8;
  int iVar9;
  byte *pbVar10;

  a = IPAddressOrRange_new();
  if (a == (IPAddressOrRange *)0x0) {
    return 0;
  }
  a->type = 1;
  pIVar1 = IPAddressRange_new();
  (a->u).addressRange = pIVar1;
  if (pIVar1 == (IPAddressRange *)0x0) goto LAB_00165a10;
  if (pIVar1->min == (ASN1_BIT_STRING *)0x0) {
    pAVar8 = ASN1_BIT_STRING_new();
    pIVar1->min = pAVar8;
    if (pAVar8 == (ASN1_BIT_STRING *)0x0) goto LAB_00165a10;
    pIVar1 = (a->u).addressRange;
  }
  if (pIVar1->max == (ASN1_BIT_STRING **)0x0) {
    pAVar8 = ASN1_BIT_STRING_new();
    pIVar1->max = (ASN1_BIT_STRING **)pAVar8;
    if (pAVar8 == (ASN1_BIT_STRING *)0x0) goto LAB_00165a10;
    pIVar1 = (a->u).addressRange;
  }
  if (param_4 == 0) {
    iVar9 = ASN1_BIT_STRING_set(pIVar1->min,param_2,0);
    if (iVar9 == 0) goto LAB_00165a10;
    pIVar1 = (a->u).addressRange;
    pIVar1->min->flags = pIVar1->min->flags & 0xfffffff8U | 8;
LAB_00165b2a:
    iVar9 = ASN1_BIT_STRING_set((ASN1_STRING *)pIVar1->max,param_3,0);
    if (iVar9 != 0) {
      ppAVar4 = ((a->u).addressRange)->max;
      ppAVar4[3] = (ASN1_BIT_STRING *)((uint)ppAVar4[3] & 0xfffffff8 | 8);
      goto LAB_00165b4a;
    }
    goto LAB_00165a10;
  }
  iVar9 = param_4 + -1;
  pbVar10 = param_2 + iVar9;
  if (param_2[iVar9] == 0) {
    iVar5 = param_4 + -2;
    iVar2 = iVar9;
    pbVar10 = param_2 + iVar5;
    if (param_2[iVar5] != 0) goto LAB_00165a20;
    iVar3 = param_4 + -3;
    iVar2 = iVar5;
    pbVar10 = param_2 + iVar3;
    if (param_2[iVar3] != 0) goto LAB_00165a20;
    iVar5 = param_4 + -4;
    iVar2 = iVar3;
    pbVar10 = param_2 + iVar5;
    if (param_2[iVar5] != 0) goto LAB_00165a20;
    if (iVar5 != 0) {
      iVar3 = param_4 + -5;
      iVar2 = iVar5;
      pbVar10 = param_2 + iVar3;
      if (param_2[iVar3] == 0) {
        iVar5 = param_4 + -6;
        iVar2 = iVar3;
        pbVar10 = param_2 + iVar5;
        if (param_2[iVar5] == 0) {
          iVar3 = param_4 + -7;
          iVar2 = iVar5;
          pbVar10 = param_2 + iVar3;
          if (param_2[iVar3] == 0) {
            iVar5 = param_4 + -8;
            iVar2 = iVar3;
            pbVar10 = param_2 + iVar5;
            if (param_2[iVar5] == 0) {
              iVar3 = param_4 + -9;
              iVar2 = iVar5;
              pbVar10 = param_2 + iVar3;
              if (param_2[iVar3] == 0) {
                iVar5 = param_4 + -10;
                iVar2 = iVar3;
                pbVar10 = param_2 + iVar5;
                if (param_2[iVar5] == 0) {
                  iVar3 = param_4 + -0xb;
                  iVar2 = iVar5;
                  pbVar10 = param_2 + iVar3;
                  if (param_2[iVar3] == 0) {
                    iVar5 = param_4 + -0xc;
                    iVar2 = iVar3;
                    pbVar10 = param_2 + iVar5;
                    if (param_2[iVar5] == 0) {
                      iVar3 = param_4 + -0xd;
                      iVar2 = iVar5;
                      pbVar10 = param_2 + iVar3;
                      if (param_2[iVar3] == 0) {
                        iVar5 = param_4 + -0xe;
                        iVar2 = iVar3;
                        pbVar10 = param_2 + iVar5;
                        if ((param_2[iVar5] == 0) &&
                           (iVar2 = iVar5, pbVar10 = param_2 + param_4 + -0xf,
                           param_2[param_4 + -0xf] == 0)) {
                          if (*param_2 == 0) goto LAB_00165a00;
                          iVar2 = 1;
                          pbVar10 = param_2;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_00165a20;
    }
LAB_00165a00:
    iVar2 = ASN1_BIT_STRING_set(pIVar1->min,param_2,0);
    if (iVar2 == 0) goto LAB_00165a10;
    pIVar1 = (a->u).addressRange;
    pIVar1->min->flags = pIVar1->min->flags & 0xfffffff8U | 8;
  }
  else {
    iVar2 = param_4;
LAB_00165a20:
    iVar2 = ASN1_BIT_STRING_set(pIVar1->min,param_2,iVar2);
    if (iVar2 == 0) goto LAB_00165a10;
    pIVar1 = (a->u).addressRange;
    pAVar8 = pIVar1->min;
    uVar7 = pAVar8->flags & 0xfffffff8U | 8;
    pAVar8->flags = uVar7;
    if ((*pbVar10 & 0x7f) == 0) {
      uVar6 = 7;
    }
    else {
      uVar6 = 1;
      do {
        uVar6 = uVar6 + 1;
      } while ((0xffU >> (uVar6 & 0xff) & (uint)*pbVar10) != 0);
      uVar6 = 8 - uVar6;
    }
    pAVar8->flags = uVar6 | uVar7;
  }
  pbVar10 = param_3 + iVar9;
  if (param_3[iVar9] == 0xff) {
    iVar2 = param_4 + -2;
    pbVar10 = param_3 + iVar2;
    if (param_3[iVar2] == 0xff) {
      iVar9 = param_4 + -3;
      pbVar10 = param_3 + iVar9;
      if (param_3[iVar9] != 0xff) goto LAB_00165b8e;
      iVar2 = param_4 + -4;
      pbVar10 = param_3 + iVar2;
      if (param_3[iVar2] != 0xff) goto LAB_00165bd6;
      if (iVar2 == 0) goto LAB_00165b2a;
      iVar9 = param_4 + -5;
      pbVar10 = param_3 + iVar9;
      if (param_3[iVar9] == 0xff) {
        iVar2 = param_4 + -6;
        pbVar10 = param_3 + iVar2;
        if (param_3[iVar2] != 0xff) {
LAB_00165bd6:
          param_4 = iVar9;
          goto LAB_00165b90;
        }
        iVar9 = param_4 + -7;
        pbVar10 = param_3 + iVar9;
        if (param_3[iVar9] == 0xff) {
          iVar2 = param_4 + -8;
          pbVar10 = param_3 + iVar2;
          if (param_3[iVar2] != 0xff) goto LAB_00165bd6;
          iVar9 = param_4 + -9;
          pbVar10 = param_3 + iVar9;
          if (param_3[iVar9] == 0xff) {
            iVar2 = param_4 + -10;
            pbVar10 = param_3 + iVar2;
            if (param_3[iVar2] != 0xff) goto LAB_00165bd6;
            iVar9 = param_4 + -0xb;
            pbVar10 = param_3 + iVar9;
            if (param_3[iVar9] == 0xff) {
              iVar2 = param_4 + -0xc;
              pbVar10 = param_3 + iVar2;
              if (param_3[iVar2] != 0xff) goto LAB_00165bd6;
              iVar9 = param_4 + -0xd;
              pbVar10 = param_3 + iVar9;
              if (param_3[iVar9] == 0xff) {
                iVar2 = param_4 + -0xe;
                pbVar10 = param_3 + iVar2;
                if (param_3[iVar2] != 0xff) goto LAB_00165bd6;
                pbVar10 = param_3 + param_4 + -0xf;
                if (param_3[param_4 + -0xf] == 0xff) {
                  if (*param_3 != 0xff) {
                    pbVar10 = param_3;
                    param_4 = 1;
                    goto LAB_00165b90;
                  }
                  goto LAB_00165b2a;
                }
              }
            }
          }
        }
      }
LAB_00165b8e:
      param_4 = iVar2;
    }
    else {
      param_4 = iVar9;
    }
  }
LAB_00165b90:
  iVar9 = ASN1_BIT_STRING_set((ASN1_STRING *)pIVar1->max,param_3,param_4);
  if (iVar9 != 0) {
    ppAVar4 = ((a->u).addressRange)->max;
    pAVar8 = (ASN1_BIT_STRING *)((uint)ppAVar4[3] & 0xfffffff8 | 8);
    ppAVar4[3] = pAVar8;
    if ((*pbVar10 & 0x7f) == 0x7f) {
      uVar7 = 7;
    }
    else {
      uVar7 = 1;
      do {
        uVar7 = uVar7 + 1;
      } while ((0xffU >> (uVar7 & 0xff) & ~(uint)*pbVar10) != 0);
      uVar7 = 8 - uVar7;
    }
    ppAVar4[3] = (ASN1_BIT_STRING *)(uVar7 | (uint)pAVar8);
LAB_00165b4a:
    *param_1 = a;
    return 1;
  }
LAB_00165a10:
  IPAddressOrRange_free(a);
  return 0;
}
