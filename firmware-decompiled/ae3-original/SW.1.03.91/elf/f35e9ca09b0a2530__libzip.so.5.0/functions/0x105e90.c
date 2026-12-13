// 功能：功能未能确认；可见对 zip_source_seek、zip_error_set 的调用。
// rea decompile_all
// name: FUN_00105e90
// address: 0x105e90
// body: available
// range: 0x105e90-0x105f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00105e90(undefined8 param_1,ulong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_8 [8];
  
  iVar6 = 0x2e;
  if ((param_2 & 0x100) != 0) {
    iVar6 = 0x1e;
  }
  uVar1 = 0x1c;
  if ((param_2 & 0x100) != 0) {
    uVar1 = 0x1a;
  }
  iVar3 = zip_source_seek(param_1,uVar1,1);
  if (iVar3 < 0) {
    FUN_00106be0(param_3,param_1);
  }
  else {
    uVar1 = 4;
    if ((param_2 & 0x100) == 0) {
      uVar1 = 6;
    }
    lVar5 = FUN_00104124(param_1,uVar1,auStack_8,param_3);
    if (lVar5 != 0) {
      iVar3 = 2;
      if ((param_2 & 0x100) == 0) {
        iVar3 = 3;
      }
      iVar7 = 0;
      do {
        iVar7 = iVar7 + 1;
        uVar4 = FUN_00104224(lVar5);
        iVar6 = iVar6 + (uVar4 & 0xffff);
      } while (iVar3 != iVar7);
      cVar2 = FUN_0010405c(lVar5);
      if (cVar2 != '\0') {
        FUN_00104024(lVar5);
        return iVar6;
      }
      zip_error_set(param_3,0x14,0);
      FUN_00104024(lVar5);
    }
  }
  return -1;
}

