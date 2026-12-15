// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_00487d5c
// address: 0x487d5c
// body: available
// range: 0x487d5c-0x487e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00487d5c(long param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (param_1 != 0) {
    FUN_00417154(*param_2);
    lVar2 = FUN_00416fcc(*(undefined8 *)(param_1 + 0x20));
    *param_2 = lVar2;
    if (lVar2 != 0) {
      lVar2 = FUN_00416fcc(*(undefined8 *)(param_1 + 0x20));
      if (lVar2 == 0) {
        FUN_00417154(*param_2);
        *param_2 = 0;
        return 0;
      }
      iVar1 = FUN_0048686c(**(undefined1 **)(param_1 + 8),*(undefined8 *)(param_1 + 0x18),
                           *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(*param_2 + 0x10),
                           *(undefined8 *)(lVar2 + 0x10));
      if (-1 < iVar1) {
        FUN_00417188(*param_2,*(undefined8 *)(param_1 + 0x20));
        FUN_00417188(lVar2,*(undefined8 *)(param_1 + 0x20));
        lVar3 = *param_2;
        if (lVar3 == 0) {
          uVar4 = 0;
          uVar5 = 0;
        }
        else {
          uVar5 = *(undefined8 *)(lVar3 + 8);
          uVar4 = *(undefined8 *)(lVar3 + 0x10);
        }
        FUN_004162d4(2,"DH: private value",uVar4,uVar5);
        FUN_004162a8(2,"DH: public value",*(undefined8 *)(lVar2 + 0x10),*(undefined8 *)(lVar2 + 8));
        return lVar2;
      }
      FUN_00417154(lVar2);
      FUN_004161dc(3,"DH: crypto_dh_init failed");
      FUN_00417154(*param_2);
      *param_2 = 0;
    }
  }
  return 0;
}

