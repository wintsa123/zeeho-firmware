// 功能：功能未能确认；可见对 QPixmap::handle、QPixmap::hasAlphaChannel 的调用。
// rea decompile_all
// name: FUN_00328a6c
// address: 0x328a6c
// body: available
// range: 0x328a6c-0x328b4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00328a6c(uint *param_1,long param_2,QPixmap *param_3,long param_4)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar4 = QPixmap::handle(param_3);
  if (*(int *)(lVar4 + 0x24) == 2) {
    uVar3 = FUN_00328a00(param_1[6],param_1[3]);
    if ((uVar3 & 0xff) == 0) {
      return uVar3 & 0xff;
    }
    uVar3 = *param_1;
    if ((uVar3 & 0xc) != 0) {
      local_20 = *(undefined8 *)(param_2 + 0x10);
      uStack_18 = *(undefined8 *)(param_2 + 0x18);
      local_10 = *(undefined8 *)(param_4 + 0x10);
      uStack_8 = *(undefined8 *)(param_4 + 0x18);
      cVar2 = FUN_003288dc(&local_20,&local_10);
      uVar1 = uVar3 >> 2;
      if (cVar2 != '\0') {
        uVar1 = uVar3 >> 3;
      }
      return uVar1 & 1;
    }
    if ((uVar3 >> 1 & 1) != 0) {
      local_20 = *(undefined8 *)(param_2 + 0x10);
      uStack_18 = *(undefined8 *)(param_2 + 0x18);
      local_10 = *(undefined8 *)(param_4 + 0x10);
      uStack_8 = *(undefined8 *)(param_4 + 0x18);
      cVar2 = FUN_003288a0(&local_20,&local_10);
      if ((cVar2 != '\0') && (cVar2 = QPixmap::hasAlphaChannel(param_3), cVar2 == '\0')) {
        return *param_1 >> 1 & 1;
      }
    }
  }
  return 0;
}

