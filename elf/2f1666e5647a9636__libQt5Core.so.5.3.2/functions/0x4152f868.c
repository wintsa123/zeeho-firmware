// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4152f0e4、FUN_4152e75c、FUN_4152f088、FUN_4152f810，操作全局量 LAB_4152f890、LAB_4152f900，按多分支选择处理路径，返回处理结果。
// 名称：FUN_4152f868
// 地址：0x4152f868
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4152f868(undefined4 *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;

  uVar9 = param_2;
  if ((param_2 & 0x30000) == 0x30000) {
    uVar9 = param_2 & 0xfffeffff;
    iVar3 = FUN_4152f0e4(param_1,0xc,param_4,0x30000,param_1,param_2,param_3);
    if (iVar3 != 0) goto LAB_4152f890;
    param_4 = 0xc;
  }
  if ((uVar9 & 0x30000) != 0) {
    uVar11 = uVar9 & 0x20000;
    uVar5 = param_5;
    uVar6 = param_4;
    if (uVar11 == 0) {
      uVar5 = param_4;
      uVar6 = param_5;
    }
    switch(uVar9 & 0xffff) {
    case 6:
LAB_4152f900:
      uVar4 = FUN_4152f0e4(param_1,param_3,uVar5);
      return uVar4;
    case 0x16:
      if (-1 < (int)(uVar9 << 0xb)) {
        uVar5 = ~uVar5;
        goto LAB_4152f900;
      }
      break;
    case 0x19:
      uVar10 = -uVar5;
      if (((-1 < (int)(uVar9 << 0xd)) && (uVar7 = (uint)(byte)(&DAT_41650384)[uVar6], uVar7 < 8)) &&
         (uVar8 = (uint)(byte)(&DAT_41650384)[param_3], uVar8 < 8)) {
        if (uVar5 < 8) {
          uVar8 = uVar8 | uVar7 << 3 | uVar5 << 6;
LAB_4152f940:
          uVar8 = uVar8 | 0x1c00;
          goto LAB_4152f956;
        }
        if (uVar10 < 7 || uVar5 == 0xfffffff9) {
          uVar8 = uVar8 | uVar7 << 3 | uVar5 * -0x40;
LAB_4152f952:
          uVar8 = uVar8 | 0x1e00;
          goto LAB_4152f956;
        }
        if (param_3 == uVar6) {
          if (uVar5 < 0x100) {
            uVar11 = uVar5 | uVar8 << 8;
LAB_4152f96c:
            uVar8 = uVar11 | 0x3000;
            goto LAB_4152f956;
          }
          if (uVar10 < 0xff || uVar5 == 0xffffff01) {
            uVar5 = uVar10 | uVar8 << 8;
LAB_4152f97a:
            uVar8 = uVar5 | 0x3800;
            goto LAB_4152f956;
          }
        }
      }
      uVar8 = uVar9 & 0x100000;
      if (uVar8 == 0) {
        if (uVar5 < 0x1000) {
          uVar11 = (uVar5 & 0x700) << 4 |
                   (uint)(byte)(&DAT_41650384)[uVar6] << 0x10 |
                   (uint)(byte)(&DAT_41650384)[param_3] << 8 | uVar5 & 0xff | (uVar5 & 0x800) << 0xf
          ;
LAB_4152f9b2:
          uVar11 = uVar11 | 0xf2000000;
          goto LAB_4152fa18;
        }
        if (uVar10 < 0x1000) {
          uVar11 = uVar5 * -0x8000 & 0x4000000 |
                   uVar10 & 0xff |
                   uVar5 * -0x10 & 0x7000 | (uint)(byte)(&DAT_41650384)[param_3] << 8 |
                   (uint)(byte)(&DAT_41650384)[uVar6] << 0x10;
LAB_4152f9e4:
          uVar11 = uVar11 | 0xf2000000;
          goto LAB_4152f9e8;
        }
      }
      uVar5 = FUN_4152e75c();
      if (uVar5 != 0x80000000) {
        uVar11 = uVar8 | uVar5 | (uint)(byte)(&DAT_41650384)[param_3] << 8 |
                 (uint)(byte)(&DAT_41650384)[uVar6] << 0x10 | 0xf1000000;
        goto LAB_4152fa18;
      }
      break;
    case 0x1a:
      uVar5 = FUN_4152e75c();
      if (uVar5 == 0x80000000) break;
      uVar11 = uVar5 | (uint)(byte)(&DAT_41650384)[param_3] << 8 | uVar9 & 0x100000 |
               (uint)(byte)(&DAT_41650384)[uVar6] << 0x10 | 0xf1000000;
      goto LAB_4152fa4e;
    case 0x1b:
      if (uVar11 != 0) {
        uVar11 = -uVar5;
        if ((((uVar9 & 0x40000) == 0) && (uVar10 = (uint)(byte)(&DAT_41650384)[uVar6], uVar10 < 8))
           && (uVar8 = (uint)(byte)(&DAT_41650384)[param_3], uVar8 < 8)) {
          if (uVar5 < 8) {
            uVar8 = uVar8 | uVar10 << 3 | uVar5 << 6;
            goto LAB_4152f952;
          }
          if (uVar11 < 7 || uVar5 == 0xfffffff9) {
            uVar8 = uVar8 | uVar10 << 3 | uVar5 * -0x40;
            goto LAB_4152f940;
          }
          if (param_3 == uVar6) {
            if (uVar5 < 0x100) {
              uVar5 = uVar5 | uVar8 << 8;
              goto LAB_4152f97a;
            }
            if (uVar11 < 0xff || uVar5 == 0xffffff01) {
              uVar11 = uVar11 | uVar8 << 8;
              goto LAB_4152f96c;
            }
          }
          else if ((uVar5 < 0x100) && ((int)(uVar9 << 10) < 0)) {
            uVar8 = uVar5 | uVar10 << 8 | 0x2800;
            goto LAB_4152f956;
          }
        }
        if ((uVar9 & 0x100000) == 0) {
          if (uVar5 < 0x1000) {
            uVar11 = (uVar5 & 0x700) << 4 |
                     (uint)(byte)(&DAT_41650384)[uVar6] << 0x10 |
                     (uint)(byte)(&DAT_41650384)[param_3] << 8 | uVar5 & 0xff |
                     (uVar5 & 0x800) << 0xf;
            goto LAB_4152f9e4;
          }
          if (uVar11 < 0x1000) {
            uVar11 = uVar5 * -0x8000 & 0x4000000 |
                     uVar11 & 0xff |
                     uVar5 * -0x10 & 0x7000 | (uint)(byte)(&DAT_41650384)[param_3] << 8 |
                     (uint)(byte)(&DAT_41650384)[uVar6] << 0x10;
            goto LAB_4152f9b2;
          }
        }
        uVar5 = FUN_4152e75c();
        if (uVar5 == 0x80000000) goto LAB_4152fe30;
        uVar11 = uVar5 | (uint)(byte)(&DAT_41650384)[param_3] << 8 | uVar9 & 0x100000 |
                 (uint)(byte)(&DAT_41650384)[uVar6] << 0x10 | 0xf1000000;
        goto LAB_4152f9e8;
      }
      if ((((uVar9 & 0x40000) != 0 || uVar5 != 0) || (7 < (byte)(&DAT_41650384)[uVar6])) ||
         (7 < (byte)(&DAT_41650384)[param_3])) {
        uVar5 = FUN_4152e75c();
        if (uVar5 != 0x80000000) {
          uVar11 = uVar5 | (uint)(byte)(&DAT_41650384)[param_3] << 8 | uVar9 & 0x100000 |
                   (uint)(byte)(&DAT_41650384)[uVar6] << 0x10 | 0xf1c00000;
          goto LAB_4152fa18;
        }
        goto LAB_4152fe90;
      }
      uVar8 = (uint)(byte)(&DAT_41650384)[param_3] | (uint)(byte)(&DAT_41650384)[uVar6] << 3 |
              0x4200;
      goto LAB_4152fb6a;
    case 0x1c:
      if (uVar11 == 0) goto LAB_4152fe90;
      uVar5 = FUN_4152e75c();
      if (uVar5 == 0x80000000) goto LAB_4152fe30;
      uVar11 = uVar5 | (uint)(byte)(&DAT_41650384)[param_3] << 8 | uVar9 & 0x100000 |
               (uint)(byte)(&DAT_41650384)[uVar6] << 0x10 | 0xf1000000;
      goto LAB_4152fbd2;
    case 0x1e:
      uVar5 = FUN_4152e75c();
      if (uVar5 != 0x80000000) {
        uVar11 = uVar5 | (uint)(byte)(&DAT_41650384)[param_3] << 8 | uVar9 & 0x100000 |
                 (uint)(byte)(&DAT_41650384)[uVar6] << 0x10 | 0xf0000000;
        goto LAB_4152fa18;
      }
      uVar5 = param_4;
      if (uVar11 != 0) {
        uVar5 = param_5;
      }
      uVar5 = FUN_4152e75c(~uVar5);
      if (uVar5 != 0x80000000) {
        uVar11 = uVar5 | (uint)(byte)(&DAT_41650384)[param_3] << 8 | uVar9 & 0x100000 |
                 (uint)(byte)(&DAT_41650384)[uVar6] << 0x10 | 0xf0200000;
        goto LAB_4152fa18;
      }
      break;
    case 0x1f:
      uVar5 = FUN_4152e75c();
      if (uVar5 != 0x80000000) {
        uVar11 = uVar5 | (uint)(byte)(&DAT_41650384)[param_3] << 8 | uVar9 & 0x100000 |
                 (uint)(byte)(&DAT_41650384)[uVar6] << 0x10 | 0xf0000000;
        goto LAB_4152fa4e;
      }
      uVar5 = param_4;
      if (uVar11 != 0) {
        uVar5 = param_5;
      }
      uVar5 = FUN_4152e75c(~uVar5);
      if (uVar5 != 0x80000000) {
        uVar11 = uVar5 | (uint)(byte)(&DAT_41650384)[param_3] << 8 | uVar9 & 0x100000 |
                 (uint)(byte)(&DAT_41650384)[uVar6] << 0x10 | 0xf0000000;
        goto LAB_4152fbd2;
      }
      break;
    case 0x20:
      uVar5 = FUN_4152e75c();
      if (uVar5 == 0x80000000) break;
      uVar11 = uVar5 | (uint)(byte)(&DAT_41650384)[param_3] << 8 | uVar9 & 0x100000 |
               (uint)(byte)(&DAT_41650384)[uVar6] << 0x10 | 0xf0000000;
      goto LAB_4152fcce;
    case 0x21:
      if (uVar11 == 0) goto LAB_4152fe90;
      uVar8 = (uint)(byte)(&DAT_41650384)[param_3];
      uVar6 = (uint)(byte)(&DAT_41650384)[uVar6];
      if ((uVar5 & 0x1f) != 0) {
        uVar11 = (uVar5 & 0x1f) << 6;
        if ((((int)(uVar9 << 0xd) < 0) || (7 < uVar8)) || (7 < uVar6)) {
          uVar11 = (uVar5 & 0x1c) << 10 | uVar11 & 0xff | uVar8 << 8 | uVar9 & 0x100000 | uVar6 |
                   0xea4f0000;
          goto LAB_4152fa18;
        }
        uVar8 = uVar8 | uVar6 << 3 | uVar11;
        goto LAB_4152f956;
      }
      if ((int)(uVar9 << 0xb) < 0) {
LAB_4152fdd4:
        if ((7 < uVar8) || (7 < uVar6)) {
          uVar11 = uVar6 | uVar8 << 8 | 0xea5f0000;
          goto LAB_4152fa18;
        }
        uVar8 = uVar8 | uVar6 << 3;
        goto LAB_4152f956;
      }
      uVar9 = uVar8 & 7 | uVar6 << 3;
      goto LAB_4152fcf8;
    case 0x22:
      if (uVar11 == 0) goto LAB_4152fe90;
      uVar8 = (uint)(byte)(&DAT_41650384)[param_3];
      uVar6 = (uint)(byte)(&DAT_41650384)[uVar6];
      if ((uVar5 & 0x1f) == 0) {
        if ((int)(uVar9 << 0xb) < 0) goto LAB_4152fdd4;
        uVar8 = (uVar8 & 8) << 4 | uVar8 & 7 | uVar6 << 3;
        goto LAB_4152fd66;
      }
      uVar10 = (uVar5 & 0x1f) << 6;
      if (((-1 < (int)(uVar9 << 0xd)) && (uVar8 < 8)) && (uVar6 < 8)) {
        uVar8 = uVar8 | uVar6 << 3 | 0x800 | uVar10;
        goto LAB_4152f956;
      }
      uVar11 = 0xea4f0010;
      uVar9 = uVar10 & 0xff | uVar8 << 8 | uVar9 & 0x100000 | uVar6 | (uVar5 & 0x1c) << 10;
      goto LAB_4152fda4;
    case 0x23:
      if (uVar11 == 0) goto LAB_4152fe90;
      uVar8 = (uint)(byte)(&DAT_41650384)[param_3];
      uVar6 = (uint)(byte)(&DAT_41650384)[uVar6];
      if ((uVar5 & 0x1f) != 0) {
        uVar11 = (uVar5 & 0x1f) << 6;
        if (((-1 < (int)(uVar9 << 0xd)) && (uVar8 < 8)) && (uVar6 < 8)) {
          uVar8 = uVar8 | uVar6 << 3 | 0x1000 | uVar11;
          goto LAB_4152f956;
        }
        uVar11 = (uVar5 & 0x1c) << 10 | uVar11 & 0xff | uVar8 << 8 | uVar9 & 0x100000 | uVar6 |
                 0xea4f0020;
        goto LAB_4152fa18;
      }
      if ((int)(uVar9 << 0xb) < 0) goto LAB_4152fdd4;
      uVar8 = (uVar8 & 8) << 4 | uVar8 & 7 | uVar6 << 3;
      goto LAB_4152fd66;
    }
    if (uVar11 == 0) {
LAB_4152fe90:
      iVar3 = FUN_4152f0e4(param_1,0xc,param_4);
      if (iVar3 != 0) goto LAB_4152f890;
      param_4 = 0xc;
    }
    else {
LAB_4152fe30:
      iVar3 = FUN_4152f0e4(param_1,0xd,param_5);
      if (iVar3 != 0) goto LAB_4152f890;
      param_5 = 0xd;
    }
  }
  switch(uVar9 & 0xffff) {
  case 6:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x13:
  case 0x14:
  case 0x15:
    uVar8 = (uint)(byte)(&DAT_41650384)[param_3];
    uVar9 = uVar8 & 7 | (uint)(byte)(&DAT_41650384)[param_5] << 3;
LAB_4152fcf8:
    uVar8 = uVar9 | (uVar8 & 8) << 4;
LAB_4152fd66:
    uVar8 = uVar8 | 0x4600;
    break;
  case 7:
  case 0xf:
    bVar1 = (&DAT_41650384)[param_3];
    bVar2 = (&DAT_41650384)[param_5];
    if ((bVar1 < 8) && (bVar2 < 8)) {
      uVar8 = (uint)bVar1 | (uint)bVar2 << 3 | 0xb2c0;
      break;
    }
    uVar9 = (uint)CONCAT11(bVar1,bVar2);
    uVar11 = 0xfa5ff080;
    goto LAB_4152fda4;
  case 8:
  case 0x10:
    bVar1 = (&DAT_41650384)[param_3];
    bVar2 = (&DAT_41650384)[param_5];
    if ((bVar1 < 8) && (bVar2 < 8)) {
      uVar8 = (uint)bVar1 | (uint)bVar2 << 3 | 0xb200;
      goto LAB_4152fb6a;
    }
    uVar9 = (uint)CONCAT11(bVar1,bVar2);
    uVar11 = 0xfa4ff080;
    goto LAB_4152fda4;
  case 9:
  case 0x11:
    bVar1 = (&DAT_41650384)[param_3];
    bVar2 = (&DAT_41650384)[param_5];
    if ((bVar1 < 8) && (bVar2 < 8)) {
      uVar8 = (uint)bVar1 | (uint)bVar2 << 3 | 0xb280;
      break;
    }
    uVar9 = (uint)CONCAT11(bVar1,bVar2);
    uVar11 = 0xfa1ff080;
    goto LAB_4152fda4;
  case 10:
  case 0x12:
    bVar1 = (&DAT_41650384)[param_3];
    bVar2 = (&DAT_41650384)[param_5];
    if ((bVar1 < 8) && (bVar2 < 8)) {
      uVar8 = (uint)bVar1 | (uint)bVar2 << 3 | 0xb200;
      break;
    }
    uVar9 = (uint)CONCAT11(bVar1,bVar2);
    uVar11 = 0xfa0ff080;
LAB_4152fda4:
    uVar11 = uVar11 | uVar9;
LAB_4152fa18:
    uVar4 = FUN_4152f088(param_1,uVar11);
    return uVar4;
  case 0x16:
    bVar1 = (&DAT_41650384)[param_3];
    bVar2 = (&DAT_41650384)[param_5];
    if ((((int)(uVar9 << 0xd) < 0) || (7 < bVar1)) || (7 < bVar2)) {
      uVar11 = (uint)CONCAT11(bVar1,bVar2) | uVar9 & 0x100000 | 0xea6f0000;
      goto LAB_4152fa18;
    }
    uVar8 = (uint)bVar1 | (uint)bVar2 << 3 | 0x4380;
    goto LAB_4152fb6a;
  default:
    return 0;
  case 0x18:
    uVar6 = (uint)(byte)(&DAT_41650384)[param_3];
    iVar3 = FUN_4152f088(param_1,(uint)(byte)(&DAT_41650384)[param_5] << 0x10 | uVar6 << 8 |
                                 (uint)(byte)(&DAT_41650384)[param_5] | 0xfab0f080);
    if (iVar3 != 0) {
LAB_4152f890:
      return *param_1;
    }
    if ((uVar9 & 0x100000) == 0) {
      return 0;
    }
    if (7 < uVar6) {
      uVar11 = uVar6 << 8 | uVar6 << 0x10 | 0xf1100000;
      goto LAB_4152fa18;
    }
    uVar8 = uVar6 << 8 | 0x2800;
    break;
  case 0x19:
    uVar5 = (uint)(byte)(&DAT_41650384)[param_3];
    uVar6 = (uint)(byte)(&DAT_41650384)[param_5];
    if ((((int)(uVar9 << 0xd) < 0) || (7 < uVar5)) ||
       ((7 < (byte)(&DAT_41650384)[param_4] || (7 < uVar6)))) {
      if ((param_3 != param_4) || ((uVar9 & 0x100000) != 0)) {
        uVar11 = uVar5 << 8 | (uint)(byte)(&DAT_41650384)[param_4] << 0x10 | uVar9 & 0x100000 |
                 uVar6 | 0xeb000000;
        goto LAB_4152fa18;
      }
      uVar8 = uVar5 & 7 | uVar6 << 3 | (uVar5 & 8) << 4 | 0x4400;
    }
    else {
      uVar8 = uVar6 << 6 | (uint)(byte)(&DAT_41650384)[param_4] << 3 | uVar5 | 0x1800;
    }
    break;
  case 0x1a:
    uVar6 = (uint)(byte)(&DAT_41650384)[param_3];
    uVar5 = (uint)(byte)(&DAT_41650384)[param_5];
    if (((param_3 != param_4) || ((int)(uVar9 << 0xd) < 0)) || ((7 < uVar6 || (7 < uVar5)))) {
      uVar11 = uVar6 << 8 | (uint)(byte)(&DAT_41650384)[param_4] << 0x10 | uVar9 & 0x100000 | uVar5
               | 0xeb000000;
      goto LAB_4152fa4e;
    }
    uVar8 = uVar6 | uVar5 << 3 | 0x4100;
    goto LAB_4152fb6a;
  case 0x1b:
    uVar11 = (uint)(byte)(&DAT_41650384)[param_4];
    uVar6 = (uint)(byte)(&DAT_41650384)[param_3];
    uVar5 = (uint)(byte)(&DAT_41650384)[param_5];
    if (((((int)(uVar9 << 0xd) < 0) || (7 < uVar6)) || (7 < uVar11)) || (7 < uVar5)) {
      uVar11 = uVar11 << 0x10 | uVar6 << 8 | uVar9 & 0x100000 | uVar5 | 0xeb000000;
LAB_4152f9e8:
      uVar11 = uVar11 | 0xa00000;
      goto LAB_4152fa18;
    }
    uVar8 = uVar5 << 6 | uVar11 << 3 | uVar6 | 0x1a00;
    break;
  case 0x1c:
    uVar6 = (uint)(byte)(&DAT_41650384)[param_3];
    uVar5 = (uint)(byte)(&DAT_41650384)[param_5];
    if (((param_3 != param_4) || ((int)(uVar9 << 0xd) < 0)) || ((7 < uVar6 || (7 < uVar5)))) {
      uVar11 = uVar6 << 8 | (uint)(byte)(&DAT_41650384)[param_4] << 0x10 | uVar9 & 0x100000 | uVar5
               | 0xeb000000;
LAB_4152fbd2:
      uVar11 = uVar11 | 0x600000;
      goto LAB_4152fa18;
    }
    uVar8 = uVar6 | uVar5 << 3 | 0x4180;
    break;
  case 0x1d:
    uVar11 = (uint)(byte)(&DAT_41650384)[param_3];
    if ((int)(uVar9 << 0xb) < 0) {
      iVar3 = FUN_4152f088(param_1,(uint)(byte)(&DAT_41650384)[param_4] << 0x10 | uVar11 << 0xc |
                                   (uint)(byte)(&DAT_41650384)[param_5] | 0xfb800400);
      if (iVar3 != 0) goto LAB_4152f890;
      uVar11 = uVar11 | 0xebb47fe0;
      goto LAB_4152fa18;
    }
    uVar11 = (uint)(byte)(&DAT_41650384)[param_5] |
             (uint)(byte)(&DAT_41650384)[param_4] << 0x10 | uVar11 << 8 | 0xfb000000;
    goto LAB_4153019e;
  case 0x1e:
    uVar6 = (uint)(byte)(&DAT_41650384)[param_5];
    if (-1 < (int)(uVar9 << 0xd)) {
      if (((param_3 == param_4) && ((byte)(&DAT_41650384)[param_3] < 8)) && (uVar6 < 8)) {
        uVar8 = (uint)(byte)(&DAT_41650384)[param_3] | uVar6 << 3 | 0x4000;
        break;
      }
      if ((((int)(uVar9 << 10) < 0) && ((byte)(&DAT_41650384)[param_4] < 8)) && (uVar6 < 8)) {
        uVar8 = (uint)(byte)(&DAT_41650384)[param_4] | uVar6 << 3 | 0x4200;
        break;
      }
    }
    uVar11 = (uint)(byte)(&DAT_41650384)[param_4] << 0x10 |
             (uint)(byte)(&DAT_41650384)[param_3] << 8 | uVar9 & 0x100000 | uVar6 | 0xea000000;
    goto LAB_4152fa18;
  case 0x1f:
    uVar6 = (uint)(byte)(&DAT_41650384)[param_3];
    uVar5 = (uint)(byte)(&DAT_41650384)[param_5];
    if (((param_3 == param_4) && (-1 < (int)(uVar9 << 0xd))) && ((uVar6 < 8 && (uVar5 < 8)))) {
      uVar8 = uVar6 | uVar5 << 3 | 0x4300;
      break;
    }
    uVar11 = uVar6 << 8 | (uint)(byte)(&DAT_41650384)[param_4] << 0x10 | uVar9 & 0x100000 | uVar5 |
             0xea000000;
LAB_4152fa4e:
    uVar11 = uVar11 | 0x400000;
    goto LAB_4152fa18;
  case 0x20:
    uVar6 = (uint)(byte)(&DAT_41650384)[param_3];
    uVar5 = (uint)(byte)(&DAT_41650384)[param_5];
    if (((param_3 != param_4) || ((int)(uVar9 << 0xd) < 0)) || ((7 < uVar6 || (7 < uVar5)))) {
      uVar11 = uVar6 << 8 | (uint)(byte)(&DAT_41650384)[param_4] << 0x10 | uVar9 & 0x100000 | uVar5
               | 0xea000000;
LAB_4152fcce:
      uVar11 = uVar11 | 0x800000;
      goto LAB_4152fa18;
    }
    uVar8 = uVar6 | uVar5 << 3 | 0x4000;
    goto LAB_4152fb6a;
  case 0x21:
    uVar6 = (uint)(byte)(&DAT_41650384)[param_3];
    uVar5 = (uint)(byte)(&DAT_41650384)[param_5];
    if ((((param_3 == param_4) && (-1 < (int)(uVar9 << 0xd))) && (uVar6 < 8)) && (uVar5 < 8)) {
      uVar8 = uVar6 | uVar5 << 3 | 0x4080;
      break;
    }
    uVar11 = uVar6 << 8 | (uint)(byte)(&DAT_41650384)[param_4] << 0x10 | uVar9 & 0x100000 | uVar5 |
             0xfa000000;
LAB_4153019e:
    uVar11 = uVar11 | 0xf000;
    goto LAB_4152fa18;
  case 0x22:
    uVar6 = (uint)(byte)(&DAT_41650384)[param_3];
    uVar5 = (uint)(byte)(&DAT_41650384)[param_5];
    if (((param_3 != param_4) || ((int)(uVar9 << 0xd) < 0)) || ((7 < uVar6 || (7 < uVar5)))) {
      uVar11 = 0xfa20f000;
      uVar5 = uVar9 & 0x100000 | uVar6 << 8 | (uint)(byte)(&DAT_41650384)[param_4] << 0x10 | uVar5;
      goto LAB_41530322;
    }
    uVar8 = uVar6 | uVar5 << 3 | 0x4080;
LAB_4152fb6a:
    uVar8 = uVar8 | 0x40;
    break;
  case 0x23:
    uVar6 = (uint)(byte)(&DAT_41650384)[param_3];
    uVar5 = (uint)(byte)(&DAT_41650384)[param_5];
    if (((param_3 == param_4) && (-1 < (int)(uVar9 << 0xd))) && ((uVar6 < 8 && (uVar5 < 8)))) {
      uVar8 = uVar6 | uVar5 << 3 | 0x4100;
      break;
    }
    uVar11 = 0xfa40f000;
    uVar5 = uVar9 & 0x100000 | uVar6 << 8 | (uint)(byte)(&DAT_41650384)[param_4] << 0x10 | uVar5;
LAB_41530322:
    uVar11 = uVar11 | uVar5;
    goto LAB_4152fa18;
  }
LAB_4152f956:
  uVar4 = FUN_4152f810(param_1,uVar8);
  return uVar4;
}
