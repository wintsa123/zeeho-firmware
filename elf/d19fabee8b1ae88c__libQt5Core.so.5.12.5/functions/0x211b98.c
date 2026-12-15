// 功能：功能未能确认；检查条件 param_2[0x1a] != 0。
// rea decompile_all
// name: z_gzungetc
// address: 0x211b98
// body: available
// range: 0x211b98-0x211cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int z_gzungetc(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  long lVar5;
  
  if (((param_2 != (uint *)0x0) && (param_2[6] == 0x1c4f)) &&
     (param_2[0x1b] == 0 || param_2[0x1b] == 0xfffffffb)) {
    if (param_2[0x1a] != 0) {
      param_2[0x1a] = 0;
      iVar3 = FUN_002117e4(param_2,*(undefined8 *)(param_2 + 0x18));
      if (iVar3 == -1) {
        return -1;
      }
    }
    if (-1 < param_1) {
      uVar1 = *param_2;
      uVar2 = param_2[10] * 2;
      if (uVar1 == 0) {
        *param_2 = 1;
        *(ulong *)(param_2 + 2) = *(long *)(param_2 + 0xe) + ((ulong)uVar2 - 1);
        *(char *)(*(long *)(param_2 + 0xe) + ((ulong)uVar2 - 1)) = (char)param_1;
      }
      else {
        if (uVar1 == uVar2) {
          FUN_00210ca4(param_2,0xfffffffd,"out of room to push characters");
          return -1;
        }
        lVar5 = *(long *)(param_2 + 2);
        if (lVar5 == *(long *)(param_2 + 0xe)) {
          puVar4 = (undefined1 *)(lVar5 + (ulong)uVar1);
          lVar5 = lVar5 + (ulong)uVar2;
          while (*(undefined1 **)(param_2 + 0xe) < puVar4) {
            puVar4 = puVar4 + -1;
            *(undefined1 *)(lVar5 + -1) = *puVar4;
            lVar5 = lVar5 + -1;
          }
          *(long *)(param_2 + 2) = lVar5;
        }
        *param_2 = *param_2 + 1;
        lVar5 = *(long *)(param_2 + 2);
        *(long *)(param_2 + 2) = lVar5 + -1;
        *(char *)(lVar5 + -1) = (char)param_1;
      }
      param_2[0x15] = 0;
      *(long *)(param_2 + 4) = *(long *)(param_2 + 4) + -1;
      return param_1;
    }
  }
  return -1;
}

