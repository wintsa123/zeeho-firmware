// 功能：功能未能确认；可见对 sqlite3_strglob 的调用。
// rea decompile_all
// name: FUN_001232bc
// address: 0x1232bc
// body: available
// range: 0x1232bc-0x12340b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001232bc(byte *param_1,int param_2,long param_3,long param_4)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 extraout_x8;
  
  lVar5 = (long)param_2;
  uVar6 = 10;
  for (lVar4 = 0; (*param_1 != 0 && (lVar5 != lVar4)); lVar4 = lVar4 + 1) {
    iVar3 = 0;
    while( true ) {
      bVar1 = *param_1;
      if (9 < (bVar1 - 0x30 & 0xff)) break;
      param_1 = param_1 + 1;
      iVar3 = (uint)bVar1 + iVar3 * (int)uVar6 + -0x30;
    }
    uVar2 = FUN_0011b4a4(iVar3);
    *(undefined2 *)(param_3 + lVar4 * 2) = uVar2;
    if (*param_1 == 0x20) {
      param_1 = param_1 + 1;
    }
    uVar6 = extraout_x8;
  }
  *(byte *)(param_4 + 99) = *(byte *)(param_4 + 99) & 0xbb;
  do {
    if (*param_1 == 0) {
      return;
    }
    iVar3 = sqlite3_strglob("unordered*",param_1);
    if (iVar3 == 0) {
      bVar1 = *(byte *)(param_4 + 99) | 4;
LAB_00123398:
      *(byte *)(param_4 + 99) = bVar1;
    }
    else {
      iVar3 = sqlite3_strglob("sz=[0-9]*",param_1);
      if (iVar3 == 0) {
        iVar3 = FUN_00113668(param_1 + 3);
        uVar2 = FUN_0011b4a4((long)iVar3);
        *(undefined2 *)(param_4 + 0x5c) = uVar2;
      }
      else {
        iVar3 = sqlite3_strglob("noskipscan*",param_1);
        if (iVar3 == 0) {
          bVar1 = *(byte *)(param_4 + 99) | 0x40;
          goto LAB_00123398;
        }
      }
    }
    for (; (*param_1 & 0xdf) != 0; param_1 = param_1 + 1) {
    }
    for (; *param_1 == 0x20; param_1 = param_1 + 1) {
    }
  } while( true );
}

