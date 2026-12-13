// 功能：功能未能确认；可见对 __ctype_b_loc、mbschr 的调用。
// rea decompile_all
// name: FUN_00436c68
// address: 0x436c68
// body: available
// range: 0x436c68-0x43740f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x436f2c to 0x418120 <EXTERNAL>::siglongjmp (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x436f4c to 0x44ec40 jump_to_top_level (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00436c68(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ushort **ppuVar11;
  size_t sVar12;
  char *pcVar13;
  long lVar14;
  undefined8 uVar15;
  char *pcVar16;
  uint uVar17;
  ulong extraout_x1;
  ulong uVar18;
  ushort *puVar19;
  ulong uVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  ulong uVar24;
  byte *pbVar25;
  byte unaff_w25;
  undefined8 local_60 [8];
  char *local_20;
  undefined8 uStack_18;
  long local_10;
  undefined8 uStack_8;
  
  iVar8 = DAT_004b0f48;
  uVar24 = 0;
  pbVar22 = DAT_004b0f38;
  while (pbVar22 != (byte *)0x0) {
    bVar1 = *pbVar22;
    uVar24 = (ulong)bVar1;
    if (bVar1 == 0) {
      DAT_004b0f38 = pbVar22;
      DAT_004b0f48 = 0;
      DAT_004b0f4c = iVar8;
      return;
    }
    if (bVar1 != 0x20 && 1 < (byte)(bVar1 - 9)) goto LAB_00436cb8;
    pbVar22 = pbVar22 + 1;
  }
  if ((int)uVar24 == 0) {
    DAT_004b0f38 = pbVar22;
    DAT_004b0f48 = 0;
    DAT_004b0f4c = iVar8;
    return;
  }
LAB_00436cb8:
  pbVar25 = pbVar22 + 1;
  DAT_004b0df8 = pbVar22;
  DAT_004b0f38 = pbVar22;
  ppuVar11 = __ctype_b_loc();
  iVar8 = DAT_004b0f48;
  puVar19 = *ppuVar11;
  if (((puVar19[uVar24] >> 10 & 1) == 0) && (uVar17 = (uint)uVar24, uVar17 != 0x5f)) {
    if ((uVar17 - 0x30 & 0xff) < 10) {
      pbVar21 = pbVar25;
      while (((puVar19[uVar24] >> 3 & 1) != 0 ||
             ((uVar17 = (int)uVar24 - 0x23U & 0xff, uVar17 < 0x3d &&
              ((0x1000000020000001U >> ((ulong)uVar17 & 0x3f) & 1) != 0))))) {
        uVar24 = (ulong)*pbVar21;
        pbVar21 = pbVar21 + 1;
      }
      bVar1 = pbVar21[-1];
      pbVar23 = pbVar21 + -1;
      pbVar21[-1] = 0;
      if (*pbVar22 == 0x30) {
        if (pbVar22[1] == 0) {
          uVar20 = 0;
          goto LAB_00437110;
        }
        if ((pbVar22[1] & 0xdf) == 0x58) {
          bVar7 = true;
          uVar24 = 0x10;
          pbVar22 = pbVar22 + 2;
        }
        else {
          bVar7 = true;
          uVar24 = 8;
          pbVar22 = pbVar25;
        }
      }
      else {
        bVar7 = false;
        uVar24 = 10;
      }
      bVar2 = *pbVar22;
      uVar20 = 0;
      while( true ) {
        pbVar22 = pbVar22 + 1;
        uVar17 = (uint)bVar2;
        if (uVar17 == 0) break;
        if (uVar17 == 0x23) {
          if (bVar7) {
            pcVar13 = "invalid number";
            goto LAB_00436da0;
          }
          if (0x3e < uVar20 - 2) {
            pcVar13 = "invalid arithmetic base";
            goto LAB_00436da0;
          }
          uVar24 = uVar20 & 0xffffffff;
          bVar7 = true;
          uVar20 = 0;
        }
        else {
          if ((((*ppuVar11)[bVar2] >> 3 & 1) == 0) && (uVar17 != 0x5f && uVar17 != 0x40)) break;
          uVar9 = uVar17 - 0x30 & 0xff;
          uVar18 = (ulong)uVar9;
          iVar8 = (int)uVar24;
          if (9 < uVar9) {
            if ((uVar17 - 0x61 & 0xff) < 0x1a) {
              uVar17 = uVar17 - 0x57;
            }
            else {
              if (0x19 < (uVar17 - 0x41 & 0xff)) {
                if (uVar17 == 0x40) {
                  uVar18 = 0x3e;
                }
                else {
                  if (uVar17 == 0x5f) {
                    uVar17 = 0x3f;
                  }
                  uVar18 = (ulong)uVar17;
                }
                goto LAB_004371e4;
              }
              iVar10 = 0x1d;
              if (iVar8 < 0x25) {
                iVar10 = 0x37;
              }
              uVar17 = uVar17 - iVar10;
            }
            uVar18 = (ulong)(uVar17 & 0xff);
          }
LAB_004371e4:
          if (iVar8 <= (int)uVar18) {
            pcVar13 = "value too great for base";
            goto LAB_00436da0;
          }
          uVar20 = uVar18 + (long)iVar8 * uVar20;
        }
        bVar2 = *pbVar22;
      }
LAB_00437110:
      pbVar21[-1] = bVar1;
      DAT_004b0f4c = DAT_004b0f48;
      DAT_004b0f38 = pbVar23;
      DAT_004b0f48 = 6;
      DAT_004b0f50 = uVar20;
      return;
    }
    bVar1 = pbVar22[1];
    pbVar23 = pbVar22 + 2;
    bVar7 = bVar1 == 0x3d;
    if (uVar17 == 0x3d && bVar7) {
      DAT_004b0f38 = pbVar23;
      DAT_004b0f48 = 1;
      DAT_004b0f4c = iVar8;
      return;
    }
    if (uVar17 == 0x21 && bVar7) {
      DAT_004b0f38 = pbVar23;
      DAT_004b0f48 = 2;
      DAT_004b0f4c = iVar8;
      return;
    }
    if (bVar7 && uVar17 == 0x3e) {
      DAT_004b0f38 = pbVar23;
      DAT_004b0f48 = 4;
      DAT_004b0f4c = iVar8;
      return;
    }
    if (bVar7 && uVar17 == 0x3c) {
      DAT_004b0f38 = pbVar23;
      DAT_004b0f48 = 3;
      DAT_004b0f4c = iVar8;
      return;
    }
    if (bVar1 == 0x3c && uVar17 == 0x3c) {
      if (pbVar22[2] != 0x3d) {
        DAT_004b0f38 = pbVar23;
        DAT_004b0f48 = 9;
        DAT_004b0f4c = iVar8;
        return;
      }
      DAT_004b0f58 = 9;
LAB_00437084:
      DAT_004b0f38 = pbVar22 + 3;
      DAT_004b0f48 = 0xb;
      DAT_004b0f4c = iVar8;
      return;
    }
    uVar9 = (uint)bVar1;
    if (uVar9 == 0x3e && uVar17 == 0x3e) {
      if (pbVar22[2] != 0x3d) {
        DAT_004b0f38 = pbVar23;
        DAT_004b0f48 = 10;
        DAT_004b0f4c = iVar8;
        return;
      }
      DAT_004b0f58 = 10;
      goto LAB_00437084;
    }
    if (uVar17 == 0x26 && uVar9 == 0x26) {
      DAT_004b0f38 = pbVar23;
      DAT_004b0f48 = 7;
      DAT_004b0f4c = iVar8;
      return;
    }
    if (uVar17 == 0x7c && bVar1 == 0x7c) {
      DAT_004b0f38 = pbVar23;
      DAT_004b0f48 = 8;
      DAT_004b0f4c = iVar8;
      return;
    }
    if (uVar17 == 0x2a && bVar1 == 0x2a) {
      DAT_004b0f38 = pbVar23;
      DAT_004b0f48 = 0xd;
      DAT_004b0f4c = iVar8;
      return;
    }
    if ((uVar17 == 0x2d || uVar17 == 0x2b) && (uVar9 == uVar17)) {
      if (DAT_004b0f48 == 5) {
        DAT_004b0f38 = pbVar23;
        DAT_004b0f48 = (bVar1 == 0x2d) + 0x10;
        DAT_004b0f4c = iVar8;
        return;
      }
      pbVar22 = pbVar23;
      while( true ) {
        if (pbVar22 == (byte *)0x0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0x437410);
          (*pcVar6)();
        }
        bVar2 = *pbVar22;
        if ((bVar2 == 0) || (bVar2 != 0x20 && 1 < (byte)(bVar2 - 9))) break;
        pbVar22 = pbVar22 + 1;
      }
      if (((puVar19[bVar2] >> 10 & 1) == 0) && (bVar2 != 0x5f)) {
        DAT_004b0f38 = pbVar25;
        DAT_004b0f48 = (uint)bVar1;
        DAT_004b0f4c = iVar8;
        return;
      }
      DAT_004b0f38 = pbVar23;
      DAT_004b0f48 = (uVar9 == 0x2d) + 0xe;
      DAT_004b0f4c = iVar8;
      return;
    }
    if ((bVar1 == 0x3d) && (lVar14 = mbschr("*/%+-&^|",uVar24), iVar8 = DAT_004b0f48, lVar14 != 0))
    {
      DAT_004b0f38 = pbVar23;
      DAT_004b0f48 = 0xb;
      DAT_004b0f4c = iVar8;
      DAT_004b0f58 = uVar17;
      return;
    }
    iVar10 = FUN_0041aaa8(uVar24);
    iVar8 = DAT_004b0f48;
    if (iVar10 != 0) {
      DAT_004b0f38 = pbVar25;
      DAT_004b0f48 = uVar17;
      DAT_004b0f4c = iVar8;
      return;
    }
    if (((DAT_004b0f48 == 0) || (iVar8 = FUN_0041aaa8(DAT_004b0f48), iVar8 != 0)) ||
       (((uint)extraout_x1 < 0x12 && ((1L << (extraout_x1 & 0x3f) & 0x3ff9eU) != 0)))) {
      pcVar13 = "syntax error: operand expected";
    }
    else {
      pcVar13 = "syntax error: invalid arithmetic operator";
    }
LAB_00436da0:
    FUN_00436af0(pcVar13);
LAB_00436da4:
    iVar8 = 0;
  }
  else {
    while (((puVar19[uVar24] >> 3 & 1) != 0 || ((int)uVar24 == 0x5f))) {
      uVar24 = (ulong)*pbVar25;
      pbVar25 = pbVar25 + 1;
    }
    unaff_w25 = pbVar25[-1];
    pbVar23 = pbVar25 + -1;
    if (unaff_w25 != 0x5b) goto LAB_00436da4;
    iVar8 = skipsubscript(pbVar23,0,0);
    if (pbVar23[iVar8] != 0x5d) {
      pcVar13 = "bad array subscript";
      goto LAB_00436da0;
    }
    unaff_w25 = pbVar25[iVar8];
    pbVar23 = pbVar25 + iVar8;
    iVar8 = 0x5d;
  }
  *pbVar23 = 0;
  if ((DAT_004a7f20 == (char *)0x0) || (DAT_004a7f20 != DAT_004b0f40)) {
    if (DAT_004b0f40 != (char *)0x0) goto LAB_00436d64;
  }
  else {
    DAT_004a7f20 = (char *)0x0;
    DAT_004a7f28 = 0xffffffffffffffff;
    DAT_004a7f30 = 0;
    DAT_004a7f38 = 0xffffffffffffffff;
LAB_00436d64:
    free(DAT_004b0f40);
  }
  sVar12 = strlen((char *)DAT_004b0f38);
  pcVar13 = (char *)xmalloc(sVar12 + 1);
  pbVar25 = DAT_004b0f38;
  pcVar13 = strcpy(pcVar13,(char *)DAT_004b0f38);
  uVar15 = DAT_004b0f50;
  pbVar22 = DAT_004b0df8;
  *pbVar23 = unaff_w25;
  iVar5 = DAT_004b0f4c;
  iVar3 = DAT_004b0f48;
  iVar10 = DAT_004b0de8;
  DAT_004b0f40 = (void *)0x0;
  local_10 = DAT_004a7f30;
  uStack_8 = DAT_004a7f38;
  DAT_004b0de8 = 1;
  local_20 = DAT_004a7f20;
  uStack_18 = DAT_004a7f28;
  DAT_004b0f48 = 5;
  DAT_004b0f38 = pbVar23;
  FUN_00436c68();
  iVar4 = DAT_004b0f48;
  if ((DAT_004b0f48 == 5) && (DAT_004b0f40 != (void *)0x0)) {
    free(DAT_004b0f40);
  }
  DAT_004a7f20 = local_20;
  DAT_004a7f28 = uStack_18;
  DAT_004a7f30 = local_10;
  DAT_004a7f38 = uStack_8;
  DAT_004b0de8 = iVar10;
  DAT_004b0df8 = pbVar22;
  DAT_004b0f40 = pcVar13;
  DAT_004b0f48 = iVar3;
  if ((iVar5 - 0xeU < 2) || (iVar4 != 0x3d)) {
    if (iVar10 == 0) {
      DAT_004b0f4c = iVar5;
      DAT_004b0f38 = pbVar25;
      DAT_004b0f50 = uVar15;
      if (iVar8 == 0x5d) {
        lVar14 = array_variable_part(pcVar13,0,0);
      }
      else {
        lVar14 = find_variable(pcVar13);
      }
      if (((lVar14 == 0) || ((*(uint *)(lVar14 + 0x28) >> 0xc & 1) != 0)) &&
         (unbound_vars_is_error != 0)) {
        if (iVar8 == 0x5d) {
          pcVar13 = (char *)array_variable_name(pcVar13,0,0);
        }
        last_command_exit_value = 1;
        err_unboundvar(pcVar13);
        if ((iVar8 == 0x5d) && (pcVar13 != (char *)0x0)) {
          free(pcVar13);
        }
        if (no_longjmp_on_fatal_error == 0) {
          if (interactive_shell != 0) {
            FUN_00436a78();
            top_level_cleanup();
            uVar15 = 2;
            goto LAB_00436f4c;
          }
        }
        else if (interactive_shell != 0) {
                    /* WARNING: Subroutine does not return */
          siglongjmp((__jmp_buf_tag *)&DAT_004b0e00,1);
        }
        uVar15 = 1;
LAB_00436f4c:
                    /* WARNING: Subroutine does not return */
        jump_to_top_level(uVar15);
      }
      local_60[0] = 0xffffffffffffffff;
      if (iVar8 == 0x5d) {
        pcVar16 = (char *)get_array_value(pcVar13,0,0,local_60);
      }
      else {
        pcVar16 = (char *)get_variable_value(lVar14);
      }
      if ((pcVar16 == (char *)0x0) || (*pcVar16 == '\0')) {
        DAT_004b0f50 = 0;
      }
      else {
        DAT_004b0f50 = FUN_0043785c();
      }
      DAT_004a7f38 = local_60[0];
      DAT_004a7f20 = pcVar13;
      DAT_004a7f28 = DAT_004b0f50;
      DAT_004a7f30 = lVar14;
    }
    else {
      DAT_004b0f50 = 0;
    }
  }
  else {
    DAT_004b0f50 = 0;
  }
  DAT_004b0f4c = DAT_004b0f48;
  DAT_004b0f48 = 5;
  DAT_004b0f38 = pbVar23;
  return;
}

