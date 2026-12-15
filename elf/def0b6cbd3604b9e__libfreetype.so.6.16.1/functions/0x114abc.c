// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x10 处的操作。
// rea decompile_all
// name: FT_Get_Sfnt_LangTag
// address: 0x114abc
// body: available
// range: 0x114abc-0x114bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FT_Get_Sfnt_LangTag(long param_1,uint param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  int local_4;
  
  local_4 = 6;
  if ((param_3 != (undefined8 *)0x0 && param_1 != 0) &&
     (((uint)*(undefined8 *)(param_1 + 0x10) >> 3 & 1) != 0)) {
    if (*(short *)(param_1 + 0x238) != 1) {
      return 8;
    }
    if ((0x8000 < param_2) && (param_2 - 0x8000 < *(uint *)(param_1 + 0x250))) {
      lVar6 = *(long *)(param_1 + 600);
      lVar5 = (ulong)(param_2 - 0x8000) * 0x18;
      lVar1 = lVar6 + lVar5;
      if ((*(short *)(lVar6 + lVar5) != 0) && (*(long *)(lVar1 + 0x10) == 0)) {
        uVar2 = *(undefined8 *)(param_1 + 0xb8);
        uVar3 = *(undefined8 *)(param_1 + 0xc0);
        uVar4 = FUN_00113dec(uVar2,1,0,*(short *)(lVar6 + lVar5),0,&local_4);
        *(undefined8 *)(lVar1 + 0x10) = uVar4;
        if (((local_4 != 0) ||
            (local_4 = FUN_001114b8(uVar3,*(undefined8 *)(lVar1 + 8)), local_4 != 0)) ||
           (local_4 = FUN_0011166c(uVar3,*(undefined8 *)(lVar1 + 0x10),
                                   *(undefined2 *)(lVar6 + lVar5)), local_4 != 0)) {
          FUN_0011266c(uVar2,*(undefined8 *)(lVar1 + 0x10));
          *(undefined8 *)(lVar1 + 0x10) = 0;
          *(undefined2 *)(lVar6 + lVar5) = 0;
        }
      }
      *param_3 = *(undefined8 *)(lVar1 + 0x10);
      *(uint *)(param_3 + 1) = (uint)*(ushort *)(lVar6 + lVar5);
      local_4 = 0;
    }
  }
  return local_4;
}

