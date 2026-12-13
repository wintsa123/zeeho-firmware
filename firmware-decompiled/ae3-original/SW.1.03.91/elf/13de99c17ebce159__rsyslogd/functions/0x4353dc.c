// 功能：功能未能确认；可见对 skipWhiteSpace、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_004353dc
// address: 0x4353dc
// body: available
// range: 0x4353dc-0x4355eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004353dc(long *param_1,code *UNRECOVERED_JUMPTABLE,long *param_3)

{
  byte bVar1;
  byte bVar2;
  ushort **ppuVar3;
  int *piVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  byte *pbVar8;
  
  skipWhiteSpace();
  pbVar8 = (byte *)*param_1;
  bVar1 = *pbVar8;
  if (bVar1 == 0x2d) {
    pbVar8 = pbVar8 + 1;
  }
  ppuVar3 = __ctype_b_loc();
  lVar7 = 0;
  if (((*ppuVar3)[*pbVar8] >> 0xb & 1) == 0) {
    piVar4 = __errno_location();
    *piVar4 = 0;
    (*DAT_00488558)(0,0xfffff826,"invalid number");
    return 0xfffff826;
  }
  while( true ) {
    bVar2 = *pbVar8;
    if (bVar2 == 0) break;
    if (((*ppuVar3)[bVar2] >> 0xb & 1) == 0) {
      if ((bVar2 & 0xfd) != 0x2c) break;
    }
    else {
      lVar7 = (ulong)bVar2 + lVar7 * 10 + -0x30;
    }
    pbVar8 = pbVar8 + 1;
  }
  if (bVar1 == 0x2d) {
    lVar7 = -lVar7;
  }
  *param_1 = (long)pbVar8;
  bVar1 = *pbVar8;
  if (bVar1 == 0x54) {
    lVar5 = 1000000000000;
LAB_00435590:
    lVar7 = lVar7 * lVar5;
  }
  else {
    if (bVar1 < 0x55) {
      if (bVar1 == 0x4b) {
        lVar5 = 1000;
      }
      else if (bVar1 < 0x4c) {
        if (bVar1 == 0x45) {
          lVar5 = 1000000000000000000;
        }
        else {
          if (bVar1 != 0x47) goto LAB_00435470;
          lVar5 = 1000000000;
        }
      }
      else if (bVar1 == 0x4d) {
        lVar5 = 1000000;
      }
      else {
        if (bVar1 != 0x50) goto LAB_00435470;
        lVar5 = 1000000000000000;
      }
      goto LAB_00435590;
    }
    if (bVar1 == 0x6b) {
      lVar7 = lVar7 << 10;
    }
    else if (bVar1 < 0x6c) {
      if (bVar1 == 0x65) {
        lVar7 = lVar7 << 0x3c;
      }
      else {
        if (bVar1 != 0x67) goto LAB_00435470;
        lVar7 = lVar7 << 0x1e;
      }
    }
    else if (bVar1 == 0x70) {
      lVar7 = lVar7 << 0x32;
    }
    else if (bVar1 == 0x74) {
      lVar7 = lVar7 << 0x28;
    }
    else {
      if (bVar1 != 0x6d) goto LAB_00435470;
      lVar7 = lVar7 << 0x14;
    }
  }
  *param_1 = (long)(pbVar8 + 1);
LAB_00435470:
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    *param_3 = lVar7;
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x004355e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar6 = (*UNRECOVERED_JUMPTABLE)(param_3);
  return uVar6;
}

