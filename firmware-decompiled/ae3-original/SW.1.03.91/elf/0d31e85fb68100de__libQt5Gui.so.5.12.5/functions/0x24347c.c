// 功能：功能未能确认；函数体调用了 FUN_0023f324、FUN_00244b64。
// rea decompile_all
// name: FUN_0024347c
// address: 0x24347c
// body: available
// range: 0x24347c-0x2435ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024347c(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  undefined4 local_c;
  long local_8;
  
  FUN_0023f324(&local_8,param_2 + 0x20);
  iVar5 = *(int *)(local_8 + 4);
  if (iVar5 < 3) {
    if (iVar5 != 2) {
      if (iVar5 == 0) {
        local_c = 0xff000000;
        FUN_00244b64(&local_8,&local_c);
      }
      local_c = 0xffffffff;
      FUN_00244b64(&local_8,&local_c);
    }
  }
  else {
    FUN_0023f5a0(&local_8,2);
  }
  FUN_0023f3dc(param_1 + 0x20,&local_8);
  iVar5 = 0;
  *(byte *)(param_1 + 0x60) =
       *(byte *)(param_1 + 0x60) & 0xf8 |
       *(byte *)(param_1 + 0x60) & 3 | (*(byte *)(param_2 + 0x60) >> 2 & 1) << 2;
  lVar1 = *(long *)(param_1 + 0x28);
  lVar2 = *(long *)(param_2 + 0x28);
  if (*(int *)(param_2 + 0x30) == 1) {
    while( true ) {
      if (*(int *)(param_1 + 8) <= iVar5) break;
      for (lVar4 = 0; uVar3 = (uint)lVar4, (int)uVar3 < *(int *)(param_1 + 4); lVar4 = lVar4 + 1) {
        *(byte *)(lVar1 + lVar4) =
             (byte)((int)(uint)*(byte *)(lVar2 + ((int)uVar3 >> 3)) >> (~uVar3 & 7)) & 1;
      }
      iVar5 = iVar5 + 1;
      lVar2 = lVar2 + *(long *)(param_2 + 0x38);
      lVar1 = lVar1 + *(long *)(param_1 + 0x38);
    }
  }
  else {
    while( true ) {
      if (*(int *)(param_1 + 8) <= iVar5) break;
      for (lVar4 = 0; uVar3 = (uint)lVar4, (int)uVar3 < *(int *)(param_1 + 4); lVar4 = lVar4 + 1) {
        *(byte *)(lVar1 + lVar4) =
             (byte)((int)(uint)*(byte *)(lVar2 + ((int)uVar3 >> 3)) >> (uVar3 & 7)) & 1;
      }
      iVar5 = iVar5 + 1;
      lVar2 = lVar2 + *(long *)(param_2 + 0x38);
      lVar1 = lVar1 + *(long *)(param_1 + 0x38);
    }
  }
  FUN_0023f14c(&local_8);
  return;
}

