// 功能：实现 asn1_generalizedtime_to_tm：处理相关业务逻辑；调用 OPENSSL_gmtime_adj，操作全局量 DAT_002e7210、DAT_002e7234，按多分支选择处理路径，包含循环遍历。
// 名称：asn1_generalizedtime_to_tm
// 地址：0x20d704
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool asn1_generalizedtime_to_tm(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;

  if (param_2[1] != 0x18) {
    return false;
  }
  iVar5 = *param_2;
  if (0xc < iVar5) {
    iVar1 = 0;
    iVar7 = param_2[2];
    iVar2 = 0;
    while( true ) {
      uVar3 = *(byte *)(iVar7 + iVar2) - 0x30;
      if (9 < (uVar3 & 0xff)) {
        return false;
      }
      if (iVar5 < iVar2 + 1) {
        return false;
      }
      uVar8 = (uint)*(byte *)(iVar7 + iVar2 + 1);
      if (9 < uVar8 - 0x30) {
        return false;
      }
      iVar6 = iVar2 + 2;
      iVar4 = uVar8 + uVar3 * 10;
      iVar10 = iVar4 + -0x30;
      if (iVar5 < iVar6) {
        return false;
      }
      if (iVar10 < (int)(&DAT_002e7210)[iVar1]) {
        return false;
      }
      if ((int)(&DAT_002e7234)[iVar1] < iVar10) {
        return false;
      }
      if (param_1 == (int *)0x0) break;
      switch(iVar1) {
      case 1:
        param_1[5] = param_1[5] + iVar10;
        break;
      case 2:
        param_1[4] = iVar4 + -0x31;
        break;
      case 3:
        param_1[3] = iVar10;
        break;
      case 4:
        param_1[2] = iVar10;
        break;
      case 5:
        param_1[1] = iVar10;
        break;
      case 6:
        *param_1 = iVar10;
        goto LAB_0020d7ae;
      default:
        param_1[5] = iVar10 * 100 + -0x76c;
        goto LAB_0020d78c;
      }
LAB_0020d792:
      iVar1 = iVar1 + 1;
      if ((iVar1 == 6) &&
         ((*(char *)(iVar7 + iVar6) - 0x2bU & 0xfd) == 0 || *(char *)(iVar7 + iVar6) == 'Z')) {
        if (param_1 != (int *)0x0) {
          *param_1 = 0;
        }
        goto LAB_0020d7ae;
      }
      iVar2 = iVar6;
    }
LAB_0020d78c:
    if (iVar1 != 6) goto LAB_0020d792;
LAB_0020d7ae:
    uVar3 = (uint)*(byte *)(iVar7 + iVar6);
    if (uVar3 == 0x2e) {
      iVar2 = iVar2 + 3;
      if (iVar5 < iVar2) {
        return false;
      }
      if (9 < *(byte *)(iVar7 + iVar2) - 0x30) {
        return false;
      }
      pbVar9 = (byte *)(iVar7 + iVar2);
      iVar6 = iVar2;
      do {
        pbVar9 = pbVar9 + 1;
        uVar3 = (uint)*pbVar9;
        iVar6 = iVar6 + 1;
      } while (iVar6 <= iVar5 && uVar3 - 0x30 < 10);
      if (iVar2 == iVar6) {
        return false;
      }
    }
    if (uVar3 == 0x5a) {
      iVar6 = iVar6 + 1;
LAB_0020d884:
      return iVar5 == iVar6;
    }
    if ((uVar3 - 0x2b & 0xfd) == 0) {
      if (uVar3 == 0x2d) {
        iVar2 = 1;
      }
      else {
        iVar2 = -1;
      }
      if (iVar6 + 4 < iVar5) {
        iVar1 = iVar7 + iVar6;
        uVar3 = *(byte *)(iVar1 + 1) - 0x30;
        if ((((uVar3 & 0xff) < 10) && (*(byte *)(iVar1 + 2) - 0x30 < 10)) &&
           (iVar4 = (uint)*(byte *)(iVar1 + 2) + uVar3 * 10 + -0x30, iVar4 < 0xd)) {
          iVar10 = 0;
          if (param_1 != (int *)0x0) {
            iVar10 = iVar4 * 0xe10;
          }
          uVar3 = *(byte *)(iVar1 + 3) - 0x30;
          if ((((uVar3 & 0xff) < 10) &&
              (uVar8 = (uint)*(byte *)(iVar7 + iVar6 + 4), uVar8 - 0x30 < 10)) &&
             (iVar1 = uVar8 + uVar3 * 10 + -0x30, iVar1 < 0x3c)) {
            if (param_1 != (int *)0x0) {
              iVar10 = iVar10 + iVar1 * 0x3c;
            }
            iVar6 = iVar6 + 5;
            if ((iVar10 == 0) || (iVar2 = OPENSSL_gmtime_adj(param_1,0,iVar10 * iVar2), iVar2 != 0))
            goto LAB_0020d884;
          }
        }
      }
    }
    else if (uVar3 == 0) goto LAB_0020d884;
  }
  return false;
}
