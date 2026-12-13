// 功能：功能未能确认；函数体调用了 FUN_002440c0、FUN_00244b64。
// rea decompile_all
// name: FUN_0024419c
// address: 0x24419c
// body: available
// range: 0x24419c-0x244307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024419c(long param_1,long param_2)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  undefined4 local_c;
  long local_8;
  
  FUN_002440c0(&local_8,param_2 + 0x20,*(undefined4 *)(param_1 + 0x30));
  if (*(int *)(local_8 + 4) < 2) {
    if (*(int *)(local_8 + 4) == 0) {
      local_c = 0xff000000;
      FUN_00244b64(&local_8,&local_c);
    }
    local_c = 0xffffffff;
    FUN_00244b64(&local_8,&local_c);
  }
  iVar6 = 0;
  lVar2 = *(long *)(param_1 + 0x28);
  lVar3 = *(long *)(param_2 + 0x28);
  if (*(int *)(param_2 + 0x30) == 1) {
    for (; iVar6 < *(int *)(param_1 + 8); iVar6 = iVar6 + 1) {
      for (lVar5 = 0; uVar4 = (uint)lVar5, (int)uVar4 < *(int *)(param_1 + 4); lVar5 = lVar5 + 1) {
        puVar1 = (undefined4 *)
                 FUN_0023e488(&local_8,(int)(uint)*(byte *)(lVar3 + ((int)uVar4 >> 3)) >>
                                       (~uVar4 & 7) & 1);
        *(undefined4 *)(lVar2 + lVar5 * 4) = *puVar1;
      }
      lVar3 = lVar3 + *(long *)(param_2 + 0x38);
      lVar2 = lVar2 + *(long *)(param_1 + 0x38);
    }
  }
  else {
    for (; iVar6 < *(int *)(param_1 + 8); iVar6 = iVar6 + 1) {
      for (lVar5 = 0; uVar4 = (uint)lVar5, (int)uVar4 < *(int *)(param_1 + 4); lVar5 = lVar5 + 1) {
        puVar1 = (undefined4 *)
                 FUN_0023e488(&local_8,(int)(uint)*(byte *)(lVar3 + ((int)uVar4 >> 3)) >>
                                       (uVar4 & 7) & 1);
        *(undefined4 *)(lVar2 + lVar5 * 4) = *puVar1;
      }
      lVar3 = lVar3 + *(long *)(param_2 + 0x38);
      lVar2 = lVar2 + *(long *)(param_1 + 0x38);
    }
  }
  FUN_0023f14c(&local_8);
  return;
}

