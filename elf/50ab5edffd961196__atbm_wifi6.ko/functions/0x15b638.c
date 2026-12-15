// 功能：功能未能确认；可见对 _mcount、queue_work_on 的调用。
// rea decompile_all
// name: FUN_0015b638
// address: 0x15b638
// body: available
// range: 0x15b638-0x15b69b inclusive
// range: 0x15b6a0-0x15b76b inclusive
// range: 0x15b770-0x15b797 inclusive
// range: 0x15b7a0-0x15b7a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015b638(long param_1,int param_2,ulong param_3)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  
  _mcount();
  lVar5 = *(long *)(param_1 + 0x730);
  if ((int)param_3 == 0) {
    if (param_2 != 1) {
      if (DAT_002d09a5 == '\0') {
        DAT_002d09a5 = 1;
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0x15b798);
        (*pcVar1)();
      }
      uVar3 = *(uint *)(param_1 + 0x668);
      if (param_2 != 0) {
        return;
      }
      uVar4 = 0;
      goto LAB_0015b724;
    }
    uVar4 = *(uint *)(param_1 + 0x264);
    uVar3 = *(uint *)(param_1 + 0x668);
    uVar2 = uVar4 & uVar3;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x668);
    uVar4 = (uint)(1L << (param_3 & 0x3f));
    uVar2 = uVar3 & uVar4;
    if (param_2 == 0) {
      if (uVar2 != 0) {
        return;
      }
LAB_0015b724:
      if ((uVar3 == 0 & *(byte *)(param_1 + 0x678)) != 0) {
        if (*(long *)(lVar5 + 0x560) == 0) {
          uVar3 = 0;
        }
        else {
          queue_work_on(4,*(long *)(lVar5 + 0x560),param_1 + 0x6a0);
          uVar3 = *(uint *)(param_1 + 0x668);
        }
      }
      *(uint *)(param_1 + 0x668) = uVar4 | uVar3;
      return;
    }
    if (param_2 != 1) {
      return;
    }
  }
  if (uVar2 == 0) {
    return;
  }
  uVar3 = ~uVar4 & uVar3;
  *(uint *)(param_1 + 0x668) = uVar3;
  *(uint *)(param_1 + 0x66c) = *(uint *)(param_1 + 0x66c) & ~uVar4;
  if (((uVar3 == 0 & (int)param_3 != 0 & *(byte *)(param_1 + 0x679)) != 0) &&
     (*(long *)(lVar5 + 0x560) != 0)) {
    queue_work_on(4,*(long *)(lVar5 + 0x560),param_1 + 0x6c0);
  }
  atbm_bh_wakeup(lVar5);
  return;
}

