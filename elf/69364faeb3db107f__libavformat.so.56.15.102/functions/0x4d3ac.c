// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 avformat_new_stream、avpriv_set_pts_info、av_bprint_init、avio_feof、avio_seek，使用字符串 "%*u:%*u:%*u.%*u %*u:%*u:%*u.%*u %c"，并访问全局量 LAB_0004d41e，根据条件分支处理。
// 名称：FUN_0004d3ac
// 地址：0x4d3ac
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0004d3ac(int param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *__nptr;
  bool bVar9;
  char *pcVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  bool bVar14;
  undefined8 uVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  undefined1 *puVar21;
  int local_68c;
  int local_674;
  undefined1 auStack_654 [4];
  int local_650;
  int local_64c;
  int local_648;
  int local_644;
  int local_640;
  int local_63c;
  int local_638;
  int local_634;
  int local_630;
  undefined4 local_62c;
  byte local_628 [512];
  undefined1 auStack_428 [1028];

  piVar13 = *(int **)(param_1 + 0xc);
  uVar12 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 == 0) {
    return -0xc;
  }
  avpriv_set_pts_info(iVar1,0x40,1,100);
  iVar5 = *(int *)(iVar1 + 8);
  bVar9 = false;
  *(undefined4 *)(iVar5 + 0x30) = 0x4a535542;
  *(undefined4 *)(iVar5 + 8) = 3;
  piVar13[1] = 0x1e;
  av_bprint_init(auStack_428,0x420,0x1000);
  local_674 = 0;
LAB_0004d41e:
  iVar5 = avio_feof(uVar12);
  if (iVar5 == 0) {
LAB_0004d42a:
    uVar15 = avio_seek(uVar12,1,0,0,1);
    iVar5 = FUN_0002f020(uVar12,local_628,0x200);
    uVar6 = (uint)local_628[0];
    bVar14 = 0x1f < uVar6;
    if (uVar6 != 0x20) {
      bVar14 = 3 < uVar6 - 9;
    }
    pbVar8 = local_628;
    if (!bVar14 || (uVar6 == 0x20 || uVar6 - 9 == 4)) {
      do {
        pbVar8 = pbVar8 + 1;
        uVar6 = (uint)*pbVar8;
        bVar14 = 0x1f < uVar6;
        if (uVar6 != 0x20) {
          bVar14 = 3 < uVar6 - 9;
        }
      } while (!bVar14 || (uVar6 == 0x20 || uVar6 - 9 == 4));
    }
    if (bVar9 != false) {
LAB_0004d502:
      iVar2 = FUN_00097a04(piVar13 + 2,local_628,iVar5,bVar9);
      if (iVar2 == 0) {
        return -0xc;
      }
      *(undefined8 *)(iVar2 + 0x40) = uVar15;
      if (iVar5 < 2) goto code_r0x0004d51e;
      uVar6 = local_628[iVar5 + -2] - 0x5c;
      if ((uVar6 == 0) && (uVar6 = local_628[iVar5 + -1] - 10, uVar6 == 0)) {
        uVar6 = (uint)local_628[iVar5];
      }
      bVar9 = uVar6 == 0;
      iVar5 = avio_feof(uVar12);
      if (iVar5 != 0) goto LAB_0004d548;
      goto LAB_0004d42a;
    }
    iVar2 = __isoc99_sscanf(pbVar8,"%*u:%*u:%*u.%*u %*u:%*u:%*u.%*u %c",&local_634);
    if (iVar2 == 1) goto LAB_0004d502;
    iVar2 = __isoc99_sscanf(pbVar8,"@%u @%u %c",&local_630,&local_62c,&local_634);
    if ((iVar2 == 3) && (local_630 < local_62c)) goto LAB_0004d502;
    if (*pbVar8 != 0x23) goto LAB_0004d41e;
    uVar6 = (uint)pbVar8[1];
    if (uVar6 - 0x61 < 0x1a) {
      uVar6 = uVar6 ^ 0x20;
    }
    if (uVar6 == 0x43) {
      iVar5 = 10;
      pcVar10 = "CLOCKPAUSE";
    }
    else if (uVar6 == 0x44) {
      iVar5 = 9;
      pcVar10 = "DIRECTIVE";
    }
    else if (uVar6 == 0x46) {
      iVar5 = 4;
      pcVar10 = "FONT";
    }
    else if (uVar6 == 0x48) {
      iVar5 = 4;
      pcVar10 = "HRES";
    }
    else if (uVar6 == 0x49) {
      iVar5 = 7;
      pcVar10 = "INCLUDE";
    }
    else if (uVar6 == 0x50) {
      iVar5 = 7;
      pcVar10 = "PALETTE";
    }
    else if (uVar6 == 0x51) {
      iVar5 = 8;
      pcVar10 = "QUANTIZE";
    }
    else if (uVar6 == 0x52) {
      iVar5 = 4;
      pcVar10 = "RAMP";
    }
    else if (uVar6 == 0x53) {
      iVar5 = 5;
      pcVar10 = "SHIFT";
    }
    else {
      if (uVar6 != 0x54) goto LAB_0004d41e;
      iVar5 = 7;
      pcVar10 = "TIMERES";
    }
    __nptr = pbVar8 + 2;
    iVar2 = av_strncasecmp(pbVar8 + 1,pcVar10,iVar5);
    if (iVar2 == 0) {
      __nptr = pbVar8 + 1 + iVar5;
    }
    uVar6 = (uint)*__nptr;
    bVar14 = 0x1f < uVar6;
    if (uVar6 != 0x20) {
      bVar14 = 3 < uVar6 - 9;
    }
    if (!bVar14 || (uVar6 == 0x20 || uVar6 - 9 == 4)) {
      do {
        __nptr = __nptr + 1;
        uVar6 = (uint)*__nptr;
        bVar14 = 0x1f < uVar6;
        if (uVar6 != 0x20) {
          bVar14 = 3 < uVar6 - 9;
        }
      } while (!bVar14 || (uVar6 == 0x20 || uVar6 - 9 == 4));
    }
    if (*pcVar10 == 'S') {
      if (local_674 == 0) {
        iVar11 = piVar13[1];
        local_638 = local_674;
        local_634 = local_674;
        local_630 = local_674;
        local_62c = local_674;
        iVar2 = __isoc99_sscanf(__nptr,"%d%*1[.:]%d%*1[.:]%d%*1[.:]%d",&local_638,&local_634,
                                &local_630,&local_62c);
        iVar5 = local_638;
        if ((*__nptr == 0x2d) || (local_638 < 0)) {
          iVar4 = -1;
          if (local_638 < 0) {
            iVar5 = -local_638;
          }
        }
        else {
          iVar4 = 1;
        }
        if (iVar2 == 3) {
          local_674 = iVar4 * (iVar11 * (iVar5 * 0x3c + local_634) + local_630);
        }
        else if (iVar2 == 4) {
          local_674 = iVar4 * (iVar11 * (local_634 * 0x3c + iVar5 * 0xe10 + local_630) + local_62c);
        }
        else if (iVar2 == 2) {
          local_674 = iVar4 * (iVar5 * iVar11 + local_634);
        }
        *piVar13 = local_674;
      }
      local_674 = 1;
      av_bprintf(auStack_428,"#S %s",__nptr);
    }
    else if (*pcVar10 == 'T') {
      lVar3 = strtol((char *)__nptr,(char **)0x0,10);
      piVar13[1] = lVar3;
      if (lVar3 == 0) {
        piVar13[1] = 0x1e;
      }
      else {
        av_bprintf(auStack_428,"#T %s",__nptr);
      }
    }
    goto LAB_0004d41e;
  }
LAB_0004d548:
  iVar1 = avpriv_bprint_to_extradata(*(undefined4 *)(iVar1 + 8),auStack_428);
  if (iVar1 < 0) {
    FUN_00097d9c(*(int *)(param_1 + 0xc) + 8);
    return iVar1;
  }
  if (0 < piVar13[3]) {
    iVar1 = 0;
    local_68c = 0;
    do {
      iVar2 = piVar13[2] + local_68c;
      uVar12 = *(undefined4 *)(iVar2 + 0x18);
      piVar16 = &local_644;
      piVar17 = &local_640;
      piVar18 = &local_63c;
      piVar19 = &local_638;
      piVar20 = &local_634;
      puVar21 = auStack_654;
      iVar5 = __isoc99_sscanf(uVar12,"%u:%u:%u.%u %u:%u:%u.%u %n",&local_650,&local_64c,&local_648,
                              &local_644,&local_640,&local_63c,&local_638,&local_634,auStack_654);
      if (iVar5 == 8) {
        iVar5 = piVar13[1];
        local_630 = iVar5 * (local_650 * 0xe10 + local_64c * 0x3c + local_648) + local_644;
        local_62c = iVar5 * (local_640 * 0xe10 + local_63c * 0x3c + local_638) + local_634;
LAB_0004d656:
        iVar11 = local_62c;
        iVar7 = *piVar13;
        iVar4 = FUN_000ad060((local_630 + iVar7) * 100);
        uVar15 = VectorShiftRight(CONCAT44(iVar4,iVar4),0x20);
        *(undefined8 *)(iVar2 + 8) = uVar15;
        iVar5 = FUN_000ad060((iVar7 + iVar11) * 100,iVar5);
        *(int *)(iVar2 + 0x30) = iVar4 + iVar5;
      }
      else {
        iVar5 = __isoc99_sscanf(uVar12,"@%u @%u %n",&local_630,&local_62c,auStack_654,piVar16,
                                piVar17,piVar18,piVar19,piVar20,puVar21);
        if (iVar5 == 2) {
          iVar5 = piVar13[1];
          goto LAB_0004d656;
        }
      }
      iVar1 = iVar1 + 1;
      local_68c = local_68c + 0x50;
    } while (iVar1 < piVar13[3]);
  }
  FUN_00097aa8(piVar13 + 2);
  return 0;
code_r0x0004d51e:
  bVar9 = false;
  goto LAB_0004d41e;
}
