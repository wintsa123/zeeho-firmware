// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018420、png_sig_cmp、png_error、png_get_uint_31、FUN_00014c58，使用字符串 "Not a PNG file"，并访问全局量 LAB_00018fcc，按多分支选择处理路径。
// 名称：FUN_00019114
// 地址：0x19114
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00019114(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iStack_20;
  uint local_1c;
  undefined4 uStack_18;

  if (param_1 == 0) {
    return;
  }
  uVar7 = *(undefined4 *)(param_1 + 0x348);
  switch(uVar7) {
  case 0:
    uVar4 = (uint)*(byte *)(param_1 + 0x2a5);
    uVar8 = 8 - uVar4;
    if (*(uint *)(param_1 + 0x340) <= 8 - uVar4) {
      uVar8 = *(uint *)(param_1 + 0x340);
    }
    uStack_18 = uVar7;
    FUN_00018420(param_1,uVar4 + 0x20 + param_2,uVar8);
    *(char *)(param_1 + 0x2a5) = *(char *)(param_1 + 0x2a5) + (char)uVar8;
    iVar6 = png_sig_cmp(param_2 + 0x20,uVar4,uVar8);
    if (iVar6 == 0) {
      if (7 < *(byte *)(param_1 + 0x2a5)) {
        *(undefined4 *)(param_1 + 0x348) = 1;
      }
      return;
    }
    if ((uVar4 < 4) && (iVar6 = png_sig_cmp(param_2 + 0x20,uVar4,uVar8 - 4), iVar6 != 0)) {
      pcVar3 = "Not a PNG file";
    }
    else {
      pcVar3 = "PNG file corrupted by ASCII conversion";
    }
                    /* WARNING: Subroutine does not return */
    png_error(param_1,pcVar3);
  case 1:
    break;
  case 2:
    uStack_18 = param_1;
    if (-1 < *(int *)(param_1 + 0x1bc) << 0x17) {
      if (*(uint *)(param_1 + 0x340) < 8) goto LAB_00018fcc;
      FUN_00018420(param_1,&uStack_18,4);
      uVar7 = png_get_uint_31(param_1,&uStack_18);
      *(undefined4 *)(param_1 + 0x330) = uVar7;
      FUN_00014c58(param_1);
      FUN_0001f890(param_1,(int)register0x00000054 + -0x14);
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x100;
      uVar8 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
              param_2 >> 0x18;
      *(uint *)(param_1 + 0x264) = uVar8;
      if (uVar8 != 0x49444154) {
        *(undefined4 *)(param_1 + 0x348) = 1;
        if (-1 < *(int *)(param_1 + 0x1c0) << 0x1c) {
                    /* WARNING: Subroutine does not return */
          png_error(param_1,"Not enough compressed data");
        }
        return;
      }
      *(undefined4 *)(param_1 + 0x284) = *(undefined4 *)(param_1 + 0x330);
    }
    uVar8 = *(uint *)(param_1 + 0x284);
    if ((uVar8 != 0) && (uVar4 = *(uint *)(param_1 + 0x338), uVar4 != 0)) {
      if (uVar4 <= uVar8) {
        uVar8 = uVar4;
      }
      FUN_00014c6c(param_1,*(undefined4 *)(param_1 + 800),uVar8);
      FUN_00018ea4(param_1,*(undefined4 *)(param_1 + 800),uVar8);
      *(uint *)(param_1 + 0x284) = *(int *)(param_1 + 0x284) - uVar8;
      *(uint *)(param_1 + 800) = *(int *)(param_1 + 800) + uVar8;
      *(uint *)(param_1 + 0x340) = *(int *)(param_1 + 0x340) - uVar8;
      *(uint *)(param_1 + 0x338) = *(int *)(param_1 + 0x338) - uVar8;
    }
    uVar8 = *(uint *)(param_1 + 0x284);
    if (uVar8 != 0) {
      uVar4 = *(uint *)(param_1 + 0x344);
      if (uVar4 == 0) {
        return;
      }
      if (uVar4 <= uVar8) {
        uVar8 = uVar4;
      }
      FUN_00014c6c(param_1,*(undefined4 *)(param_1 + 0x328),uVar8);
      FUN_00018ea4(param_1,*(undefined4 *)(param_1 + 0x328),uVar8);
      *(uint *)(param_1 + 0x340) = *(int *)(param_1 + 0x340) - uVar8;
      iVar6 = *(int *)(param_1 + 0x284) - uVar8;
      *(int *)(param_1 + 0x284) = iVar6;
      *(uint *)(param_1 + 0x344) = *(int *)(param_1 + 0x344) - uVar8;
      *(uint *)(param_1 + 0x328) = *(int *)(param_1 + 0x328) + uVar8;
      if (iVar6 != 0) {
        return;
      }
    }
    if (3 < *(uint *)(param_1 + 0x340)) {
      FUN_0001f9ce(param_1,0);
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) & 0xfffffeff | 8;
      *(undefined4 *)(param_1 + 0x1c8) = 0;
      return;
    }
LAB_00018fcc:
    FUN_0001856c(param_1);
    return;
  case 3:
    uVar8 = *(uint *)(param_1 + 0x334);
    if (uVar8 != 0) {
      uVar4 = *(uint *)(param_1 + 0x338);
      param_3 = 0;
      if (uVar4 != 0) {
        if (uVar4 <= uVar8) {
          uVar8 = uVar4;
        }
        FUN_00014c6c(param_1,*(undefined4 *)(param_1 + 800),uVar8);
        *(uint *)(param_1 + 0x334) = *(int *)(param_1 + 0x334) - uVar8;
        param_3 = *(int *)(param_1 + 800) + uVar8;
        *(int *)(param_1 + 800) = param_3;
        *(uint *)(param_1 + 0x340) = *(int *)(param_1 + 0x340) - uVar8;
        *(uint *)(param_1 + 0x338) = *(int *)(param_1 + 0x338) - uVar8;
        param_2 = extraout_r1;
      }
    }
    uVar8 = *(uint *)(param_1 + 0x334);
    if (uVar8 != 0) {
      uVar4 = *(uint *)(param_1 + 0x344);
      if (uVar4 == 0) {
        return;
      }
      if (uVar4 <= uVar8) {
        uVar8 = uVar4;
      }
      FUN_00014c6c(param_1,*(undefined4 *)(param_1 + 0x328),uVar8);
      *(uint *)(param_1 + 0x340) = *(int *)(param_1 + 0x340) - uVar8;
      iVar6 = *(int *)(param_1 + 0x334) - uVar8;
      *(int *)(param_1 + 0x334) = iVar6;
      *(uint *)(param_1 + 0x344) = *(int *)(param_1 + 0x344) - uVar8;
      param_3 = *(int *)(param_1 + 0x328) + uVar8;
      *(int *)(param_1 + 0x328) = param_3;
      param_2 = extraout_r1_00;
      if (iVar6 != 0) {
        return;
      }
    }
    if (*(uint *)(param_1 + 0x340) < 4) {
      FUN_0001856c(param_1,param_2,param_3,uVar7);
      return;
    }
    FUN_0001f9ce(param_1,0);
    *(undefined4 *)(param_1 + 0x348) = 1;
    return;
  default:
    *(undefined4 *)(param_1 + 0x340) = 0;
    return;
  }
  iStack_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  if (-1 < *(int *)(param_1 + 0x1bc) << 0x17) {
    if (7 < *(uint *)(param_1 + 0x340)) {
      FUN_00018420(param_1,&iStack_20,4);
      uVar7 = png_get_uint_31(param_1,&iStack_20);
      *(undefined4 *)(param_1 + 0x330) = uVar7;
      FUN_00014c58(param_1);
      FUN_0001f890(param_1,&local_1c);
      *(uint *)(param_1 + 0x264) =
           local_1c << 0x18 | (local_1c >> 8 & 0xff) << 0x10 | (local_1c >> 0x10 & 0xff) << 8 |
           local_1c >> 0x18;
      FUN_000212dc(param_1);
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x100;
      goto LAB_00018870;
    }
    goto LAB_00018826;
  }
LAB_00018870:
  iVar6 = *(int *)(param_1 + 0x264);
  if (iVar6 == 0x49444154) {
    if ((int)(*(uint *)(param_1 + 0x1bc) << 0x1c) < 0) {
      *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x2000;
    }
    uVar8 = *(uint *)(param_1 + 0x1bc);
    if (-1 < (int)(uVar8 << 0x1f)) {
      pcVar3 = "Missing IHDR before IDAT";
LAB_00018896:
                    /* WARNING: Subroutine does not return */
      png_error(param_1,pcVar3);
    }
    if ((*(char *)(param_1 + 0x29f) == '\x03') && (-1 < (int)(uVar8 << 0x1e))) {
      pcVar3 = "Missing PLTE before IDAT";
      goto LAB_00018896;
    }
    *(uint *)(param_1 + 0x1bc) = uVar8 | 4;
    if ((-1 < (int)(uVar8 << 0x12)) && (*(int *)(param_1 + 0x330) == 0)) {
      return;
    }
    if ((int)(uVar8 << 0x1c) < 0) {
      png_benign_error(param_1,"Too many IDATs found");
    }
LAB_000188d0:
    iVar2 = FUN_000153c4(param_1,iVar6);
    iVar5 = *(int *)(param_1 + 0x330);
    if (iVar2 == 0) {
      if (iVar6 == 0x504c5445) {
        if (iVar5 + 4U <= *(uint *)(param_1 + 0x340)) {
          FUN_0001fbbc(param_1,param_2);
          goto LAB_00018924;
        }
      }
      else {
        if (iVar6 == 0x49444154) {
          *(int *)(param_1 + 0x284) = iVar5;
          *(undefined4 *)(param_1 + 0x348) = 2;
          FUN_000187fc(param_1,param_2);
          bVar1 = *(byte *)(param_1 + 0x2a2);
          if (bVar1 < 8) {
            uVar8 = (uint)bVar1 * *(int *)(param_1 + 0x25c) + 7 >> 3;
          }
          else {
            uVar8 = (uint)(bVar1 >> 3) * *(int *)(param_1 + 0x25c);
          }
          *(uint *)(param_1 + 0x1dc) = uVar8 + 1;
          *(undefined4 *)(param_1 + 0x1d8) = *(undefined4 *)(param_1 + 0x26c);
          return;
        }
        iVar2 = *(int *)(param_1 + 0x264);
        uVar4 = iVar5 + 4;
        uVar8 = *(uint *)(param_1 + 0x340);
        if (iVar2 == 0x67414d41) {
          if (uVar4 <= uVar8) {
            FUN_0001fd4c(param_1,param_2);
            goto LAB_00018924;
          }
        }
        else if (iVar2 == 0x73424954) {
          if (uVar4 <= uVar8) {
            FUN_0001fdc8(param_1,param_2);
            goto LAB_00018924;
          }
        }
        else if (iVar2 == 0x6348524d) {
          if (uVar4 <= uVar8) {
            FUN_0001feac(param_1,param_2);
            goto LAB_00018924;
          }
        }
        else if (iVar6 == 0x73524742) {
          if (uVar4 <= uVar8) {
            FUN_0001ffe0(param_1,param_2);
            goto LAB_00018924;
          }
        }
        else if (iVar2 == 0x69434350) {
          if (uVar4 <= uVar8) {
            FUN_00020084(param_1,param_2);
            goto LAB_00018924;
          }
        }
        else if (iVar6 == 0x73504c54) {
          if (uVar4 <= uVar8) {
            FUN_000203b0(param_1,param_2);
            goto LAB_00018924;
          }
        }
        else if (iVar6 == 0x74524e53) {
          if (uVar4 <= uVar8) {
            FUN_00020558(param_1,param_2);
            goto LAB_00018924;
          }
        }
        else if (iVar6 == 0x624b4744) {
          if (uVar4 <= uVar8) {
            FUN_000206ac(param_1,param_2);
            goto LAB_00018924;
          }
        }
        else if (iVar6 == 0x68495354) {
          if (uVar4 <= uVar8) {
            FUN_000207fc(param_1,param_2);
            goto LAB_00018924;
          }
        }
        else if (iVar6 == 0x70485973) {
          if (uVar4 <= uVar8) {
            FUN_000208bc(param_1,param_2);
            goto LAB_00018924;
          }
        }
        else if (iVar6 == 0x6f464673) {
          if (uVar4 <= uVar8) {
            FUN_0002097c(param_1,param_2);
            goto LAB_00018924;
          }
        }
        else if (iVar6 == 0x7043414c) {
          if (uVar4 <= uVar8) {
            FUN_00020a3c(param_1,param_2);
            goto LAB_00018924;
          }
        }
        else if (iVar6 == 0x7343414c) {
          if (uVar4 <= uVar8) {
            FUN_00020c0c(param_1,param_2);
            goto LAB_00018924;
          }
        }
        else if (iVar6 == 0x74494d45) {
          if (uVar4 <= uVar8) {
            FUN_00020d60(param_1,param_2);
            goto LAB_00018924;
          }
        }
        else if (iVar6 == 0x74455874) {
          if (uVar4 <= uVar8) {
            FUN_00020e08(param_1,param_2);
            goto LAB_00018924;
          }
        }
        else if (iVar6 == 0x7a545874) {
          if (uVar4 <= uVar8) {
            FUN_00020ee8(param_1,param_2);
            goto LAB_00018924;
          }
        }
        else if (iVar6 == 0x69545874) {
          if (uVar4 <= uVar8) {
            FUN_00021020(param_1,param_2);
            goto LAB_00018924;
          }
        }
        else if (uVar4 <= uVar8) {
          FUN_000211dc(param_1,param_2,iVar5,0);
          goto LAB_00018924;
        }
      }
    }
    else if (iVar5 + 4U <= *(uint *)(param_1 + 0x340)) {
      FUN_000211dc(param_1,param_2,iVar5,iVar2);
      if (iVar6 == 0x504c5445) {
        *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 2;
      }
      goto LAB_00018924;
    }
LAB_00018826:
    FUN_0001856c(param_1);
  }
  else {
    if (iVar6 != 0x49484452) {
      if (iVar6 == 0x49454e44) {
        if (*(int *)(param_1 + 0x330) + 4U <= *(uint *)(param_1 + 0x340)) {
          FUN_0001fd08(param_1,param_2);
          *(undefined4 *)(param_1 + 0x348) = 6;
          FUN_00018806(param_1,param_2);
          goto LAB_00018924;
        }
        goto LAB_00018826;
      }
      goto LAB_000188d0;
    }
    if (*(int *)(param_1 + 0x330) != 0xd) {
      pcVar3 = "Invalid IHDR length";
      goto LAB_00018896;
    }
    if (*(uint *)(param_1 + 0x340) < 0x11) goto LAB_00018826;
    FUN_0001fae0(param_1,param_2);
LAB_00018924:
    *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) & 0xfffffeff;
  }
  return;
}
