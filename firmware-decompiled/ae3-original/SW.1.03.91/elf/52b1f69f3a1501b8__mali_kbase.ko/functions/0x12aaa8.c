// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_0012aaa8
// address: 0x12aaa8
// body: available
// range: 0x12aaa8-0x12ab6b inclusive
// range: 0x12ab70-0x12abd7 inclusive
// range: 0x12abe0-0x12ac3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0012aaa8(ulong *param_1,ulong param_2,long param_3,char param_4,char param_5)

{
  code *pcVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  _mcount();
  uVar2 = *param_1 - *(long *)(param_3 + 8);
  *param_1 = uVar2;
  uVar2 = uVar2 - (uVar2 - *(long *)(param_3 + 0x28) & *(ulong *)(param_3 + 0x20));
  *param_1 = uVar2;
  if (param_4 == '\0') {
    if (param_5 != '\0') {
      uVar4 = uVar2 + *(long *)(param_3 + 8);
      uVar5 = uVar4 - 1;
      if (((uVar2 ^ uVar5) & 0xffffffff00000000) != 0) {
        uVar4 = *(ulong *)(param_3 + 0x20) + (uVar4 & 0xffffffff) &
                (*(ulong *)(param_3 + 0x20) ^ 0xffffffffffffffff);
        uVar2 = uVar2 - uVar4;
        *param_1 = uVar2;
        if (((uVar5 - uVar4 ^ uVar2) & 0xffffffff00000000) != 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(0x800,0x12abd8);
          (*pcVar1)();
        }
      }
    }
    goto LAB_0012ab74;
  }
  if ((uVar2 & 0xfffff000) == 0) {
    if (*(long *)(param_3 + 0x28) == 0) {
      uVar2 = uVar2 - *(long *)(param_3 + 8);
      *param_1 = uVar2;
      lVar3 = *(long *)(param_3 + 8);
      uVar4 = uVar2 + lVar3;
    }
    else {
      uVar2 = uVar2 - *(long *)(param_3 + 0x28);
      *param_1 = uVar2;
      lVar3 = *(long *)(param_3 + 8);
      uVar4 = uVar2 + lVar3;
    }
    if ((uVar4 & 0xfffff000) == 0) {
      if (*(long *)(param_3 + 0x28) != 0) {
        lVar3 = *(long *)(param_3 + 0x28);
      }
      uVar2 = uVar2 - lVar3;
      *param_1 = uVar2;
      goto joined_r0x0012ac08;
    }
    uVar4 = uVar2;
  }
  else {
    if ((uVar2 + *(long *)(param_3 + 8) & 0xfffff000) != 0) goto LAB_0012ab74;
    lVar3 = *(long *)(param_3 + 8);
    if (*(long *)(param_3 + 0x28) != 0) {
      lVar3 = *(long *)(param_3 + 0x28);
    }
    uVar2 = uVar2 - lVar3;
    *param_1 = uVar2;
joined_r0x0012ac08:
    if ((uVar2 & 0xfffff000) == 0) {
      return false;
    }
    uVar4 = uVar2 + *(long *)(param_3 + 8);
  }
  if ((uVar4 & 0xfffff000) == 0) {
    return false;
  }
LAB_0012ab74:
  return *(ulong *)(param_3 + 0x10) <= uVar2 && param_2 <= uVar2;
}

