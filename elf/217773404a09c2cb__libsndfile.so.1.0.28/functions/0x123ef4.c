// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00123ef4
// address: 0x123ef4
// body: available
// range: 0x123ef4-0x124473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x124068 to 0x104d80 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00123ef4(long param_1,undefined8 param_2,short *param_3)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  char *__assertion;
  undefined8 uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  short *psVar9;
  ulong uVar10;
  ulong uVar11;
  short *psVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined2 local_70 [12];
  short local_58 [12];
  short asStack_40 [12];
  int local_28 [10];
  
  if (*(char *)(param_1 + 0x287) == '\0') {
    FUN_00123a28(param_2,local_28);
  }
  else {
    FUN_00123990(param_2);
  }
  if (local_28[0] != 0) {
    uVar1 = FUN_0011feb0();
    lVar7 = 0;
    if (0x1f < uVar1) {
      __assertion = "temp >= 0 && temp < 32";
      uVar6 = 0xc1;
LAB_00124068:
                    /* WARNING: Subroutine does not return */
      __assert_fail(__assertion,"GSM610/lpc.c",uVar6,"Reflection_coefficients");
    }
    do {
      local_70[lVar7] =
           (short)((uint)(local_28[lVar7] << (ulong)((int)(short)uVar1 & 0x1f)) >> 0x10);
      lVar7 = lVar7 + 1;
    } while (lVar7 != 9);
    lVar7 = 2;
    do {
      *(undefined2 *)((long)asStack_40 + lVar7) = *(undefined2 *)((long)local_70 + lVar7);
      lVar7 = lVar7 + 2;
    } while (lVar7 != 0x10);
    lVar7 = 0;
    do {
      *(undefined2 *)((long)local_58 + lVar7) = *(undefined2 *)((long)local_70 + lVar7);
      lVar7 = lVar7 + 2;
    } while (lVar7 != 0x12);
    uVar10 = 8;
    psVar12 = param_3;
LAB_00124008:
    iVar14 = (int)local_58[1];
    iVar15 = (int)local_58[1];
    if (iVar14 < 1) {
      if (iVar15 == -0x8000) {
        iVar14 = 0x7fff;
      }
      else {
        iVar14 = (int)-local_58[1];
      }
    }
    uVar6 = (int)uVar10 - 1;
    if (local_58[0] < iVar14) {
      psVar9 = psVar12;
      do {
        psVar13 = psVar9 + 1;
        *psVar9 = 0;
        psVar9 = psVar13;
      } while (psVar13 != psVar12 + (ulong)uVar6 + 1);
      goto LAB_00123f38;
    }
    iVar16 = (int)local_58[0];
    uVar4 = FUN_00120054(iVar14,(int)local_58[0]);
    *psVar12 = (short)uVar4;
    if ((uVar4 >> 0xf & 1) != 0) {
      __assertion = "*r >= 0";
      uVar6 = 0xd8;
      goto LAB_00124068;
    }
    if (0 < iVar15) {
      *psVar12 = -(short)uVar4;
    }
    sVar2 = *psVar12;
    lVar7 = (long)sVar2;
    if (sVar2 == -0x8000) {
      __assertion = "*r != MIN_WORD";
      uVar6 = 0xda;
      goto LAB_00124068;
    }
    uVar10 = (ulong)uVar6;
    if (uVar6 != 0) goto code_r0x001240e0;
    goto LAB_00123f38;
  }
  param_3[0] = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
LAB_00123f38:
  lVar7 = 0;
  do {
    sVar2 = *(short *)((long)param_3 + lVar7);
    if (sVar2 < 1) {
      if (sVar2 != -0x8000) {
        sVar3 = -sVar2;
        goto LAB_00123f68;
      }
      sVar3 = 0x7fff;
LAB_00124380:
      sVar3 = (sVar3 + -0x6600) * 4;
    }
    else {
      sVar3 = sVar2;
LAB_00123f68:
      if (sVar3 < 0x5666) {
        sVar3 = sVar3 >> 1;
      }
      else {
        if (0x7999 < sVar3) goto LAB_00124380;
        sVar3 = sVar3 + -0x2b33;
      }
    }
    if (sVar2 < 0) {
      sVar3 = -sVar3;
    }
    *(short *)((long)param_3 + lVar7) = sVar3;
    lVar7 = lVar7 + 2;
  } while (lVar7 != 0x10);
  uVar5 = FUN_0012396c((uint)(*param_3 * 0x5000) >> 0xf & 0xffff,0);
  sVar3 = FUN_0012396c(uVar5,0x100);
  sVar2 = sVar3 >> 9;
  if (sVar3 < 0) {
    if (-0x21 < sVar2) goto LAB_00124394;
    sVar2 = 0;
  }
  else if (sVar2 < 0x20) {
LAB_00124394:
    sVar2 = sVar2 + 0x20;
  }
  else {
    sVar2 = 0x3f;
  }
  *param_3 = sVar2;
  uVar5 = FUN_0012396c((uint)(param_3[1] * 0x5000) >> 0xf & 0xffff,0);
  sVar3 = FUN_0012396c(uVar5,0x100);
  sVar2 = sVar3 >> 9;
  if (sVar3 < 0) {
    if (-0x21 < sVar2) goto LAB_001243b0;
    sVar2 = 0;
  }
  else if (sVar2 < 0x20) {
LAB_001243b0:
    sVar2 = sVar2 + 0x20;
  }
  else {
    sVar2 = 0x3f;
  }
  param_3[1] = sVar2;
  uVar5 = FUN_0012396c((uint)(param_3[2] * 0x5000) >> 0xf & 0xffff,0x800);
  sVar3 = FUN_0012396c(uVar5,0x100);
  sVar2 = sVar3 >> 9;
  if (sVar3 < 0) {
    if (-0x11 < sVar2) goto LAB_001243cc;
    sVar2 = 0;
  }
  else if (sVar2 < 0x10) {
LAB_001243cc:
    sVar2 = sVar2 + 0x10;
  }
  else {
    sVar2 = 0x1f;
  }
  param_3[2] = sVar2;
  uVar5 = FUN_0012396c((uint)(param_3[3] * 0x5000) >> 0xf & 0xffff,0xfffff600);
  sVar3 = FUN_0012396c(uVar5,0x100);
  sVar2 = sVar3 >> 9;
  if (sVar3 < 0) {
    if (-0x11 < sVar2) goto LAB_001243e8;
    sVar2 = 0;
  }
  else if (sVar2 < 0x10) {
LAB_001243e8:
    sVar2 = sVar2 + 0x10;
  }
  else {
    sVar2 = 0x1f;
  }
  param_3[3] = sVar2;
  uVar5 = FUN_0012396c((uint)(param_3[4] * 0x368c) >> 0xf & 0xffff,0x5e);
  sVar3 = FUN_0012396c(uVar5,0x100);
  sVar2 = sVar3 >> 9;
  if (sVar3 < 0) {
    if (-9 < sVar2) goto LAB_00124404;
    sVar2 = 0;
  }
  else if (sVar2 < 8) {
LAB_00124404:
    sVar2 = sVar2 + 8;
  }
  else {
    sVar2 = 0xf;
  }
  param_3[4] = sVar2;
  uVar5 = FUN_0012396c((uint)(param_3[5] * 0x3c00) >> 0xf & 0xffff,0xfffff900);
  sVar3 = FUN_0012396c(uVar5,0x100);
  sVar2 = sVar3 >> 9;
  if (sVar3 < 0) {
    if (-9 < sVar2) goto LAB_00124420;
    sVar2 = 0;
  }
  else if (sVar2 < 8) {
LAB_00124420:
    sVar2 = sVar2 + 8;
  }
  else {
    sVar2 = 0xf;
  }
  param_3[5] = sVar2;
  uVar5 = FUN_0012396c((uint)(param_3[6] * 0x2156) >> 0xf & 0xffff,0xfffffeab);
  sVar3 = FUN_0012396c(uVar5,0x100);
  sVar2 = sVar3 >> 9;
  if (sVar3 < 0) {
    if (-5 < sVar2) goto LAB_0012443c;
    sVar2 = 0;
  }
  else if (sVar2 < 4) {
LAB_0012443c:
    sVar2 = sVar2 + 4;
  }
  else {
    sVar2 = 7;
  }
  param_3[6] = sVar2;
  uVar5 = FUN_0012396c((uint)(param_3[7] * 0x234c) >> 0xf & 0xffff,0xfffffb88);
  sVar3 = FUN_0012396c(uVar5,0x100);
  sVar2 = sVar3 >> 9;
  if (sVar3 < 0) {
    if (sVar2 < -4) {
      sVar2 = 0;
      goto LAB_00124360;
    }
  }
  else if (3 < sVar2) {
    sVar2 = 7;
    goto LAB_00124360;
  }
  sVar2 = sVar2 + 4;
LAB_00124360:
  param_3[7] = sVar2;
  return;
code_r0x001240e0:
  local_58[0] = FUN_0012396c(iVar16,iVar15 * sVar2 + 0x4000U >> 0xf & 0xffff);
  psVar9 = local_58 + 1;
  lVar8 = 0;
  while( true ) {
    lVar8 = lVar8 + 1;
    psVar9 = psVar9 + 1;
    if ((int)uVar6 < (int)lVar8) break;
    uVar11 = (ulong)asStack_40[lVar8];
    iVar14 = (int)*psVar9;
    sVar2 = FUN_0012396c((int)*psVar9,(int)asStack_40[lVar8] * (int)lVar7 + 0x4000U >> 0xf & 0xffff)
    ;
    psVar9[-1] = sVar2;
    sVar2 = FUN_0012396c(uVar11 & 0xffffffff,iVar14 * (int)lVar7 + 0x4000U >> 0xf & 0xffff);
    asStack_40[lVar8] = sVar2;
  }
  psVar12 = psVar12 + 1;
  goto LAB_00124008;
}

