// 功能：功能未能确认；函数体调用了 FUN_003f85c8、FUN_003f8820。
// rea decompile_all
// name: FUN_003f8a90
// address: 0x3f8a90
// body: available
// range: 0x3f8a90-0x3f8bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_003f8a90(long param_1,long param_2,long param_3)

{
  undefined1 *puVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined1 *puVar5;
  
  cVar2 = FUN_003f85c8(param_2,param_1,4);
  if ((cVar2 != '\0') && (uVar4 = FUN_003f8820(param_1), uVar4 < 0x3fffffff)) {
    puVar5 = (undefined1 *)(param_1 + 4);
    cVar2 = FUN_003f85c8(param_2,puVar5,uVar4 << 2);
    if (cVar2 != '\0') {
      puVar1 = puVar5 + (ulong)uVar4 * 4;
      do {
        if (puVar1 == puVar5) {
          return cVar2;
        }
        cVar3 = FUN_003f85c8(param_2,puVar5,4);
        if (cVar3 == '\0') {
          return '\0';
        }
        uVar4 = FUN_003f8820(puVar5);
        if (uVar4 != 0) {
          cVar3 = FUN_003f85c8(param_2,param_3,uVar4);
          if (cVar3 == '\0') {
            return '\0';
          }
          cVar3 = FUN_003f85f8(param_3 + (ulong)uVar4,param_2);
          if (cVar3 == '\0') {
            if (0x1f < *(uint *)(param_2 + 0x1c)) {
              return '\0';
            }
            *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) + 1;
            if (*(char *)(param_2 + 0x18) == '\0') {
              return '\0';
            }
            *puVar5 = 0;
            puVar5[1] = 0;
            puVar5[2] = 0;
            puVar5[3] = 0;
          }
        }
        puVar5 = puVar5 + 4;
      } while( true );
    }
  }
  return '\0';
}

