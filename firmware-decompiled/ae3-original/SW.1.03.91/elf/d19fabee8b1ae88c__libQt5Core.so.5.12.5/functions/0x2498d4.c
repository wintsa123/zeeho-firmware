// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_002498d4
// address: 0x2498d4
// body: available
// range: 0x2498d4-0x24a5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x249ba4 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined1  [16]
FUN_002498d4(uint *param_1,byte *******param_2,int param_3,char param_4,int *param_5)

{
  long lVar1;
  undefined1 uVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  char *__assertion;
  ulong uVar10;
  ulong uVar11;
  byte *******pppppppbVar12;
  uint uVar13;
  int iVar14;
  char *__function;
  code *pcVar15;
  byte *******pppppppbVar16;
  int extraout_w11;
  int extraout_w11_00;
  undefined8 extraout_x11;
  byte *******extraout_x11_00;
  ulong extraout_x11_01;
  ulong extraout_x11_02;
  ulong extraout_x11_03;
  ulong extraout_x11_04;
  ulong extraout_x11_05;
  ulong extraout_x11_06;
  ulong extraout_x11_07;
  ulong extraout_x11_08;
  undefined8 extraout_x11_09;
  undefined8 uVar17;
  undefined8 extraout_x11_10;
  undefined8 extraout_x11_11;
  undefined8 extraout_x11_12;
  undefined8 extraout_x11_13;
  int extraout_w12;
  int extraout_w12_00;
  int extraout_w12_01;
  int extraout_w12_02;
  int extraout_w12_03;
  int extraout_w12_04;
  int extraout_w12_05;
  int extraout_w12_06;
  int iVar18;
  int extraout_w12_07;
  int extraout_w12_08;
  int extraout_w12_09;
  byte *******extraout_x12;
  ulong extraout_x12_00;
  int extraout_w13;
  int extraout_w13_00;
  undefined8 uVar19;
  undefined8 extraout_x13;
  undefined8 extraout_x13_00;
  undefined8 extraout_x13_01;
  undefined8 extraout_x13_02;
  int extraout_w14;
  int extraout_w14_00;
  ulong extraout_x14;
  ulong extraout_x14_00;
  ulong extraout_x14_01;
  ulong extraout_x14_02;
  ulong extraout_x14_03;
  ulong extraout_x14_04;
  undefined8 extraout_x14_05;
  undefined8 extraout_x14_06;
  undefined8 uVar20;
  undefined8 extraout_x14_07;
  undefined8 extraout_x14_08;
  undefined8 extraout_x14_09;
  undefined8 extraout_x14_10;
  uint uVar21;
  int extraout_w15;
  int extraout_w15_00;
  int iVar22;
  int extraout_w15_01;
  int extraout_w15_02;
  int extraout_w15_03;
  undefined8 extraout_x15;
  undefined8 uVar23;
  undefined8 extraout_x15_00;
  undefined8 extraout_x15_01;
  undefined8 extraout_x15_02;
  undefined8 extraout_x15_03;
  int extraout_w18;
  int extraout_w18_00;
  int iVar24;
  int extraout_w18_01;
  byte *******extraout_x18;
  undefined8 extraout_x18_00;
  undefined8 extraout_x18_01;
  undefined8 uVar25;
  undefined8 extraout_x18_02;
  byte *pbVar26;
  uint uVar27;
  uint uVar28;
  float fVar29;
  undefined1 auVar30 [16];
  byte *******pppppppbVar31;
  char local_331;
  byte *******local_330;
  byte *******local_328;
  byte *******local_320;
  undefined8 uStack_318;
  byte *******local_310 [98];
  
  local_328 = (byte *******)((long)param_2 + (long)param_3);
  *param_5 = 0;
  if (local_328 == param_2) {
    pppppppbVar31 = *(byte ********)(param_1 + 2);
    goto LAB_00249918;
  }
  uVar13 = *param_1;
  iVar3 = (int)param_2;
  local_330 = param_2;
  if ((uVar13 & 0x18) != 0) {
    cVar5 = FUN_00247fdc(&local_330);
    if (cVar5 == '\0') {
      pppppppbVar31 = *(byte ********)(param_1 + 2);
      *param_5 = (int)local_330 - iVar3;
      goto LAB_00249918;
    }
    if (((uVar13 >> 3 & 1) == 0) && (param_2 != local_330)) goto LAB_00249988;
  }
  bVar6 = *(byte *)local_330;
  uVar27 = 0;
  if (bVar6 == 0x2b || bVar6 == 0x2d) {
    local_330 = (byte *******)((long)local_330 + 1);
    local_310[0] = local_330;
    uVar27 = (uint)(bVar6 == 0x2d);
    cVar5 = FUN_00247fdc(local_310,local_328);
    if ((cVar5 == '\0') || (((uVar13 >> 5 & 1) == 0 && (local_330 != local_310[0]))))
    goto LAB_00249988;
    local_330 = local_310[0];
  }
  pbVar26 = *(byte **)(param_1 + 6);
  uVar21 = uVar13 & 4;
  if (pbVar26 != (byte *)0x0) {
    if ((uVar13 & 0x40) == 0) {
      if (*pbVar26 == *(byte *)local_330) {
        pcVar15 = (code *)&LAB_00247e68;
        goto LAB_0024a4f8;
      }
      goto LAB_00249a14;
    }
    bVar6 = FUN_00247ef8();
    if (*pbVar26 != bVar6) goto LAB_00249a14;
    pbVar26 = *(byte **)(param_1 + 6);
    pcVar15 = FUN_00247ef8;
LAB_0024a4f8:
    cVar5 = FUN_00249490(&local_330,local_328,pbVar26,pcVar15);
    if (((cVar5 == '\0') || (((uVar13 & 0x14) == 0 && (local_330 != local_328)))) ||
       ((uVar21 == 0 && (cVar5 = FUN_00247fdc(&local_330,local_328), cVar5 != '\0'))))
    goto LAB_00249988;
    pppppppbVar31 = (byte *******)0x7ff0000000000000;
    pppppppbVar12 = (byte *******)0xfff0000000000000;
    *param_5 = (int)local_330 - iVar3;
LAB_0024a550:
    if (uVar27 != 0) {
      pppppppbVar31 = pppppppbVar12;
    }
    goto LAB_00249918;
  }
LAB_00249a14:
  pbVar26 = *(byte **)(param_1 + 8);
  if (pbVar26 != (byte *)0x0) {
    if ((uVar13 & 0x40) == 0) {
      if (*pbVar26 == *(byte *)local_330) {
        pcVar15 = (code *)&LAB_00247e68;
        goto LAB_0024a570;
      }
    }
    else {
      bVar6 = FUN_00247ef8();
      if (*pbVar26 == bVar6) {
        pbVar26 = *(byte **)(param_1 + 8);
        pcVar15 = FUN_00247ef8;
LAB_0024a570:
        cVar5 = FUN_00249490(&local_330,local_328,pbVar26,pcVar15);
        if (((cVar5 == '\0') || (((uVar13 & 0x14) == 0 && (local_330 != local_328)))) ||
           ((uVar21 == 0 && (cVar5 = FUN_00247fdc(&local_330,local_328), cVar5 != '\0'))))
        goto LAB_00249988;
        pppppppbVar31 = (byte *******)0x7ff8000000000000;
        pppppppbVar12 = (byte *******)0xfff8000000000000;
        *param_5 = (int)local_330 - iVar3;
        goto LAB_0024a550;
      }
    }
  }
  bVar4 = uVar21 != 0;
  if (*(byte *)local_330 != 0x30) {
    uVar19 = 0;
    uVar28 = 0;
LAB_0024a0c0:
    pppppppbVar31 = (byte *******)&local_328;
    pppppppbVar12 = (byte *******)&local_330;
    uVar20 = 0;
    uVar23 = 0;
    uVar17 = 0;
    do {
      iVar24 = (int)uVar20;
      iVar22 = (int)uVar23;
      uVar8 = (uint)uVar19;
      bVar6 = *(byte *)local_330;
      iVar14 = (int)uVar17;
      if (9 < (byte)(bVar6 - 0x30)) {
        if (iVar14 == 0) {
          if (bVar6 != 0x2e) {
            iVar18 = 0;
            uVar28 = 0;
            goto LAB_0024a298;
          }
        }
        else {
          if (bVar6 != 0x2e) {
            iVar18 = 0;
            goto LAB_0024a298;
          }
          if (uVar21 == 0 && uVar28 != 0) goto LAB_00249988;
          if (uVar28 != 0) goto LAB_0024a3f0;
        }
        uVar8 = FUN_00248fec(&local_330,(char)param_1[10],10,&local_328);
        iVar24 = (int)extraout_x14_08;
        iVar22 = (int)extraout_x15_01;
        uVar28 = uVar8 & 0xff;
        iVar14 = (int)extraout_x11_11;
        if ((uVar8 & 0xff) == 0) {
          uVar10 = 0;
          uVar19 = extraout_x11_11;
          uVar17 = extraout_x13_00;
          uVar20 = extraout_x14_08;
          uVar23 = extraout_x15_01;
          uVar25 = extraout_x18_00;
          if (iVar14 != 0) goto LAB_0024a1ec;
          goto LAB_0024a1b4;
        }
        uVar13 = (uint)extraout_x13_00 ^ 1;
        if (iVar14 != 0) {
          uVar13 = 0;
        }
        if (uVar13 != 0) goto LAB_00249988;
        iVar18 = 0;
        goto LAB_0024a23c;
      }
      if (iVar14 < 0x304) {
        *(byte *)((long)local_310 + (long)iVar14) = bVar6;
      }
      if (uVar28 != 0) {
        uVar28 = (uint)(*(byte *)local_330 < 0x38);
      }
      cVar5 = FUN_00248fec(pppppppbVar12,(char)param_1[10],10,pppppppbVar31);
      iVar14 = (int)extraout_x11_10;
      iVar24 = (int)extraout_x14_07;
      iVar22 = (int)extraout_x15_00;
      uVar17 = extraout_x11_10;
      pppppppbVar12 = extraout_x12;
      uVar19 = extraout_x13;
      uVar20 = extraout_x14_07;
      uVar23 = extraout_x15_00;
      pppppppbVar31 = extraout_x18;
    } while (cVar5 == '\0');
    iVar18 = 0;
    goto LAB_0024a3ec;
  }
  cVar5 = FUN_00248fec(&local_330,(char)param_1[10],10,&local_328);
  if (cVar5 == '\0') {
    uVar19 = extraout_x11;
    if (((*param_1 & 0x81) != 0) && (((ulong)*local_330 & 0xdf) == 0x58)) {
      local_330 = (byte *******)((long)local_330 + 1);
      if ((*param_1 >> 7 & 1) == 0) {
        cVar5 = '\0';
      }
      else {
        cVar5 = FUN_00249018(local_330,local_328,(char)param_1[10],bVar4);
      }
      pppppppbVar31 = *(byte ********)(param_1 + 4);
      if ((local_330 == local_328) ||
         ((pppppppbVar12 = local_330, pppppppbVar16 = local_328, cVar5 == '\0' &&
          (cVar7 = FUN_00247e6c(*(byte *)local_330,0x10), cVar7 == '\0')))) goto LAB_00249918;
      uVar2 = (undefined1)param_1[10];
      local_320 = pppppppbVar16;
      if ((cVar5 != '\0') &&
         (cVar7 = FUN_00249018(pppppppbVar12,pppppppbVar16,uVar2,bVar4), cVar7 == '\0')) {
        __assertion = 
        "!parse_as_hex_float || IsHexFloatString(*current, end, separator, allow_trailing_junk)";
        __function = 
        "double double_conversion::RadixStringToIeee(Iterator*, Iterator, bool, char, bool, bool, double, bool, bool*) [with int radix_log_2 = 4; Iterator = const char*]"
        ;
        uVar13 = 0x279;
        goto LAB_00249ba4;
      }
      pppppppbVar12 = (byte *******)&local_320;
      do {
        if (*(byte *)local_330 != 0x30) goto LAB_00249c20;
        cVar7 = FUN_00248fec(&local_330,uVar2,0x10,pppppppbVar12);
        pppppppbVar12 = extraout_x11_00;
      } while (cVar7 == '\0');
      if (uVar27 == 0) {
        pppppppbVar31 = (byte *******)0x0;
      }
      else {
LAB_0024a06c:
        pppppppbVar31 = (byte *******)0x8000000000000000;
      }
LAB_00249bf8:
      if ((uVar13 & 0x10) != 0) {
        FUN_00247fdc(&local_330,local_328);
      }
      goto LAB_00249c0c;
    }
    do {
      if (*(byte *)local_330 != 0x30) {
        uVar19 = 1;
        uVar28 = *param_1 >> 1 & 1;
        goto LAB_0024a0c0;
      }
      cVar5 = FUN_00248fec(&local_330,(char)param_1[10],10,uVar19);
      uVar19 = extraout_x11_09;
    } while (cVar5 == '\0');
LAB_0024a0a4:
    *param_5 = (int)local_330 - iVar3;
  }
  else {
    *param_5 = (int)local_330 - iVar3;
  }
  if (uVar27 == 0) {
    pppppppbVar31 = (byte *******)0x0;
  }
  else {
    pppppppbVar31 = (byte *******)0x8000000000000000;
  }
  goto LAB_00249918;
LAB_00249c20:
  uVar28 = (uint)*(byte *)local_330;
  cVar7 = FUN_00247ed4(*(byte *)local_330,0x10);
  if (cVar7 == '\0') {
    if ((int)uVar28 < 0x61) {
      if (((int)uVar28 < 0x41) || (0x46 < (int)uVar28)) goto LAB_00249cb0;
      iVar14 = uVar28 - 0x37;
      goto LAB_00249c40;
    }
    if ((int)uVar28 < 0x67) {
      iVar14 = uVar28 - 0x57;
      goto LAB_00249c40;
    }
LAB_00249cb0:
    uVar10 = extraout_x11_01;
    uVar11 = extraout_x14;
    iVar14 = extraout_w12;
    if (cVar5 != '\0') {
      if (uVar28 == 0x2e) goto code_r0x00249ce0;
      if ((uVar28 & 0xffffffdf) != 0x50) goto LAB_00249cb4;
      goto LAB_00249d34;
    }
LAB_00249cb4:
    if ((uVar21 != 0) ||
       (cVar7 = FUN_00247fdc(&local_330,local_320), uVar10 = extraout_x11_02,
       uVar11 = extraout_x14_00, iVar14 = extraout_w12_00, cVar7 == '\0')) goto LAB_00249d34;
    goto LAB_00249918;
  }
  iVar14 = uVar28 - 0x30;
LAB_00249c40:
  lVar1 = (long)iVar14 + extraout_x11_01 * 0x10;
  uVar11 = lVar1 >> (extraout_x14 & 0x3f);
  uVar10 = uVar11 & 0xffffffff;
  if ((int)uVar11 == 0) {
    cVar7 = FUN_00248fec(&local_330,uVar2,0x10,extraout_x15);
    uVar10 = extraout_x11_06;
    uVar11 = extraout_x14_04;
    iVar14 = extraout_w12_04;
    if (cVar7 != '\0') goto LAB_00249d34;
    goto LAB_00249c20;
  }
  uVar21 = 1;
  for (; 1 < (int)uVar10; uVar10 = (ulong)(uint)((int)uVar10 >> 1)) {
    uVar21 = uVar21 + 1;
  }
  uVar21 = (1 << (ulong)(uVar21 & 0x1f)) - 1U & (uint)lVar1;
  while (cVar7 = FUN_00248fec(&local_330,uVar2,0x10,&local_320), uVar10 = extraout_x11_03,
        uVar11 = extraout_x14_01, iVar22 = extraout_w15, iVar24 = extraout_w18,
        iVar14 = extraout_w12_01, cVar7 == '\0') {
    if (((cVar5 != '\0') && (*(byte *)local_330 == 0x2e)) &&
       (FUN_00248fec(&local_330,uVar2,0x10,&local_320), local_330 == local_320)) {
      uVar13 = 0x2c1;
      goto LAB_00249d14;
    }
    cVar7 = FUN_00247e6c(*(byte *)local_330,0x10);
    uVar10 = extraout_x11_04;
    uVar11 = extraout_x14_02;
    iVar22 = extraout_w15_00;
    iVar24 = extraout_w18_00;
    iVar14 = extraout_w12_02;
    if (cVar7 == '\0') break;
  }
  if ((cVar5 == '\0' && !bVar4) &&
     (cVar7 = FUN_00247fdc(&local_330,local_320), uVar10 = extraout_x11_05, uVar11 = extraout_x14_03
     , iVar22 = extraout_w15_01, iVar24 = extraout_w18_01, iVar14 = extraout_w12_03, cVar7 != '\0'))
  goto LAB_00249918;
  uVar28 = 1 << (ulong)(iVar22 - 1U & 0x1f);
  if (((int)uVar28 < (int)uVar21) || ((uVar21 == uVar28 && (((uVar10 & 1) != 0 || (iVar24 == 0))))))
  {
    uVar10 = uVar10 + 1;
  }
  if (((long)uVar10 >> (uVar11 & 0x3f) & 1U) != 0) {
    iVar14 = iVar14 + 1;
    uVar10 = (long)uVar10 >> 1;
  }
LAB_00249d34:
  if (1L << (uVar11 & 0x3f) <= (long)uVar10) {
    __assertion = "number < ((int64_t)1 << kSignificandSize)";
    __function = 
    "double double_conversion::RadixStringToIeee(Iterator*, Iterator, bool, char, bool, bool, double, bool, bool*) [with int radix_log_2 = 4; Iterator = const char*]"
    ;
    uVar13 = 0x2e4;
    goto LAB_00249ba4;
  }
  if (uVar10 != (long)(double)(long)uVar10) {
    __assertion = "static_cast<int64_t>(static_cast<double>(number)) == number";
    __function = 
    "double double_conversion::RadixStringToIeee(Iterator*, Iterator, bool, char, bool, bool, double, bool, bool*) [with int radix_log_2 = 4; Iterator = const char*]"
    ;
    uVar13 = 0x2e5;
    goto LAB_00249ba4;
  }
  if (cVar5 == '\0') {
LAB_0024a02c:
    if (iVar14 == 0 || uVar10 == 0) {
      if (uVar27 == 0) {
LAB_0024a044:
        pppppppbVar31 = (byte *******)(double)(long)uVar10;
        goto LAB_00249bf8;
      }
      if (uVar10 != 0) {
        uVar10 = -uVar10;
        goto LAB_0024a044;
      }
      goto LAB_0024a06c;
    }
    FUN_00249630(local_310,uVar10,iVar14);
    pppppppbVar31 = local_310[0];
    if (uVar27 != 0) {
      pppppppbVar31 = (byte *******)-(double)local_310[0];
    }
    goto LAB_00249bf8;
  }
  if (((ulong)*local_330 & 0xdf) != 0x50) {
    __assertion = "**current == \'p\' || **current == \'P\'";
    __function = 
    "double double_conversion::RadixStringToIeee(Iterator*, Iterator, bool, char, bool, bool, double, bool, bool*) [with int radix_log_2 = 4; Iterator = const char*]"
    ;
    uVar13 = 0x2ea;
    goto LAB_00249ba4;
  }
  FUN_00248fec(&local_330,uVar2,0x10,&local_320);
  if (local_330 == local_320) {
    uVar13 = 0x2ec;
    goto LAB_00249d14;
  }
  if (*(byte *)local_330 == 0x2b) {
    FUN_00248fec(&local_330,uVar2,0x10,extraout_x14_05);
    if (local_330 == local_320) {
      uVar13 = 0x2f0;
      goto LAB_00249d14;
    }
LAB_00249fd4:
    cVar5 = '\0';
  }
  else {
    if (*(byte *)local_330 != 0x2d) goto LAB_00249fd4;
    FUN_00248fec(&local_330,uVar2,0x10,extraout_x14_05);
    if (local_330 == local_320) {
      uVar13 = 0x2f4;
      goto LAB_00249d14;
    }
  }
  do {
    cVar7 = FUN_00247ed4(*(byte *)local_330,10);
    uVar10 = extraout_x11_07;
    iVar14 = extraout_w12_05;
    iVar22 = extraout_w13;
    if (cVar7 == '\0') break;
    cVar7 = FUN_00248fec(&local_330,uVar2,0x10,extraout_x14_06);
    uVar10 = extraout_x11_08;
    iVar14 = extraout_w12_06;
    iVar22 = extraout_w13_00;
  } while (cVar7 == '\0');
  if (cVar5 != '\0') {
    iVar22 = -iVar22;
  }
  iVar14 = iVar14 + iVar22;
  goto LAB_0024a02c;
code_r0x00249ce0:
  FUN_00248fec(&local_330,uVar2,0x10,extraout_x15);
  if (local_330 == local_320) goto code_r0x00249d04;
  goto LAB_00249c20;
code_r0x00249d04:
  uVar13 = 0x29e;
LAB_00249d14:
  __function = 
  "double double_conversion::RadixStringToIeee(Iterator*, Iterator, bool, char, bool, bool, double, bool, bool*) [with int radix_log_2 = 4; Iterator = const char*]"
  ;
  __assertion = "*current != end";
  goto LAB_00249ba4;
LAB_0024a1b4:
  if (*(byte *)local_330 != 0x30) goto LAB_0024a1ec;
  cVar5 = FUN_00248fec(uVar25,(char)param_1[10],10,&local_328);
  if (cVar5 != '\0') goto LAB_0024a0a4;
  uVar10 = (ulong)(extraout_w12_07 - 1);
  uVar19 = extraout_x11_12;
  uVar17 = extraout_x13_01;
  uVar20 = extraout_x14_09;
  uVar23 = extraout_x15_02;
  uVar25 = extraout_x18_01;
  goto LAB_0024a1b4;
  while( true ) {
    if (iVar14 < 0x304) {
      *(byte *)((long)local_310 + (long)iVar14) = *(byte *)local_330;
    }
    cVar5 = FUN_00248fec(uVar25,(char)param_1[10],10,&local_328);
    iVar14 = (int)extraout_x11_13;
    iVar24 = (int)extraout_x14_10;
    iVar22 = (int)extraout_x15_03;
    iVar18 = (int)extraout_x12_00;
    uVar19 = extraout_x11_13;
    uVar10 = extraout_x12_00;
    uVar17 = extraout_x13_02;
    uVar20 = extraout_x14_10;
    uVar23 = extraout_x15_03;
    uVar25 = extraout_x18_02;
    if (cVar5 != '\0') break;
LAB_0024a1ec:
    iVar18 = (int)uVar10;
    iVar14 = (int)uVar19;
    iVar24 = (int)uVar20;
    iVar22 = (int)uVar23;
    uVar8 = (uint)uVar17;
    if (9 < (byte)(*(byte *)local_330 - 0x30)) goto LAB_0024a298;
  }
LAB_0024a23c:
  iVar22 = iVar22 + iVar18;
  if (iVar24 != 0) {
    iVar22 = iVar22 + -1;
    *(undefined1 *)((long)local_310 + (long)iVar14) = 0x31;
    iVar14 = iVar14 + 1;
  }
  if (0x30d < iVar14) {
    __assertion = "buffer_pos < kBufferSize";
    __function = 
    "double double_conversion::StringToDoubleConverter::StringToIeee(Iterator, int, bool, int*) const [with Iterator = const char*]"
    ;
    uVar13 = 0x443;
    goto LAB_00249ba4;
  }
  *(undefined1 *)((long)local_310 + (long)iVar14) = 0;
  if (param_4 == '\0') {
    FUN_0024988c(&local_320,local_310,iVar14);
    fVar29 = (float)FUN_0024d400(local_320,uStack_318,iVar22);
    pppppppbVar31 = (byte *******)(double)fVar29;
  }
  else {
    FUN_0024988c(&local_320,local_310,iVar14);
    pppppppbVar31 = (byte *******)FUN_0024d66c(local_320,uStack_318,iVar22);
  }
  *param_5 = (int)local_330 - iVar3;
  if (uVar27 != 0) {
    pppppppbVar31 = (byte *******)-(double)pppppppbVar31;
  }
  goto LAB_00249918;
LAB_0024a298:
  pppppppbVar31 = local_330;
  uVar8 = uVar8 ^ 1;
  if (iVar18 != 0) {
    uVar8 = 0;
  }
  if ((uVar8 != 0) && (iVar14 == 0)) goto LAB_00249988;
  if (((ulong)*local_330 & 0xdf) == 0x45) {
    if (uVar21 == 0 && uVar28 != 0) {
LAB_00249988:
      pppppppbVar31 = *(byte ********)(param_1 + 4);
      goto LAB_00249918;
    }
    if (uVar28 == 0) {
      if ((byte *******)((long)local_330 + 1) != local_328) {
        bVar6 = *(byte *)((long)local_330 + 1);
        if (bVar6 == 0x2b || bVar6 == 0x2d) {
          local_330 = (byte *******)((long)local_330 + 2);
          if (local_328 == local_330) goto LAB_0024a2e8;
        }
        else {
          bVar6 = 0x2b;
          local_330 = (byte *******)((long)local_330 + 1);
        }
        if ((local_328 != local_330) && ((byte)(*(byte *)local_330 - 0x30) < 10)) {
          iVar9 = 0;
          if (0x3ffffffe < iVar18 + 0x1fffffffU) {
            __assertion = "-max_exponent / 2 <= exponent && exponent <= max_exponent / 2";
            __function = 
            "double double_conversion::StringToDoubleConverter::StringToIeee(Iterator, int, bool, int*) const [with Iterator = const char*]"
            ;
            uVar13 = 0x40e;
            goto LAB_00249ba4;
          }
          do {
            if ((iVar9 < 0x6666666) || (iVar9 == 0x6666666 && (int)(*(byte *)local_330 - 0x30) < 4))
            {
              iVar9 = (*(byte *)local_330 - 0x30) + iVar9 * 10;
            }
            else {
              iVar9 = 0x3fffffff;
            }
            pppppppbVar31 = (byte *******)((long)local_330 + 1);
          } while ((local_328 != pppppppbVar31) &&
                  (pbVar26 = (byte *)((long)local_330 + 1), local_330 = pppppppbVar31,
                  (byte)(*pbVar26 - 0x30) < 10));
          if (bVar6 == 0x2d) {
            iVar9 = -iVar9;
          }
          iVar18 = iVar18 + iVar9;
          local_330 = pppppppbVar31;
          goto LAB_0024a3bc;
        }
      }
LAB_0024a2e8:
      if (uVar21 != 0) {
        local_330 = pppppppbVar31;
        goto LAB_0024a23c;
      }
      goto LAB_00249988;
    }
  }
  else {
LAB_0024a3bc:
    if ((((uVar13 & 0x14) == 0) && (local_330 != local_328)) ||
       ((uVar21 == 0 &&
        (cVar5 = FUN_00247fdc(&local_330,local_328), iVar18 = extraout_w12_09,
        iVar22 = extraout_w15_03, iVar24 = extraout_w14_00, iVar14 = extraout_w11_00, cVar5 != '\0')
        ))) goto LAB_00249988;
    if ((uVar13 & 0x10) != 0) {
      FUN_00247fdc(&local_330,local_328);
      iVar18 = extraout_w12_08;
      iVar22 = extraout_w15_02;
      iVar24 = extraout_w14;
      iVar14 = extraout_w11;
    }
LAB_0024a3ec:
    if (uVar28 == 0) goto LAB_0024a23c;
  }
LAB_0024a3f0:
  local_320 = (byte *******)local_310;
  pppppppbVar31 =
       (byte *******)
       FUN_00248108(*(undefined8 *)(param_1 + 4),&local_320,(byte *)((long)local_320 + (long)iVar14)
                    ,uVar27,(char)param_1[10],bVar4,param_4,&local_331);
  if (local_331 != '\0') {
    __assertion = "!result_is_junk";
    __function = 
    "double double_conversion::StringToDoubleConverter::StringToIeee(Iterator, int, bool, int*) const [with Iterator = const char*]"
    ;
    uVar13 = 0x439;
LAB_00249ba4:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"../3rdparty/double-conversion/double-conversion.cc",uVar13,__function
                 );
  }
LAB_00249c0c:
  *param_5 = (int)local_330 - iVar3;
LAB_00249918:
  auVar30._8_8_ = 0;
  auVar30._0_8_ = pppppppbVar31;
  return auVar30;
}

