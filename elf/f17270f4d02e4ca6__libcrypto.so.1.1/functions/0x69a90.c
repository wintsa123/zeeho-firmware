// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、UTF8_getc、UTF8_putc、BIO_snprintf，使用字符串 "crypto/asn1/a_strex.c"，并访问全局量 LAB_00069c80，按多分支选择处理路径。
// 名称：FUN_00069a90
// 地址：0x69a90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00069a90(uint *param_1,uint param_2,uint param_3,uint param_4,undefined1 *param_5,
                code *param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar6;
  byte *pbVar5;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  uint *str;
  uint uVar10;
  uint local_70;
  byte local_41;
  ulong local_40;
  byte local_3c [8];
  char acStack_34 [16];

  uVar10 = param_3 & 7;
  puVar9 = (uint *)((int)param_1 + param_2);
  if (uVar10 == 2) {
    if ((int)(param_2 << 0x1f) < 0) {
      ERR_put_error(0xd,0x8e,0x81,"crypto/asn1/a_strex.c",0xa1);
      return -1;
    }
  }
  else if ((uVar10 == 4) && ((param_2 & 3) != 0)) {
    ERR_put_error(0xd,0x8e,0x85,"crypto/asn1/a_strex.c",0x9b);
    return -1;
  }
  if (param_1 == puVar9) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
    str = param_1;
    local_70 = param_2;
    do {
      if (param_1 == str) {
        uVar8 = (param_4 & 1) << 5;
      }
      else {
        uVar8 = 0;
      }
      switch(uVar10) {
      case 0:
        iVar1 = UTF8_getc((uchar *)str,local_70,&local_40);
        if (iVar1 < 0) {
          return -1;
        }
        local_70 = local_70 - iVar1;
        str = (uint *)((int)str + iVar1);
        break;
      case 1:
        local_40 = (ulong)(byte)*str;
        str = (uint *)((int)str + 1);
        break;
      case 2:
        local_40 = ((ushort)*str & 0xff) << 8 | (uint)(ushort)((ushort)*str >> 8);
        str = (uint *)((int)str + 2);
        break;
      default:
        goto LAB_00069c80;
      case 4:
        uVar4 = *str;
        local_40 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18;
        str = str + 1;
      }
      if (str == puVar9) {
        if ((param_4 & 1) != 0) {
          uVar8 = 0x40;
        }
        if ((param_3 & 8) == 0) goto LAB_00069b26;
LAB_00069bae:
        iVar1 = UTF8_putc(local_3c,6,local_40);
        if (0 < iVar1) {
          pbVar6 = local_3c;
          do {
            pbVar5 = pbVar6 + 1;
            local_41 = *pbVar6;
            uVar4 = (uint)local_41;
            if ((int)(uVar4 << 0x18) < 0) {
              if ((param_4 & 4) == 0) goto LAB_00069c12;
LAB_00069c8e:
              BIO_snprintf(acStack_34,0xb,"\\%02X",uVar4);
              iVar2 = (*param_6)(param_7,acStack_34,3);
              if (iVar2 == 0) {
                return -1;
              }
              iVar2 = 3;
            }
            else {
              uVar3 = (uVar8 | param_4 & 0xffff) & (uint)*(ushort *)(&DAT_00172c20 + uVar4 * 2);
              if ((uVar3 & 0x61) == 0) {
                if ((uVar3 & 0x406) != 0) goto LAB_00069c8e;
                if ((uVar4 == 0x5c) && ((param_4 & 0x40f) != 0)) {
                  iVar2 = (*param_6)(param_7,&DAT_00172bf4,2);
                  goto joined_r0x00069d6e;
                }
              }
              else {
                if (-1 < (int)(uVar3 << 0x1c)) {
                  iVar2 = (*param_6)(param_7,&DAT_00172be8,1);
                  if (iVar2 == 0) {
                    return -1;
                  }
                  iVar2 = (*param_6)(param_7,&local_41,1);
joined_r0x00069d6e:
                  if (iVar2 == 0) {
                    return -1;
                  }
                  iVar2 = 2;
                  goto LAB_00069c20;
                }
                if (param_5 != (undefined1 *)0x0) {
                  *param_5 = 1;
                }
              }
LAB_00069c12:
              iVar2 = (*param_6)(param_7,&local_41,1);
              if (iVar2 == 0) {
                return -1;
              }
              iVar2 = 1;
            }
LAB_00069c20:
            iVar7 = iVar7 + iVar2;
            pbVar6 = pbVar5;
          } while (local_3c + iVar1 != pbVar5);
        }
      }
      else {
        if ((param_3 & 8) != 0) goto LAB_00069bae;
LAB_00069b26:
        if (local_40 < 0x10000) {
          if (local_40 < 0x100) {
            local_3c[0] = (byte)local_40;
            if ((int)(local_40 << 0x18) < 0) {
              uVar8 = param_4 & 4;
LAB_00069c5a:
              if (uVar8 == 0) {
                if ((local_40 == 0x5c) && ((param_4 & 0x40f) != 0)) {
                  iVar1 = (*param_6)(param_7,&DAT_00172bf4,2);
                  goto joined_r0x00069b84;
                }
LAB_00069cf8:
                iVar1 = (*param_6)(param_7,local_3c,1);
                if (iVar1 == 0) {
LAB_00069c80:
                  return -1;
                }
                iVar7 = iVar7 + 1;
              }
              else {
                BIO_snprintf(acStack_34,0xb,"\\%02X",local_40);
                iVar1 = (*param_6)(param_7,acStack_34,3);
                if (iVar1 == 0) {
                  return -1;
                }
                iVar7 = iVar7 + 3;
              }
            }
            else {
              uVar8 = (uVar8 | param_4 & 0xffff) & (uint)*(ushort *)(&DAT_00172c20 + local_40 * 2);
              if ((uVar8 & 0x61) == 0) {
                uVar8 = uVar8 & 0x406;
                goto LAB_00069c5a;
              }
              if ((int)(uVar8 << 0x1c) < 0) {
                if (param_5 != (undefined1 *)0x0) {
                  *param_5 = 1;
                }
                goto LAB_00069cf8;
              }
              iVar1 = (*param_6)(param_7,&DAT_00172be8,1);
              if (iVar1 == 0) {
                return -1;
              }
              iVar1 = (*param_6)(param_7,local_3c,1);
joined_r0x00069b84:
              if (iVar1 == 0) {
                return -1;
              }
              iVar7 = iVar7 + 2;
            }
          }
          else {
            BIO_snprintf(acStack_34,0xb,"\\U%04lX",local_40);
            iVar1 = (*param_6)(param_7,acStack_34,6);
            if (iVar1 == 0) {
              return -1;
            }
            iVar7 = iVar7 + 6;
          }
        }
        else {
          BIO_snprintf(acStack_34,0xb,"\\W%08lX",local_40);
          iVar1 = (*param_6)(param_7,acStack_34,10);
          if (iVar1 == 0) {
            return -1;
          }
          iVar7 = iVar7 + 10;
        }
      }
    } while (str != puVar9);
  }
  return iVar7;
}
