// 功能：功能未能确认；检查条件 param_2[0x39] == 0。
// rea decompile_all
// name: FUN_0049ead8
// address: 0x49ead8
// body: available
// range: 0x49ead8-0x49eb1b inclusive
// range: 0x49eb20-0x49eb6b inclusive
// range: 0x49eb70-0x49ec5b inclusive
// range: 0x49ec60-0x49ec83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0049eb28) */
/* WARNING: Removing unreachable block (ram,0x0049eb50) */

long FUN_0049ead8(long *param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long local_8;
  
  lVar5 = param_1[1];
  lVar2 = *(long *)(param_2[0x52] + 8) + *param_2;
  if (lVar2 != *param_1) {
    return *param_1;
  }
  if (lVar2 == *param_1) {
    uVar1 = *(uint *)(lVar5 + 0xc);
    lVar2 = param_2[0xe];
    *param_1 = (long)FUN_004cbf84;
    lVar3 = (ulong)uVar1 * 0x18;
    local_8 = lVar3 + *(long *)(lVar2 + 8);
    if ((*(byte *)(local_8 + 4) >> 4 != 0) && ((*(byte *)(local_8 + 5) & 3) == 0)) {
      if (param_2[0x39] == 0) {
        lVar4 = 0;
      }
      else {
        lVar4 = param_2[0x5c] +
                (ulong)(*(ushort *)(*(long *)(param_2[0x39] + 8) + (ulong)uVar1 * 2) & 0x7fff) *
                0x18;
        if (*(int *)(lVar4 + 8) == 0) {
          lVar4 = 0;
        }
      }
      param_2 = (long *)FUN_00492c00(*(long *)(param_2[0xd] + 8) +
                                     (ulong)*(uint *)(lVar3 + *(long *)(lVar2 + 8)),param_2,&local_8
                                     ,param_2[0x70],lVar4,1,1,0);
      if (local_8 == 0) {
        param_1[1] = *(long *)(lVar5 + 0x10);
        *param_1 = (long)&LAB_004cbe80;
        return 0;
      }
    }
    lVar2 = param_2[0x87];
    if (lVar2 + 1U < 2) {
      FUN_00493b10(param_2);
      lVar2 = param_2[0x87];
    }
    param_1[1] = *(long *)(local_8 + 8) + *(long *)(lVar5 + 0x10) + lVar2;
    *param_1 = (long)&LAB_004cbe78;
  }
  return 0;
}

