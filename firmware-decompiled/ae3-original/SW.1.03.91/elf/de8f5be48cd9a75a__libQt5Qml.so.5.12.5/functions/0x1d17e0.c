// 功能：功能未能确认；可见将 1 写入 param_2 偏移 6 处的操作。
// rea decompile_all
// name: FUN_001d17e0
// address: 0x1d17e0
// body: available
// range: 0x1d17e0-0x1d18e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d17e0(undefined8 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  int local_10 [4];
  
  uVar4 = (uint)*(byte *)(param_2 + 6);
  if (*(byte *)(param_2 + 6) == 1) {
    uVar4 = *(byte *)((long)param_2 + 0x19) + 0x100;
  }
  uVar4 = uVar4 & 0xfffffffe;
  iVar2 = *(int *)(&DAT_00386ce8 + (long)*param_2 * 4);
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  for (lVar6 = 0; (int)lVar6 < iVar2; lVar6 = lVar6 + 1) {
    local_10[lVar6] = *(int *)((long)(param_2 + 6) + lVar6 * 4 + (long)(int)((0xff < uVar4) + 1));
  }
  lVar6 = 0;
  do {
    if (iVar2 <= (int)lVar6) {
      if (uVar4 < 0x100) {
        *(char *)(param_2 + 6) = (char)uVar4;
        lVar6 = (long)param_2 + 0x19;
      }
      else {
        *(char *)((long)param_2 + 0x19) = (char)uVar4;
        lVar6 = (long)param_2 + 0x1a;
        *(undefined1 *)(param_2 + 6) = 1;
      }
      for (lVar5 = 0; (int)lVar5 < iVar2; lVar5 = lVar5 + 1) {
        *(char *)(lVar6 + lVar5) = (char)local_10[lVar5];
      }
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      sVar3 = ((short)lVar6 + (short)iVar2) - (short)(param_2 + 6);
      *(short *)(param_2 + 1) = sVar3;
      if (param_2[4] != -1) {
        param_2[4] = sVar3 + -1;
      }
      return;
    }
    piVar1 = local_10 + lVar6;
    lVar6 = lVar6 + 1;
  } while (*piVar1 == (int)(char)*piVar1);
  return;
}

