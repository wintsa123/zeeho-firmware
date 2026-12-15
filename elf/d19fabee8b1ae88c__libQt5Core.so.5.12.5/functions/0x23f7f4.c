// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_0023f7f4
// address: 0x23f7f4
// body: available
// range: 0x23f7f4-0x23f98b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0023f7f4(long *param_1,long param_2)

{
  long *plVar1;
  undefined1 *puVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint local_4;
  
  local_4 = FUN_0023fad8(param_2,6);
  uVar5 = local_4;
  if (local_4 == 0) {
    plVar1 = (long *)FUN_0023dfd4(0x10,&local_4);
    uVar5 = local_4;
    *param_1 = (long)plVar1;
    if (local_4 == 0) {
      puVar2 = *(undefined1 **)(param_2 + 8);
      *(undefined1 **)(param_2 + 8) = puVar2 + 2;
      *(ushort *)(plVar1 + 1) = CONCAT11(*puVar2,puVar2[1]);
      *(undefined1 **)(param_2 + 8) = puVar2 + 4;
      *(ushort *)((long)plVar1 + 10) = CONCAT11(puVar2[2],puVar2[3]);
      *(undefined1 **)(param_2 + 8) = puVar2 + 6;
      *(undefined1 *)((long)plVar1 + 0xc) = puVar2[5];
      FUN_0023fb10(param_2);
      *plVar1 = 0;
      if ((*(ushort *)(plVar1 + 1) <= *(ushort *)((long)plVar1 + 10)) &&
         ((*(byte *)((long)plVar1 + 0xc) - 1 & 0xff) < 3)) {
        uVar5 = ((int)(((uint)*(ushort *)((long)plVar1 + 10) - (uint)*(ushort *)(plVar1 + 1)) + 1)
                >> (4 - *(byte *)((long)plVar1 + 0xc) & 0x1f)) + 1U & 0xffff;
        lVar3 = FUN_0023dfd4((ulong)uVar5 << 1,&local_4);
        *plVar1 = lVar3;
        if (local_4 == 0) {
          local_4 = FUN_0023fad8(param_2,uVar5 << 1);
          lVar3 = *plVar1;
          if (local_4 == 0) {
            for (lVar4 = 0; ((uint)lVar4 & 0xffff) < uVar5; lVar4 = lVar4 + 1) {
              puVar2 = *(undefined1 **)(param_2 + 8);
              *(undefined1 **)(param_2 + 8) = puVar2 + 2;
              *(ushort *)(lVar3 + lVar4 * 2) = CONCAT11(*puVar2,puVar2[1]);
            }
            FUN_0023fb10(param_2);
            return 0;
          }
          if (lVar3 != 0) {
            FUN_0023e068();
            *plVar1 = 0;
          }
        }
        if (*param_1 != 0) {
          FUN_0023e068();
        }
        *param_1 = 0;
        uVar5 = local_4;
      }
    }
    else {
      *param_1 = 0;
    }
  }
  return uVar5;
}

