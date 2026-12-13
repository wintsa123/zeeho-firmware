// 功能：功能未能确认；函数体调用了 FUN_00406174、FUN_00401ed4。
// rea decompile_all
// name: FUN_00408a90
// address: 0x408a90
// body: available
// range: 0x408a90-0x408c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00408a90(long param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  
  lVar10 = *(long *)(param_2 + 0x24);
  uVar8 = FUN_00406174(param_1 + 2,param_1);
  uVar1 = *(uint *)(lVar10 + 0xac);
  iVar4 = FUN_00401ed4(uVar8,*(undefined4 *)(*(long *)(lVar10 + 0xc0) + (ulong)uVar1 * 0x14));
  if (iVar4 != -1) {
    FUN_004005b0(param_2,uVar1,1);
    cVar3 = FUN_00404ab0(param_2);
    if (cVar3 != '\0') {
      uVar5 = FUN_00400e3c(param_1 + 4);
      iVar4 = FUN_00400e3c(param_1 + 6);
      uVar8 = FUN_00407f10(param_1 + 8,param_1);
      uVar1 = *(uint *)(lVar10 + 0xac);
      lVar9 = *(long *)(lVar10 + 0xc0);
      uVar6 = FUN_00401e0c(uVar8,*(undefined4 *)(lVar9 + (ulong)uVar1 * 0x14));
      uVar8 = FUN_00407f10(param_1 + 10,param_1);
      uVar2 = *param_2;
      uVar7 = FUN_00401e0c(uVar8,*(undefined4 *)(lVar9 + (ulong)uVar2 * 0x14));
      if ((uVar6 < CONCAT11(*(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd))) &&
         (uVar7 < CONCAT11(*(undefined1 *)(param_1 + 0xe),*(undefined1 *)(param_1 + 0xf)))) {
        FUN_003fffd0(lVar10,uVar1,uVar2 + 1);
        lVar9 = param_1 + ((ulong)((uVar7 + CONCAT11(*(undefined1 *)(param_1 + 0xe),
                                                     *(undefined1 *)(param_1 + 0xf)) * uVar6) *
                                  (uVar5 + iVar4)) + 8) * 2;
        FUN_00406d0c(param_1 + 4,param_2,param_1,lVar9,
                     *(long *)(lVar10 + 0xd0) + (ulong)*(uint *)(lVar10 + 0xac) * 0x14);
        FUN_00406d0c(param_1 + 6,param_2,param_1,lVar9 + (ulong)uVar5 * 2,
                     *(long *)(lVar10 + 0xd0) + (ulong)*param_2 * 0x14);
        uVar1 = *param_2;
        if (iVar4 != 0) {
          uVar1 = uVar1 + 1;
        }
        *(uint *)(lVar10 + 0xac) = uVar1;
        return cVar3;
      }
    }
  }
  return '\0';
}

