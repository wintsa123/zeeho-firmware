// 功能：功能未能确认；可见对 __assert_fail、__errno_location 的调用。
// rea decompile_all
// name: gmtime64_r
// address: 0x1b7c00
// body: available
// range: 0x1b7c00-0x1b8177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b814c to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b8174 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * gmtime64_r(long *param_1,int *param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  int *piVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  short sVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  
  lVar13 = *param_1;
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("p != NULL","libplist/src/time64.c",0x237,"gmtime64_r");
  }
  param_2[8] = 0;
  iVar15 = (int)(lVar13 % 0x3c);
  uVar9 = lVar13 / 0x15180;
  iVar14 = (int)((lVar13 / 0x3c) % 0x3c);
  iVar4 = (int)((lVar13 / 0xe10) % 0x18);
  if (lVar13 % 0x3c < 0) {
    iVar14 = iVar14 + -1;
    iVar15 = iVar15 + 0x3c;
  }
  if (iVar14 < 0) {
    iVar4 = iVar4 + -1;
    iVar14 = iVar14 + 0x3c;
  }
  if (iVar4 < 0) {
    uVar9 = uVar9 - 1;
    iVar4 = iVar4 + 0x18;
  }
  lVar13 = (long)(uVar9 + 4) % 7;
  iVar3 = (int)lVar13;
  if (lVar13 < 0) {
    iVar3 = iVar3 + 7;
  }
  if ((long)uVar9 < 0x3637) {
    uVar12 = (long)uVar9 / 0x23ab1;
    if ((long)uVar9 < 0) {
      iVar7 = (int)uVar12 + 1;
      if (iVar7 == 0) {
        iVar7 = 0x16d;
        uVar12 = 0x45;
        uVar11 = 0;
      }
      else {
        uVar9 = uVar9 + (long)iVar7 * -0x23ab1;
        lVar13 = (long)iVar7 * 400 + 0x7b1;
        uVar12 = (long)iVar7 * 400 + 0x45;
        bVar2 = lVar13 == (lVar13 / 400) * 400;
        uVar11 = (uint)bVar2;
        iVar7 = (int)*(short *)(&DAT_002ea0b0 + (long)(int)(uint)bVar2 * 2);
      }
LAB_001b7f20:
      uVar5 = uVar12;
      if ((long)uVar9 < (long)-iVar7) {
        while( true ) {
          uVar12 = uVar5 - 1;
          uVar9 = uVar9 + (long)(short)iVar7;
          lVar13 = uVar5 + 0x76b;
          if (lVar13 == (lVar13 / 400) * 400) break;
          if ((uVar12 & 3) != 0) {
            iVar7 = 0x16d;
            uVar11 = 0;
            goto LAB_001b7f20;
          }
          iVar7 = 0x16d;
          if (lVar13 % 100 != 0) {
            iVar7 = 0x16e;
          }
          uVar11 = (uint)(lVar13 % 100 != 0);
          uVar5 = uVar12;
          if ((long)-iVar7 <= (long)uVar9) goto LAB_001b7f90;
        }
        iVar7 = 0x16e;
        uVar11 = 1;
        goto LAB_001b7f20;
      }
LAB_001b7f90:
      lVar13 = (long)(int)uVar11;
      bVar1 = (&DAT_002e9f3b)[lVar13 * 0xc];
      if ((long)uVar9 < (long)(int)-(uint)bVar1) {
        lVar8 = 10;
        do {
          uVar9 = uVar9 + bVar1;
          bVar1 = (&DAT_002e9f30)[lVar8 + (long)(int)uVar11 * 0xc];
          iVar16 = (int)lVar8;
          lVar8 = lVar8 + -1;
        } while ((long)uVar9 < (long)(int)-(uint)bVar1);
        iVar7 = (int)uVar9 + (uint)bVar1;
      }
      else {
        iVar16 = 0xb;
        iVar7 = (int)uVar9 + (uint)bVar1;
      }
      param_2[5] = (int)uVar12;
      if (uVar12 != (long)(int)uVar12) goto LAB_001b7fec;
      goto LAB_001b7e74;
    }
    uVar5 = 0x46;
    if (uVar12 != 0) goto LAB_001b7d48;
LAB_001b8028:
    uVar12 = uVar5 + 0x76c;
LAB_001b802c:
    if ((uVar5 & 3) == 0) {
      sVar10 = 0x16d;
      if (uVar12 % 100 != 0) {
        sVar10 = 0x16e;
      }
      uVar11 = (uint)(uVar12 % 100 != 0);
    }
    else {
      sVar10 = 0x16d;
      uVar11 = 0;
    }
  }
  else {
    uVar9 = uVar9 - 0x3637;
    uVar5 = 0x6c;
    uVar12 = uVar9 / 0x23ab1;
    if (uVar12 == 0) goto LAB_001b8028;
LAB_001b7d48:
    uVar9 = uVar9 + uVar12 * -0x23ab1;
    uVar5 = uVar5 + uVar12 * 400;
    uVar12 = uVar5 + 0x76c;
    if (uVar12 != (uVar12 / 400) * 400) goto LAB_001b802c;
    sVar10 = 0x16e;
    uVar11 = 1;
  }
LAB_001b7db0:
  lVar13 = (long)sVar10;
  uVar12 = uVar5;
  if (lVar13 <= (long)uVar9) {
    while( true ) {
      uVar5 = uVar12 + 1;
      uVar9 = uVar9 - lVar13;
      lVar13 = uVar12 + 0x76d;
      if (lVar13 == (lVar13 / 400) * 400) break;
      if ((uVar5 & 3) != 0) {
        sVar10 = 0x16d;
        uVar11 = 0;
        goto LAB_001b7db0;
      }
      sVar10 = 0x16d;
      if (lVar13 % 100 != 0) {
        sVar10 = 0x16e;
      }
      uVar11 = (uint)(lVar13 % 100 != 0);
      lVar13 = (long)sVar10;
      uVar12 = uVar5;
      if ((long)uVar9 < lVar13) goto LAB_001b7e20;
    }
    sVar10 = 0x16e;
    uVar11 = 1;
    goto LAB_001b7db0;
  }
LAB_001b7e20:
  lVar13 = (long)(int)uVar11;
  uVar12 = (ulong)(byte)(&DAT_002e9f30)[lVar13 * 0xc];
  if ((long)uVar9 < (long)uVar12) {
    iVar16 = 0;
  }
  else {
    lVar8 = 1;
    do {
      uVar9 = uVar9 - uVar12;
      uVar12 = (ulong)(byte)(&DAT_002e9f30)[lVar8 + (long)(int)uVar11 * 0xc];
      iVar16 = (int)lVar8;
      lVar8 = lVar8 + 1;
    } while ((long)uVar12 <= (long)uVar9);
  }
  iVar7 = (int)uVar9;
  param_2[5] = (int)uVar5;
  if (uVar5 != (long)(int)uVar5) {
LAB_001b7fec:
    piVar6 = __errno_location();
    *piVar6 = 0x4b;
    return (int *)0x0;
  }
LAB_001b7e74:
  param_2[2] = iVar4;
  param_2[3] = iVar7 + 1;
  *param_2 = iVar15;
  param_2[1] = iVar14;
  param_2[4] = iVar16;
  sVar10 = *(short *)(&DAT_002ea000 + (lVar13 * 0xc + (long)iVar16) * 2);
  param_2[6] = iVar3;
  param_2[7] = sVar10 + iVar7;
  iVar4 = FUN_001b7170(param_2);
  if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("check_tm(p)","libplist/src/time64.c",0x2a6,"gmtime64_r");
  }
  return param_2;
}

