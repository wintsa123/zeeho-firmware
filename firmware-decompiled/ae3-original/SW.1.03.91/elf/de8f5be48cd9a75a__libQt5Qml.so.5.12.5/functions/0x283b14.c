// 功能：功能未能确认；函数体调用了 FUN_001b9930、FUN_00283b00。
// rea decompile_all
// name: FUN_00283b14
// address: 0x283b14
// body: available
// range: 0x283b14-0x283beb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00283b14(long *param_1,long *param_2)

{
  undefined8 uVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  
  cVar2 = FUN_001b9930(*param_2);
  lVar3 = *param_2;
  if (cVar2 == '\0') {
    if (*(char *)(lVar3 + 0xb) < '\0') {
      lVar3 = FUN_00283b00(*(uint *)(lVar3 + 8) & 0x7fffffff,0);
      *param_1 = lVar3;
      *(byte *)(lVar3 + 0xb) = *(byte *)(lVar3 + 0xb) | 0x80;
    }
    else {
      lVar3 = FUN_00283b00((long)*(int *)(lVar3 + 4),0);
      *param_1 = lVar3;
    }
    lVar3 = *param_1;
    if ((*(uint *)(lVar3 + 8) & 0x7fffffff) != 0) {
      lVar7 = *param_2;
      puVar5 = (undefined8 *)(lVar7 + *(long *)(lVar7 + 0x10));
      puVar4 = (undefined8 *)FUN_0026e354(lVar7);
      puVar6 = (undefined8 *)(lVar3 + *(long *)(lVar3 + 0x10));
      for (; puVar5 != puVar4; puVar5 = puVar5 + 3) {
        if (puVar6 != (undefined8 *)0x0) {
          uVar1 = puVar5[1];
          *puVar6 = *puVar5;
          puVar6[1] = uVar1;
          puVar6[2] = puVar5[2];
        }
        puVar6 = puVar6 + 3;
      }
      *(undefined4 *)(lVar3 + 4) = *(undefined4 *)(lVar7 + 4);
    }
  }
  else {
    *param_1 = lVar3;
  }
  return;
}

