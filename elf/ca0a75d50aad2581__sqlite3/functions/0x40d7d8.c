// 功能：功能未能确认；可见对 sqlite3_stricmp 的调用。
// rea decompile_all
// name: FUN_0040d7d8
// address: 0x40d7d8
// body: available
// range: 0x40d7d8-0x40d8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040d7d8(long param_1,ulong param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                )

{
  int iVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  int local_4;
  
  uVar3 = (uint)param_2;
  local_4 = 0;
  if (((uVar3 < 0x18) && ((0x840200UL >> (param_2 & 0x3f) & 1) != 0)) &&
     (iVar1 = sqlite3_stricmp(param_5,&DAT_0041bd51), iVar1 == 0)) {
    for (lVar5 = *(long *)(param_1 + 0x20); lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x18)) {
      iVar1 = sqlite3_stricmp(param_3,*(undefined8 *)(lVar5 + 8));
      if (iVar1 == 0) {
        plVar2 = *(long **)(param_1 + 0x30);
        while( true ) {
          if (plVar2 == (long *)0x0) {
            plVar2 = (long *)FUN_0040d59c(&local_4,0x18);
            if (local_4 == 0) {
              lVar4 = *(long *)(param_1 + 0x30);
              *plVar2 = lVar5;
              *(uint *)(plVar2 + 1) = uVar3;
              plVar2[2] = lVar4;
              *(long **)(param_1 + 0x30) = plVar2;
              return 0;
            }
            return local_4;
          }
          if ((*plVar2 == lVar5) && (*(uint *)(plVar2 + 1) == uVar3)) break;
          plVar2 = (long *)plVar2[2];
        }
        return local_4;
      }
    }
  }
  return local_4;
}

