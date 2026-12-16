// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_00045f10，按多分支选择处理路径。
// 名称：FUN_00012290
// 地址：0x12290
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00012290(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,int *param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x34);
  iVar1 = av_pix_fmt_desc_get(iVar6);
  iVar2 = av_pix_fmt_desc_get(iVar6);
  if (iVar2 == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",0x273)
    ;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*(byte *)(iVar2 + 9) & 0x78) == 0x78) {
    iVar1 = av_pix_fmt_desc_get(iVar6);
    if (iVar1 == 0) {
LAB_000122f0:
      av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
             0x283);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
      uVar4 = 0x1c301;
    }
    else {
      uVar4 = 0x1c3b5;
    }
    *param_3 = uVar4;
    iVar1 = av_pix_fmt_desc_get(iVar6);
    if (iVar1 == 0) goto LAB_000122f0;
    if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
      puVar5 = &LAB_0001c2c0_1;
    }
    else {
      puVar5 = &LAB_0001c378_1;
    }
LAB_000124a8:
    *param_2 = puVar5;
  }
  else {
    iVar2 = av_pix_fmt_desc_get(iVar6);
    if (iVar2 == 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
             0x27a);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((((*(byte *)(iVar2 + 9) & 0x7f) >> 3) + 8 & 0xf) < 6) {
      bVar3 = *(byte *)(iVar1 + 9) & 0x78;
      if (bVar3 == 0x40) {
        iVar1 = av_pix_fmt_desc_get(iVar6);
        if (iVar1 == 0) goto LAB_000122f0;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
          uVar4 = 0x1bdb9;
        }
        else {
          uVar4 = 0x1be61;
        }
        *param_3 = uVar4;
        iVar1 = av_pix_fmt_desc_get(iVar6);
        if (iVar1 == 0) goto LAB_000122f0;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
          puVar5 = &LAB_0001bd70_1;
        }
        else {
          puVar5 = &LAB_0001be1c_1;
        }
      }
      else if (bVar3 == 0x48) {
        iVar1 = av_pix_fmt_desc_get(iVar6);
        if (iVar1 == 0) goto LAB_000122f0;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
          uVar4 = 0x1bf0d;
        }
        else {
          uVar4 = 0x1bfb5;
        }
        *param_3 = uVar4;
        iVar1 = av_pix_fmt_desc_get(iVar6);
        if (iVar1 == 0) goto LAB_000122f0;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
          puVar5 = &LAB_0001bec4_1;
        }
        else {
          puVar5 = &LAB_0001bf70_1;
        }
      }
      else if (bVar3 == 0x58) {
        iVar1 = av_pix_fmt_desc_get(iVar6);
        if (iVar1 == 0) goto LAB_000122f0;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
          uVar4 = 0x1c061;
        }
        else {
          uVar4 = 0x1c109;
        }
        *param_3 = uVar4;
        iVar1 = av_pix_fmt_desc_get(iVar6);
        if (iVar1 == 0) goto LAB_000122f0;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
          puVar5 = &LAB_0001c018_1;
        }
        else {
          puVar5 = &LAB_0001c0c4_1;
        }
      }
      else {
        if (bVar3 != 0x68) {
          av_log(0,0,"Assertion %s failed at %s:%d\n","0","libswscale/output.c",0x75e);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        iVar1 = av_pix_fmt_desc_get(iVar6);
        if (iVar1 == 0) goto LAB_000122f0;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
          uVar4 = 0x1c1b5;
        }
        else {
          uVar4 = 0x1c25d;
        }
        *param_3 = uVar4;
        iVar1 = av_pix_fmt_desc_get(iVar6);
        if (iVar1 == 0) goto LAB_000122f0;
        if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
          puVar5 = &LAB_0001c16c_1;
        }
        else {
          puVar5 = &LAB_0001c218_1;
        }
      }
      goto LAB_000124a8;
    }
    *param_2 = &LAB_0001c4ac_1;
    *param_3 = 0x1c42d;
    if (iVar6 - 0x19U < 2) {
      *param_4 = 0x1c4f9;
    }
  }
  if (*(int *)(param_1 + 0x914) << 0x12 < 0) {
    if (iVar6 < 0x1f) {
      if (1 < iVar6) {
        switch(iVar6) {
        case 2:
          *param_7 = 0x248b5;
          *param_6 = 0x24a35;
          *param_5 = 0x24bbd;
          break;
        case 3:
          *param_7 = 0x24371;
          *param_6 = 0x244f1;
          *param_5 = 0x24679;
          break;
        case 0x13:
          *param_7 = 0x266fd;
          *param_6 = 0x26a3d;
          *param_5 = 0x26d81;
          break;
        case 0x15:
          *param_7 = 0x24df9;
          *param_6 = 0x2514d;
          *param_5 = 0x2549d;
          break;
        case 0x16:
          *param_7 = 0x27341;
          *param_6 = 0x27681;
          *param_5 = 0x279c5;
          break;
        case 0x18:
          *param_7 = 0x25a79;
          *param_6 = 0x25dcd;
          *param_5 = 0x26125;
          break;
        case 0x1b:
          if (*(int *)(param_1 + 0x8ac) == 0) {
            *param_7 = 0x23e05;
            *param_6 = 0x23f8d;
            *param_5 = 0x2411d;
          }
          else {
            *param_7 = 0x22735;
            *param_6 = 0x22925;
            *param_5 = 0x22b21;
          }
          break;
        case 0x1c:
          if (*(int *)(param_1 + 0x8ac) == 0) {
            *param_7 = 0x23899;
            *param_6 = 0x23a21;
            *param_5 = 0x23bb1;
          }
          else {
            *param_7 = 0x220a9;
            *param_6 = 0x22299;
            *param_5 = 0x22495;
          }
          break;
        case 0x1d:
          if (*(int *)(param_1 + 0x8ac) == 0) {
            *param_7 = 0x2332d;
            *param_6 = 0x234b5;
            *param_5 = 0x23645;
          }
          else {
            *param_7 = 0x21a1d;
            *param_6 = 0x21c0d;
            *param_5 = 0x21e09;
          }
          break;
        case 0x1e:
          if (*(int *)(param_1 + 0x8ac) == 0) {
            *param_7 = 0x22dc1;
            *param_6 = 0x22f49;
            *param_5 = 0x230d9;
          }
          else {
            *param_7 = 0x21391;
            *param_6 = 0x21581;
            *param_5 = 0x2177d;
          }
        }
      }
    }
    else if (iVar6 < 0x59) {
      if (0x51 < iVar6) {
LAB_000127d8:
        *param_8 = 0x31ab5;
      }
    }
    else if (iVar6 - 0x139U < 5) goto LAB_000127d8;
    if ((*param_7 == 0) && (*param_8 == 0)) goto LAB_00012500;
switchD_00012518_caseD_4:
    if (iVar6 == 10) {
      *param_5 = &LAB_0001d18c_1;
      *param_6 = &LAB_0001cee8_1;
      *param_7 = 0x1cd19;
      return;
    }
  }
  else {
LAB_00012500:
    if (iVar6 < 0x45) {
      if (1 < iVar6) {
        switch(iVar6) {
        case 2:
          *param_5 = 0x1f0b1;
          *param_6 = 0x1efa1;
          *param_7 = 0x1ee8d;
          return;
        case 3:
          *param_5 = 0x1f449;
          *param_6 = 0x1f331;
          *param_7 = 0x1f21d;
          return;
        case 0x13:
        case 0x16:
          *param_5 = 0x207c9;
          *param_6 = 0x20675;
          *param_7 = 0x2050d;
          break;
        case 0x14:
        case 0x17:
          *param_5 = 0x20cb1;
          *param_6 = 0x20b45;
          *param_7 = 0x209c9;
          break;
        case 0x15:
        case 0x18:
          *param_5 = 0x21199;
          *param_6 = 0x21035;
          *param_7 = 0x20ec1;
          break;
        case 0x1b:
        case 0x1d:
          if (*(int *)(param_1 + 0x8ac) == 0) {
            *param_5 = 0x1ed25;
            *param_6 = 0x1ec25;
            *param_7 = 0x1eb11;
          }
          else {
            *param_5 = 0x1e3e1;
            *param_6 = 0x1e255;
            *param_7 = 0x1e0a9;
          }
          break;
        case 0x1c:
        case 0x1e:
          if (*(int *)(param_1 + 0x8ac) == 0) {
            *param_5 = &LAB_0001ee88_1;
            *param_6 = &DAT_0001ee85;
            *param_7 = (int)&LAB_0001ee80_1;
          }
          else {
            *param_5 = 0x1e919;
            *param_6 = 0x1e789;
            *param_7 = 0x1e5d9;
          }
          break;
        case 0x29:
          *param_5 = 0x285a1;
          *param_6 = 0x2829d;
          *param_7 = 0x27f85;
          return;
        case 0x2a:
          *param_5 = 0x290bd;
          *param_6 = 0x28db9;
          *param_7 = 0x28aa1;
          return;
        case 0x2b:
        case 0x2c:
        case 0x2f:
        case 0x30:
          *param_5 = 0x1f8c9;
          *param_6 = 0x1f741;
          *param_7 = 0x1f5b9;
          break;
        case 0x2d:
        case 0x2e:
        case 0x31:
        case 0x32:
          *param_5 = 0x1fe05;
          *param_6 = 0x1fca1;
          *param_7 = 0x1fb29;
          break;
        case 0x3e:
        case 0x3f:
        case 0x40:
        case 0x41:
          *param_5 = 0x202f9;
          *param_6 = 0x20189;
          *param_7 = 0x20011;
          break;
        case 0x43:
          *param_5 = 0x29be1;
          *param_6 = 0x298d1;
          *param_7 = 0x295bd;
          return;
        case 0x44:
          *param_5 = 0x2a705;
          *param_6 = 0x2a3f5;
          *param_7 = 0x2a0e1;
          return;
        }
      }
      goto switchD_00012518_caseD_4;
    }
    if (3 < iVar6 - 0x123U) goto LAB_00012a5c;
    switch(iVar6) {
    case 0x123:
      if (*(int *)(param_1 + 0x8ac) == 0) {
        *param_5 = 0x2d1c1;
        *param_6 = 0x2ce75;
        *param_7 = 0x2cb3d;
        return;
      }
      *param_5 = 0x2b4ad;
      *param_6 = 0x2b079;
      *param_7 = 0x2ac05;
      return;
    case 0x124:
      if (*(int *)(param_1 + 0x8ac) == 0) {
        *param_5 = 0x2ddd5;
        *param_6 = 0x2da89;
        *param_7 = 0x2d751;
        return;
      }
      *param_5 = 0x2c449;
      *param_6 = 0x2c015;
      *param_7 = 0x2bba1;
      return;
    case 0x125:
      if (*(int *)(param_1 + 0x8ac) == 0) {
        *param_5 = 0x3090d;
        *param_6 = 0x305bd;
        *param_7 = 0x30285;
        return;
      }
      *param_5 = 0x2ec01;
      *param_6 = 0x2e7d9;
      *param_7 = 0x2e365;
      return;
    case 0x126:
      if (*(int *)(param_1 + 0x8ac) == 0) {
        *param_5 = 0x31525;
        *param_6 = 0x311d5;
        *param_7 = 0x30e9d;
        return;
      }
      *param_5 = 0x2fb91;
      *param_6 = 0x2f769;
      *param_7 = 0x2f2f5;
      return;
    }
  }
  if (iVar6 < 0xb) {
    if (iVar6 == 1) {
      *param_5 = 0x1d605;
      *param_6 = 0x1d4e5;
      *param_7 = 0x1d399;
      return;
    }
    if (iVar6 == 9) {
      *param_5 = &LAB_0001cb08_1;
      *param_6 = &LAB_0001c860_1;
      *param_7 = 0x1c689;
      return;
    }
    return;
  }
  if (iVar6 == 0x11) {
    *param_5 = 0x1decd;
    *param_6 = 0x1ddad;
    *param_7 = 0x1dc61;
    return;
  }
LAB_00012a5c:
  if (iVar6 == 0x77) {
    *param_5 = 0x1da69;
    *param_6 = 0x1d949;
    *param_7 = 0x1d7fd;
  }
  return;
}
