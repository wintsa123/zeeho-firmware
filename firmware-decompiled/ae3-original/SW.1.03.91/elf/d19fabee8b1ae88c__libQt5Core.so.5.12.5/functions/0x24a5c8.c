// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0024a5c8
// address: 0x24a5c8
// body: available
// range: 0x24a5c8-0x24b2e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x24a8a0 to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined1  [16]
FUN_0024a5c8(uint *param_1,ushort *******param_2,int param_3,char param_4,undefined4 *param_5)

{
  undefined1 uVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ushort *******pppppppuVar9;
  uint uVar10;
  ushort uVar11;
  int iVar12;
  char *__function;
  code *pcVar13;
  ushort *******pppppppuVar14;
  int extraout_w11;
  int extraout_w11_00;
  undefined8 extraout_x11;
  ushort *******extraout_x11_00;
  ulong extraout_x11_01;
  ulong extraout_x11_02;
  ulong extraout_x11_03;
  ulong extraout_x11_04;
  ulong extraout_x11_05;
  ulong extraout_x11_06;
  ulong extraout_x11_07;
  ulong extraout_x11_08;
  undefined8 extraout_x11_09;
  undefined8 uVar15;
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
  int iVar16;
  int extraout_w12_07;
  int extraout_w12_08;
  int extraout_w12_09;
  ushort *******extraout_x12;
  ulong extraout_x12_00;
  int extraout_w13;
  int extraout_w13_00;
  undefined8 uVar17;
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
  undefined8 uVar18;
  undefined8 extraout_x14_07;
  undefined8 extraout_x14_08;
  undefined8 extraout_x14_09;
  undefined8 extraout_x14_10;
  uint uVar19;
  int extraout_w15;
  int extraout_w15_00;
  int iVar20;
  int extraout_w15_01;
  int extraout_w15_02;
  int extraout_w15_03;
  undefined8 extraout_x15;
  undefined8 uVar21;
  undefined8 extraout_x15_00;
  undefined8 extraout_x15_01;
  undefined8 extraout_x15_02;
  undefined8 extraout_x15_03;
  int extraout_w18;
  int extraout_w18_00;
  int iVar22;
  int extraout_w18_01;
  ushort *******extraout_x18;
  undefined8 extraout_x18_00;
  undefined8 extraout_x18_01;
  undefined8 uVar23;
  undefined8 extraout_x18_02;
  long lVar24;
  char *pcVar25;
  uint uVar26;
  uint uVar27;
  float fVar28;
  undefined1 auVar29 [16];
  ushort *******pppppppuVar30;
  char local_331;
  ushort *******local_330;
  ushort *******local_328;
  ushort *******local_320;
  undefined8 uStack_318;
  ushort *******local_310 [98];
  
  local_328 = (ushort *******)((long)param_2 + (long)param_3 * 2);
  *param_5 = 0;
  if (local_328 == param_2) {
    pppppppuVar30 = *(ushort ********)(param_1 + 2);
    goto LAB_0024a60c;
  }
  uVar10 = *param_1;
  local_330 = param_2;
  if ((uVar10 & 0x18) != 0) {
    cVar3 = FUN_00248f8c(&local_330);
    if (cVar3 == '\0') {
      pppppppuVar30 = *(ushort ********)(param_1 + 2);
      *param_5 = (int)((long)local_330 - (long)param_2 >> 1);
      goto LAB_0024a60c;
    }
    if (((uVar10 >> 3 & 1) == 0) && (param_2 != local_330)) goto LAB_0024a680;
  }
  uVar11 = *(ushort *)local_330;
  uVar26 = 0;
  if (uVar11 == 0x2b || uVar11 == 0x2d) {
    local_330 = (ushort *******)((long)local_330 + 2);
    local_310[0] = local_330;
    uVar26 = (uint)(uVar11 == 0x2d);
    cVar3 = FUN_00248f8c(local_310,local_328);
    if ((cVar3 == '\0') || (((uVar10 >> 5 & 1) == 0 && (local_330 != local_310[0]))))
    goto LAB_0024a680;
    local_330 = local_310[0];
  }
  pcVar25 = *(char **)(param_1 + 6);
  uVar19 = uVar10 & 4;
  if (pcVar25 != (char *)0x0) {
    if ((uVar10 & 0x40) == 0) {
      if (*pcVar25 == *(char *)local_330) {
        pcVar13 = (code *)&LAB_00247e68;
        goto LAB_0024b20c;
      }
      goto LAB_0024a70c;
    }
    cVar3 = FUN_00247ef8();
    if (*pcVar25 != cVar3) goto LAB_0024a70c;
    pcVar25 = *(char **)(param_1 + 6);
    pcVar13 = FUN_00247ef8;
LAB_0024b20c:
    cVar3 = FUN_0024953c(&local_330,local_328,pcVar25,pcVar13);
    if (((cVar3 == '\0') || (((uVar10 & 0x14) == 0 && (local_330 != local_328)))) ||
       ((uVar19 == 0 && (cVar3 = FUN_00248f8c(&local_330,local_328), cVar3 != '\0'))))
    goto LAB_0024a680;
    pppppppuVar30 = (ushort *******)0x7ff0000000000000;
    pppppppuVar9 = (ushort *******)0xfff0000000000000;
    *param_5 = (int)((long)local_330 - (long)param_2 >> 1);
LAB_0024b268:
    if (uVar26 != 0) {
      pppppppuVar30 = pppppppuVar9;
    }
    goto LAB_0024a60c;
  }
LAB_0024a70c:
  pcVar25 = *(char **)(param_1 + 8);
  if (pcVar25 != (char *)0x0) {
    if ((uVar10 & 0x40) == 0) {
      if (*pcVar25 == *(char *)local_330) {
        pcVar13 = (code *)&LAB_00247e68;
        goto LAB_0024b288;
      }
    }
    else {
      cVar3 = FUN_00247ef8();
      if (*pcVar25 == cVar3) {
        pcVar25 = *(char **)(param_1 + 8);
        pcVar13 = FUN_00247ef8;
LAB_0024b288:
        cVar3 = FUN_0024953c(&local_330,local_328,pcVar25,pcVar13);
        if (((cVar3 == '\0') || (((uVar10 & 0x14) == 0 && (local_330 != local_328)))) ||
           ((uVar19 == 0 && (cVar3 = FUN_00248f8c(&local_330,local_328), cVar3 != '\0'))))
        goto LAB_0024a680;
        pppppppuVar30 = (ushort *******)0x7ff8000000000000;
        pppppppuVar9 = (ushort *******)0xfff8000000000000;
        *param_5 = (int)((long)local_330 - (long)param_2 >> 1);
        goto LAB_0024b268;
      }
    }
  }
  bVar2 = uVar19 != 0;
  if (*(ushort *)local_330 != 0x30) {
    uVar17 = 0;
    uVar27 = 0;
LAB_0024adc8:
    pppppppuVar30 = (ushort *******)&local_328;
    pppppppuVar9 = (ushort *******)&local_330;
    uVar18 = 0;
    uVar21 = 0;
    uVar15 = 0;
    do {
      iVar22 = (int)uVar18;
      iVar20 = (int)uVar21;
      uVar5 = (uint)uVar17;
      uVar11 = *(ushort *)local_330;
      iVar12 = (int)uVar15;
      if (9 < (ushort)(uVar11 - 0x30)) {
        if (iVar12 == 0) {
          if (uVar11 != 0x2e) {
            iVar16 = 0;
            uVar27 = 0;
            goto LAB_0024afa0;
          }
        }
        else {
          if (uVar11 != 0x2e) {
            iVar16 = 0;
            goto LAB_0024afa0;
          }
          if (uVar19 == 0 && uVar27 != 0) goto LAB_0024a680;
          if (uVar27 != 0) goto LAB_0024b0e4;
        }
        uVar5 = FUN_002491f8(&local_330,(char)param_1[10],10,&local_328);
        iVar22 = (int)extraout_x14_08;
        iVar20 = (int)extraout_x15_01;
        uVar27 = uVar5 & 0xff;
        iVar12 = (int)extraout_x11_11;
        if ((uVar5 & 0xff) == 0) {
          uVar7 = 0;
          uVar17 = extraout_x11_11;
          uVar15 = extraout_x13_00;
          uVar18 = extraout_x14_08;
          uVar21 = extraout_x15_01;
          uVar23 = extraout_x18_00;
          if (iVar12 == 0) goto LAB_0024aebc;
          goto LAB_0024aef4;
        }
        uVar10 = (uint)extraout_x13_00 ^ 1;
        if (iVar12 != 0) {
          uVar10 = 0;
        }
        if (uVar10 != 0) goto LAB_0024a680;
        iVar16 = 0;
        goto LAB_0024af44;
      }
      if (iVar12 < 0x304) {
        *(char *)((long)local_310 + (long)iVar12) = (char)uVar11;
      }
      if (uVar27 != 0) {
        uVar27 = (uint)(*(ushort *)local_330 < 0x38);
      }
      cVar3 = FUN_002491f8(pppppppuVar9,(char)param_1[10],10,pppppppuVar30);
      iVar12 = (int)extraout_x11_10;
      iVar22 = (int)extraout_x14_07;
      iVar20 = (int)extraout_x15_00;
      uVar15 = extraout_x11_10;
      pppppppuVar9 = extraout_x12;
      uVar17 = extraout_x13;
      uVar18 = extraout_x14_07;
      uVar21 = extraout_x15_00;
      pppppppuVar30 = extraout_x18;
    } while (cVar3 == '\0');
    iVar16 = 0;
    goto LAB_0024b0e0;
  }
  cVar3 = FUN_002491f8(&local_330,(char)param_1[10],10,&local_328);
  if (cVar3 == '\0') {
    uVar17 = extraout_x11;
    if (((*param_1 & 0x81) != 0) && (((ulong)*local_330 & 0xffdf) == 0x58)) {
      local_330 = (ushort *******)((long)local_330 + 2);
      if ((*param_1 >> 7 & 1) == 0) {
        cVar3 = '\0';
      }
      else {
        cVar3 = FUN_002492b0(local_330,local_328,(char)param_1[10],bVar2);
      }
      pppppppuVar30 = *(ushort ********)(param_1 + 4);
      if (local_330 == local_328) goto LAB_0024a60c;
      pppppppuVar9 = local_330;
      pppppppuVar14 = local_328;
      if (cVar3 == '\0') {
        cVar4 = FUN_00247e6c(*(ushort *)local_330,0x10);
        if (cVar4 == '\0') goto LAB_0024a60c;
      }
      uVar1 = (undefined1)param_1[10];
      local_320 = pppppppuVar14;
      if ((cVar3 != '\0') &&
         (cVar4 = FUN_002492b0(pppppppuVar9,pppppppuVar14,uVar1,bVar2), cVar4 == '\0')) {
        pcVar25 = 
        "!parse_as_hex_float || IsHexFloatString(*current, end, separator, allow_trailing_junk)";
        __function = 
        "double double_conversion::RadixStringToIeee(Iterator*, Iterator, bool, char, bool, bool, double, bool, bool*) [with int radix_log_2 = 4; Iterator = const short unsigned int*]"
        ;
        uVar10 = 0x279;
        goto LAB_0024a8a0;
      }
      pppppppuVar9 = (ushort *******)&local_320;
      do {
        if (*(ushort *)local_330 != 0x30) goto LAB_0024a920;
        cVar4 = FUN_002491f8(&local_330,uVar1,0x10,pppppppuVar9);
        pppppppuVar9 = extraout_x11_00;
      } while (cVar4 == '\0');
      if (uVar26 == 0) {
        pppppppuVar30 = (ushort *******)0x0;
      }
      else {
LAB_0024ad78:
        pppppppuVar30 = (ushort *******)0x8000000000000000;
      }
LAB_0024a8f4:
      if ((uVar10 & 0x10) != 0) {
        FUN_00248f8c(&local_330,local_328);
      }
      goto LAB_0024a908;
    }
    do {
      if (*(ushort *)local_330 != 0x30) {
        uVar17 = 1;
        uVar27 = *param_1 >> 1 & 1;
        goto LAB_0024adc8;
      }
      cVar3 = FUN_002491f8(&local_330,(char)param_1[10],10,uVar17);
      uVar17 = extraout_x11_09;
    } while (cVar3 == '\0');
LAB_0024adb0:
    lVar24 = (long)local_330 - (long)param_2;
  }
  else {
    lVar24 = (long)local_330 - (long)param_2;
  }
  *param_5 = (int)(lVar24 >> 1);
  if (uVar26 == 0) {
    pppppppuVar30 = (ushort *******)0x0;
  }
  else {
    pppppppuVar30 = (ushort *******)0x8000000000000000;
  }
  goto LAB_0024a60c;
code_r0x0024a9ec:
  FUN_002491f8(&local_330,uVar1,0x10,extraout_x15);
  if (local_330 == local_320) goto code_r0x0024aa10;
  goto LAB_0024a920;
code_r0x0024aa10:
  uVar10 = 0x29e;
  goto LAB_0024aa20;
LAB_0024aebc:
  if (*(ushort *)local_330 != 0x30) goto LAB_0024aef4;
  cVar3 = FUN_002491f8(uVar23,(char)param_1[10],10,&local_328);
  if (cVar3 != '\0') goto LAB_0024adb0;
  uVar7 = (ulong)(extraout_w12_07 - 1);
  uVar17 = extraout_x11_12;
  uVar15 = extraout_x13_01;
  uVar18 = extraout_x14_09;
  uVar21 = extraout_x15_02;
  uVar23 = extraout_x18_01;
  goto LAB_0024aebc;
  while( true ) {
    if (iVar12 < 0x304) {
      *(char *)((long)local_310 + (long)iVar12) = (char)*(ushort *)local_330;
    }
    cVar3 = FUN_002491f8(uVar23,(char)param_1[10],10,&local_328);
    iVar12 = (int)extraout_x11_13;
    iVar22 = (int)extraout_x14_10;
    iVar20 = (int)extraout_x15_03;
    iVar16 = (int)extraout_x12_00;
    uVar17 = extraout_x11_13;
    uVar7 = extraout_x12_00;
    uVar15 = extraout_x13_02;
    uVar18 = extraout_x14_10;
    uVar21 = extraout_x15_03;
    uVar23 = extraout_x18_02;
    if (cVar3 != '\0') break;
LAB_0024aef4:
    iVar16 = (int)uVar7;
    iVar12 = (int)uVar17;
    iVar22 = (int)uVar18;
    iVar20 = (int)uVar21;
    uVar5 = (uint)uVar15;
    if (9 < (ushort)(*(ushort *)local_330 - 0x30)) goto LAB_0024afa0;
  }
LAB_0024af44:
  iVar20 = iVar20 + iVar16;
  if (iVar22 != 0) {
    iVar20 = iVar20 + -1;
    *(undefined1 *)((long)local_310 + (long)iVar12) = 0x31;
    iVar12 = iVar12 + 1;
  }
  if (0x30d < iVar12) {
    pcVar25 = "buffer_pos < kBufferSize";
    __function = 
    "double double_conversion::StringToDoubleConverter::StringToIeee(Iterator, int, bool, int*) const [with Iterator = const short unsigned int*]"
    ;
    uVar10 = 0x443;
    goto LAB_0024a8a0;
  }
  *(undefined1 *)((long)local_310 + (long)iVar12) = 0;
  if (param_4 == '\0') {
    FUN_0024988c(&local_320,local_310,iVar12);
    fVar28 = (float)FUN_0024d400(local_320,uStack_318,iVar20);
    pppppppuVar30 = (ushort *******)(double)fVar28;
  }
  else {
    FUN_0024988c(&local_320,local_310,iVar12);
    pppppppuVar30 = (ushort *******)FUN_0024d66c(local_320,uStack_318,iVar20);
  }
  *param_5 = (int)((long)local_330 - (long)param_2 >> 1);
  if (uVar26 != 0) {
    pppppppuVar30 = (ushort *******)-(double)pppppppuVar30;
  }
  goto LAB_0024a60c;
LAB_0024afa0:
  pppppppuVar30 = local_330;
  uVar5 = uVar5 ^ 1;
  if (iVar16 != 0) {
    uVar5 = 0;
  }
  if ((uVar5 != 0) && (iVar12 == 0)) goto LAB_0024a680;
  if (((ulong)*local_330 & 0xffdf) == 0x45) {
    if (uVar19 == 0 && uVar27 != 0) {
LAB_0024a680:
      pppppppuVar30 = *(ushort ********)(param_1 + 4);
      goto LAB_0024a60c;
    }
    if (uVar27 == 0) {
      if ((ushort *******)((long)local_330 + 2) != local_328) {
        uVar11 = *(ushort *)((long)local_330 + 2);
        if (uVar11 == 0x2b || uVar11 == 0x2d) {
          if (local_328 == (ushort *******)((long)local_330 + 4)) goto LAB_0024aff0;
          uVar11 = uVar11 & 0xff;
          local_330 = (ushort *******)((long)local_330 + 4);
        }
        else {
          uVar11 = 0x2b;
          local_330 = (ushort *******)((long)local_330 + 2);
        }
        if ((local_328 != local_330) && ((ushort)(*(ushort *)local_330 - 0x30) < 10)) {
          iVar6 = 0;
          if (0x3ffffffe < iVar16 + 0x1fffffffU) {
            pcVar25 = "-max_exponent / 2 <= exponent && exponent <= max_exponent / 2";
            __function = 
            "double double_conversion::StringToDoubleConverter::StringToIeee(Iterator, int, bool, int*) const [with Iterator = const short unsigned int*]"
            ;
            uVar10 = 0x40e;
            goto LAB_0024a8a0;
          }
          do {
            if ((iVar6 < 0x6666666) ||
               (iVar6 == 0x6666666 && (int)(*(ushort *)local_330 - 0x30) < 4)) {
              iVar6 = (*(ushort *)local_330 - 0x30) + iVar6 * 10;
            }
            else {
              iVar6 = 0x3fffffff;
            }
            local_330 = (ushort *******)((long)local_330 + 2);
            if (local_328 == local_330) {
              local_330 = local_328;
              break;
            }
          } while ((ushort)(*(ushort *)local_330 - 0x30) < 10);
          if (uVar11 == 0x2d) {
            iVar6 = -iVar6;
          }
          iVar16 = iVar16 + iVar6;
          goto LAB_0024b0b0;
        }
      }
LAB_0024aff0:
      if (uVar19 != 0) {
        local_330 = pppppppuVar30;
        goto LAB_0024af44;
      }
      goto LAB_0024a680;
    }
  }
  else {
LAB_0024b0b0:
    if (((uVar10 & 0x14) == 0) && (local_330 != local_328)) goto LAB_0024a680;
    if (uVar19 == 0) {
      cVar3 = FUN_00248f8c(&local_330,local_328);
      iVar16 = extraout_w12_09;
      iVar20 = extraout_w15_03;
      iVar22 = extraout_w14_00;
      iVar12 = extraout_w11_00;
      if (cVar3 != '\0') goto LAB_0024a680;
    }
    if ((uVar10 & 0x10) != 0) {
      FUN_00248f8c(&local_330,local_328);
      iVar16 = extraout_w12_08;
      iVar20 = extraout_w15_02;
      iVar22 = extraout_w14;
      iVar12 = extraout_w11;
    }
LAB_0024b0e0:
    if (uVar27 == 0) goto LAB_0024af44;
  }
LAB_0024b0e4:
  local_320 = (ushort *******)local_310;
  pppppppuVar30 =
       (ushort *******)
       FUN_00248108(*(undefined8 *)(param_1 + 4),&local_320,(char *)((long)local_320 + (long)iVar12)
                    ,uVar26,(char)param_1[10],bVar2,param_4,&local_331);
  if (local_331 != '\0') {
    pcVar25 = "!result_is_junk";
    __function = 
    "double double_conversion::StringToDoubleConverter::StringToIeee(Iterator, int, bool, int*) const [with Iterator = const short unsigned int*]"
    ;
    uVar10 = 0x439;
    goto LAB_0024a8a0;
  }
LAB_0024a908:
  *param_5 = (int)((long)local_330 - (long)param_2 >> 1);
LAB_0024a60c:
  auVar29._8_8_ = 0;
  auVar29._0_8_ = pppppppuVar30;
  return auVar29;
LAB_0024a920:
  uVar27 = (uint)*(ushort *)local_330;
  cVar4 = FUN_00247ed4(*(ushort *)local_330,0x10);
  if (cVar4 == '\0') {
    if ((int)uVar27 < 0x61) {
      if (((int)uVar27 < 0x41) || (0x46 < (int)uVar27)) goto LAB_0024a9b8;
      iVar12 = (uVar27 & 0xff) - 0x37;
      goto LAB_0024a944;
    }
    if ((int)uVar27 < 0x67) {
      iVar12 = (uVar27 & 0xff) - 0x57;
      goto LAB_0024a944;
    }
LAB_0024a9b8:
    uVar7 = extraout_x11_01;
    uVar8 = extraout_x14;
    iVar12 = extraout_w12;
    if (cVar3 != '\0') {
      if (uVar27 == 0x2e) goto code_r0x0024a9ec;
      if ((uVar27 & 0xffffffdf) != 0x50) goto LAB_0024a9bc;
      goto LAB_0024aa40;
    }
LAB_0024a9bc:
    if (uVar19 != 0) goto LAB_0024aa40;
    cVar4 = FUN_00248f8c(&local_330,local_320);
    uVar7 = extraout_x11_02;
    uVar8 = extraout_x14_00;
    iVar12 = extraout_w12_00;
    if (cVar4 != '\0') goto LAB_0024a60c;
    goto LAB_0024aa40;
  }
  iVar12 = (uVar27 & 0xff) - 0x30;
LAB_0024a944:
  lVar24 = (long)iVar12 + extraout_x11_01 * 0x10;
  uVar8 = lVar24 >> (extraout_x14 & 0x3f);
  uVar7 = uVar8 & 0xffffffff;
  if ((int)uVar8 == 0) {
    cVar4 = FUN_002491f8(&local_330,uVar1,0x10,extraout_x15);
    uVar7 = extraout_x11_06;
    uVar8 = extraout_x14_04;
    iVar12 = extraout_w12_04;
    if (cVar4 != '\0') goto LAB_0024aa40;
    goto LAB_0024a920;
  }
  uVar19 = 1;
  for (; 1 < (int)uVar7; uVar7 = (ulong)(uint)((int)uVar7 >> 1)) {
    uVar19 = uVar19 + 1;
  }
  uVar19 = (1 << (ulong)(uVar19 & 0x1f)) - 1U & (uint)lVar24;
  while( true ) {
    cVar4 = FUN_002491f8(&local_330,uVar1,0x10,&local_320);
    uVar7 = extraout_x11_03;
    uVar8 = extraout_x14_01;
    iVar20 = extraout_w15;
    iVar22 = extraout_w18;
    iVar12 = extraout_w12_01;
    if (cVar4 != '\0') break;
    if (((cVar3 != '\0') && (*(ushort *)local_330 == 0x2e)) &&
       (FUN_002491f8(&local_330,uVar1,0x10,&local_320), local_330 == local_320)) {
      uVar10 = 0x2c1;
      goto LAB_0024aa20;
    }
    cVar4 = FUN_00247e6c(*(ushort *)local_330,0x10);
    uVar7 = extraout_x11_04;
    uVar8 = extraout_x14_02;
    iVar20 = extraout_w15_00;
    iVar22 = extraout_w18_00;
    iVar12 = extraout_w12_02;
    if (cVar4 == '\0') break;
  }
  if (cVar3 == '\0' && !bVar2) {
    cVar4 = FUN_00248f8c(&local_330,local_320);
    uVar7 = extraout_x11_05;
    uVar8 = extraout_x14_03;
    iVar20 = extraout_w15_01;
    iVar22 = extraout_w18_01;
    iVar12 = extraout_w12_03;
    if (cVar4 != '\0') goto LAB_0024a60c;
  }
  uVar27 = 1 << (ulong)(iVar20 - 1U & 0x1f);
  if (((int)uVar27 < (int)uVar19) || ((uVar19 == uVar27 && (((uVar7 & 1) != 0 || (iVar22 == 0))))))
  {
    uVar7 = uVar7 + 1;
  }
  if (((long)uVar7 >> (uVar8 & 0x3f) & 1U) != 0) {
    iVar12 = iVar12 + 1;
    uVar7 = (long)uVar7 >> 1;
  }
LAB_0024aa40:
  if (1L << (uVar8 & 0x3f) <= (long)uVar7) {
    pcVar25 = "number < ((int64_t)1 << kSignificandSize)";
    __function = 
    "double double_conversion::RadixStringToIeee(Iterator*, Iterator, bool, char, bool, bool, double, bool, bool*) [with int radix_log_2 = 4; Iterator = const short unsigned int*]"
    ;
    uVar10 = 0x2e4;
    goto LAB_0024a8a0;
  }
  if (uVar7 != (long)(double)(long)uVar7) {
    pcVar25 = "static_cast<int64_t>(static_cast<double>(number)) == number";
    __function = 
    "double double_conversion::RadixStringToIeee(Iterator*, Iterator, bool, char, bool, bool, double, bool, bool*) [with int radix_log_2 = 4; Iterator = const short unsigned int*]"
    ;
    uVar10 = 0x2e5;
    goto LAB_0024a8a0;
  }
  if (cVar3 == '\0') {
LAB_0024ad38:
    if (iVar12 == 0 || uVar7 == 0) {
      if (uVar26 == 0) {
LAB_0024ad50:
        pppppppuVar30 = (ushort *******)(double)(long)uVar7;
        goto LAB_0024a8f4;
      }
      if (uVar7 != 0) {
        uVar7 = -uVar7;
        goto LAB_0024ad50;
      }
      goto LAB_0024ad78;
    }
    FUN_00249630(local_310,uVar7,iVar12);
    pppppppuVar30 = local_310[0];
    if (uVar26 != 0) {
      pppppppuVar30 = (ushort *******)-(double)local_310[0];
    }
    goto LAB_0024a8f4;
  }
  if (((ulong)*local_330 & 0xffdf) != 0x50) {
    pcVar25 = "**current == \'p\' || **current == \'P\'";
    __function = 
    "double double_conversion::RadixStringToIeee(Iterator*, Iterator, bool, char, bool, bool, double, bool, bool*) [with int radix_log_2 = 4; Iterator = const short unsigned int*]"
    ;
    uVar10 = 0x2ea;
    goto LAB_0024a8a0;
  }
  FUN_002491f8(&local_330,uVar1,0x10,&local_320);
  if (local_330 != local_320) {
    if (*(ushort *)local_330 == 0x2b) {
      FUN_002491f8(&local_330,uVar1,0x10,extraout_x14_05);
      if (local_330 != local_320) goto LAB_0024ace0;
      uVar10 = 0x2f0;
      goto LAB_0024aa20;
    }
    if (*(ushort *)local_330 == 0x2d) {
      FUN_002491f8(&local_330,uVar1,0x10,extraout_x14_05);
      if (local_330 == local_320) {
        uVar10 = 0x2f4;
        goto LAB_0024aa20;
      }
    }
    else {
LAB_0024ace0:
      cVar3 = '\0';
    }
    do {
      cVar4 = FUN_00247ed4(*(ushort *)local_330,10);
      uVar7 = extraout_x11_07;
      iVar12 = extraout_w12_05;
      iVar20 = extraout_w13;
      if (cVar4 == '\0') break;
      cVar4 = FUN_002491f8(&local_330,uVar1,0x10,extraout_x14_06);
      uVar7 = extraout_x11_08;
      iVar12 = extraout_w12_06;
      iVar20 = extraout_w13_00;
    } while (cVar4 == '\0');
    if (cVar3 != '\0') {
      iVar20 = -iVar20;
    }
    iVar12 = iVar12 + iVar20;
    goto LAB_0024ad38;
  }
  uVar10 = 0x2ec;
LAB_0024aa20:
  __function = 
  "double double_conversion::RadixStringToIeee(Iterator*, Iterator, bool, char, bool, bool, double, bool, bool*) [with int radix_log_2 = 4; Iterator = const short unsigned int*]"
  ;
  pcVar25 = "*current != end";
LAB_0024a8a0:
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar25,"../3rdparty/double-conversion/double-conversion.cc",uVar10,__function);
}

