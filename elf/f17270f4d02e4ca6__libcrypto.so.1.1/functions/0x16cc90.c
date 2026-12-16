// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strchr、strncmp、i2d_X509_NAME、memcmp、strlen，操作全局量 LAB_0016cf54、LAB_0016cd80，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0016cc90
// 地址：0x16cc90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0016cc90(int *param_1,undefined4 param_2,int *param_3)

{
  byte *pbVar1;
  char *pcVar2;
  char *pcVar3;
  size_t sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  size_t sVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  X509_NAME *a;
  X509_NAME *a_00;
  char *pcVar13;

  switch(param_2) {
  case 1:
    param_3 = (int *)*param_3;
    param_1 = (int *)*param_1;
    pcVar3 = (char *)param_3[2];
    pcVar13 = (char *)param_1[2];
    pcVar2 = strchr(pcVar3,0x40);
    pbVar8 = (byte *)strchr(pcVar13,0x40);
    if (pbVar8 == (byte *)0x0) {
      return 0x35;
    }
    if (pcVar2 == (char *)0x0) {
      if (*pcVar3 == '.') {
        iVar6 = *param_1;
        iVar11 = *param_3;
        if (iVar6 <= iVar11) {
          return 0x2f;
        }
        pbVar8 = (byte *)(pcVar3 + -1);
        pbVar1 = (byte *)(pcVar13 + (iVar6 - iVar11) + -1);
        do {
          pbVar8 = pbVar8 + 1;
          uVar10 = (uint)*pbVar8;
          pbVar1 = pbVar1 + 1;
          uVar5 = (uint)*pbVar1;
          if (uVar10 == uVar5) {
            if (uVar10 == 0) {
              return 0;
            }
          }
          else {
            if (uVar10 - 0x41 < 0x1a) {
              uVar10 = uVar10 + 0x20 & 0xff;
              if (uVar5 - 0x41 < 0x1a) goto LAB_0016cf54;
            }
            else {
              if (0x19 < uVar5 - 0x41) {
                return 0x2f;
              }
LAB_0016cf54:
              uVar5 = uVar5 + 0x20 & 0xff;
            }
            if (uVar5 != uVar10) {
              return 0x2f;
            }
          }
          if ((byte *)(pcVar3 + -2) == pbVar8) {
            return 0;
          }
        } while( true );
      }
    }
    else {
      if (pcVar3 != pcVar2) {
        if ((int)pcVar2 - (int)pcVar3 != (int)pbVar8 - (int)pcVar13) {
          return 0x2f;
        }
        iVar11 = strncmp(pcVar3,pcVar13,(int)pcVar2 - (int)pcVar3);
        if (iVar11 != 0) {
          return 0x2f;
        }
      }
      pcVar3 = pcVar2 + 1;
    }
    pbVar1 = (byte *)(pcVar3 + -1);
    do {
      pbVar1 = pbVar1 + 1;
      uVar5 = (uint)*pbVar1;
      pbVar8 = pbVar8 + 1;
      uVar10 = (uint)*pbVar8;
      if (uVar5 == uVar10) {
        if (uVar5 == 0) {
          return 0;
        }
      }
      else {
        if (uVar5 - 0x41 < 0x1a) {
          uVar5 = uVar5 + 0x20 & 0xff;
          if (uVar10 - 0x41 < 0x1a) goto LAB_0016cd80;
        }
        else {
          if (0x19 < uVar10 - 0x41) {
            return 0x2f;
          }
LAB_0016cd80:
          uVar10 = uVar10 + 0x20 & 0xff;
        }
        if (uVar10 != uVar5) {
          return 0x2f;
        }
      }
    } while ((byte *)(pcVar3 + -2) != pbVar1);
    break;
  case 2:
    pcVar2 = (char *)((int *)*param_3)[2];
    if (*pcVar2 != '\0') {
      iVar11 = *(int *)*param_3;
      iVar7 = *(int *)*param_1;
      iVar6 = ((int *)*param_1)[2];
      if (((iVar11 < iVar7) && (iVar6 = iVar6 + (iVar7 - iVar11), *pcVar2 != '.')) &&
         (*(char *)(iVar6 + -1) != '.')) {
        return 0x2f;
      }
      pbVar1 = (byte *)(iVar6 + -1);
      pbVar8 = (byte *)(pcVar2 + -1);
      do {
        pbVar8 = pbVar8 + 1;
        uVar10 = (uint)*pbVar8;
        pbVar1 = pbVar1 + 1;
        uVar5 = (uint)*pbVar1;
        if (uVar10 == uVar5) {
          if (uVar10 == 0) {
            return 0;
          }
        }
        else {
          if (uVar10 - 0x41 < 0x1a) {
            uVar10 = uVar10 + 0x20 & 0xff;
            if (uVar5 - 0x41 < 0x1a) goto LAB_0016ce16;
          }
          else {
            if (0x19 < uVar5 - 0x41) {
              return 0x2f;
            }
LAB_0016ce16:
            uVar5 = uVar5 + 0x20 & 0xff;
          }
          if (uVar5 != uVar10) {
            return 0x2f;
          }
        }
      } while (pbVar8 != (byte *)(pcVar2 + -2));
    }
    break;
  default:
    return 0x33;
  case 4:
    a_00 = (X509_NAME *)*param_1;
    a = (X509_NAME *)*param_3;
    if (((a_00->modified != 0) && (iVar11 = i2d_X509_NAME(a_00,(uchar **)0x0), iVar11 < 0)) ||
       ((a->modified != 0 && (iVar11 = i2d_X509_NAME(a,(uchar **)0x0), iVar11 < 0)))) {
      return 0x11;
    }
    if (a_00->canon_enclen < a->canon_enclen) {
      return 0x2f;
    }
    iVar11 = memcmp(a->canon_enc,a_00->canon_enc,a->canon_enclen);
    if (iVar11 != 0) {
      return 0x2f;
    }
    break;
  case 6:
    pcVar2 = strchr(*(char **)(*param_1 + 8),0x3a);
    if (((pcVar2 == (char *)0x0) || (pcVar2[1] != '/')) || (pcVar2[2] != '/')) {
      return 0x35;
    }
    pcVar13 = pcVar2 + 3;
    pcVar3 = strchr(pcVar13,0x3a);
    if ((pcVar3 == (char *)0x0) && (pcVar3 = strchr(pcVar13,0x2f), pcVar3 == (char *)0x0)) {
      sVar4 = strlen(pcVar13);
    }
    else {
      sVar4 = (int)pcVar3 - (int)pcVar13;
    }
    if (sVar4 == 0) {
      return 0x35;
    }
    pcVar3 = (char *)((size_t *)*param_3)[2];
    sVar9 = *(size_t *)*param_3;
    if (*pcVar3 == '.') {
      if ((int)sVar4 <= (int)sVar9) {
        return 0x2f;
      }
      if (sVar9 != 0) {
        pbVar1 = (byte *)(pcVar3 + -1);
        pbVar8 = (byte *)(pcVar13 + (sVar4 - sVar9) + -1);
        do {
          pbVar8 = pbVar8 + 1;
          uVar5 = (uint)*pbVar8;
          pbVar1 = pbVar1 + 1;
          uVar10 = (uint)*pbVar1;
          if (uVar5 == uVar10) {
            if (uVar5 == 0) {
              return 0;
            }
          }
          else {
            if (uVar5 - 0x41 < 0x1a) {
              uVar5 = uVar5 + 0x20 & 0xff;
              if (uVar10 - 0x41 < 0x1a) goto LAB_0016cfa2;
            }
            else {
              if (0x19 < uVar10 - 0x41) {
                return 0x2f;
              }
LAB_0016cfa2:
              uVar10 = uVar10 + 0x20 & 0xff;
            }
            if (uVar10 != uVar5) {
              return 0x2f;
            }
          }
        } while (pcVar13 + ~(uint)pbVar8 + sVar9 + (sVar4 - sVar9) != (char *)0x0);
      }
    }
    else {
      if (sVar9 != sVar4) {
        return 0x2f;
      }
      pbVar1 = (byte *)(pcVar3 + -1);
      pbVar8 = (byte *)(pcVar2 + 2);
      do {
        pbVar8 = pbVar8 + 1;
        uVar5 = (uint)*pbVar8;
        pbVar1 = pbVar1 + 1;
        uVar10 = (uint)*pbVar1;
        if (uVar5 == uVar10) {
          if (uVar5 == 0) {
            return 0;
          }
        }
        else {
          if (uVar5 - 0x41 < 0x1a) {
            uVar5 = uVar5 + 0x20 & 0xff;
            if (uVar10 - 0x41 < 0x1a) goto LAB_0016ce96;
          }
          else {
            if (0x19 < uVar10 - 0x41) {
              return 0x2f;
            }
LAB_0016ce96:
            uVar10 = uVar10 + 0x20 & 0xff;
          }
          if (uVar5 != uVar10) {
            return 0x2f;
          }
        }
      } while (pcVar2 + sVar4 + (2 - (int)pbVar8) != (char *)0x0);
    }
    break;
  case 7:
    iVar11 = *(int *)*param_1;
    if (iVar11 != 4 && iVar11 != 0x10) {
      return 0x35;
    }
    iVar6 = *(int *)*param_3;
    if (iVar6 != 8 && iVar6 != 0x20) {
      return 0x35;
    }
    if (iVar6 != iVar11 * 2) {
      return 0x2f;
    }
    if (0 < iVar11) {
      iVar7 = ((int *)*param_1)[2];
      iVar6 = ((int *)*param_3)[2];
      pbVar8 = (byte *)(iVar7 + -1);
      pbVar12 = (byte *)(iVar11 + -1 + iVar6);
      pbVar1 = (byte *)(iVar6 + -1);
      do {
        pbVar8 = pbVar8 + 1;
        pbVar1 = pbVar1 + 1;
        pbVar12 = pbVar12 + 1;
        if (((*pbVar8 ^ *pbVar1) & *pbVar12) != 0) {
          return 0x2f;
        }
      } while ((byte *)(iVar11 + iVar7 + -1) != pbVar8);
    }
  }
  return 0;
}
