// 功能：功能未能确认；可见对 mpg123_tell_64 的调用。
// rea decompile_all
// name: mpg123_feedseek_64
// address: 0x10e648
// body: available
// range: 0x10e648-0x10e7ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long mpg123_feedseek_64(long param_1,long param_2,int param_3,long *param_4)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long local_8;
  
  local_8 = mpg123_tell_64();
  if (local_8 < 0) {
    return local_8;
  }
  if (param_4 == (long *)0x0) {
    uVar1 = 0x21;
LAB_0010e67c:
    *(undefined4 *)(param_1 + 0x71c8) = uVar1;
LAB_0010e680:
    lVar3 = -1;
  }
  else {
    iVar2 = FUN_0010de40(param_1);
    if (iVar2 < 0) {
      return (long)iVar2;
    }
    if (param_3 == 1) {
      param_2 = local_8 + param_2;
LAB_0010e6bc:
      local_8 = param_2;
    }
    else {
      if (param_3 != 2) {
        if (param_3 != 0) {
          uVar1 = 0x14;
          goto LAB_0010e67c;
        }
        goto LAB_0010e6bc;
      }
      if (*(long *)(param_1 + 0x4f48) < 1) {
        lVar3 = *(long *)(param_1 + 0x6f80);
        if (lVar3 < 0) {
          uVar1 = 0x13;
          goto LAB_0010e67c;
        }
      }
      else {
        lVar3 = FUN_00107698(param_1);
      }
      local_8 = FUN_0010d2e4(param_1,lVar3);
      local_8 = local_8 - param_2;
    }
    if (local_8 < 0) {
      local_8 = 0;
    }
    lVar3 = local_8;
    if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 6 & 1) != 0) {
      lVar3 = local_8 + *(long *)(param_1 + 0x6f70);
      if (*(long *)(param_1 + 0x6f80) <= lVar3) {
        lVar3 = lVar3 + (*(long *)(param_1 + 0x6f88) - *(long *)(param_1 + 0x6f80));
      }
    }
    FUN_00107cec(param_1,lVar3);
    local_8 = *(long *)(param_1 + 0x6f48);
    *(undefined8 *)(param_1 + 0x6ee8) = 0;
    *param_4 = *(long *)(param_1 + 0x7040) + *(long *)(param_1 + 0x7028);
    if (local_8 < 0) {
      local_8 = 0;
    }
    lVar3 = *(long *)(param_1 + 0x4ec0);
    if (lVar3 < *(long *)(param_1 + 0x6f38)) {
      *(undefined4 *)(param_1 + 0x6f30) = 0;
LAB_0010e73c:
      if (lVar3 != local_8 + -1) {
        lVar3 = *(long *)(param_1 + 0x6f48);
        if (lVar3 < 0) {
          lVar3 = 0;
        }
        uVar4 = FUN_00107590(param_1,lVar3,&local_8);
        lVar3 = FUN_0010c8a8(param_1,uVar4);
        *param_4 = lVar3;
        *(long *)(param_1 + 0x4ec0) = local_8 + -1;
        if (*param_4 < 0) goto LAB_0010e680;
      }
    }
    else if ((local_8 != lVar3) || (*(int *)(param_1 + 0x6f30) == 0)) goto LAB_0010e73c;
    lVar3 = mpg123_tell_64(param_1);
  }
  return lVar3;
}

