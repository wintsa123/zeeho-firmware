// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_00101db0
// address: 0x101db0
// body: available
// range: 0x101db0-0x101ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 68394f7cb7622443b7aeb045954fce8c49025c306496f60c48c66919c9863215
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00101db0(char *param_1,int param_2,uint *param_3,long param_4,int param_5)

{
  int iVar1;
  long lVar2;
  uint param2;
  long lVar3;
  long lVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_4 + 0x38);
  if (uVar5 != 0) {
    lVar4 = *(long *)(param_4 + 0x30);
    param2 = uVar5;
    while( true ) {
      param2 = param2 >> 1;
      lVar3 = *(long *)(lVar4 + (ulong)param2 * 8);
      if (lVar3 == 0) break;
      if (param_5 == 1) {
        iVar1 = param_2 - *(int *)(lVar3 + 0x74);
      }
      else {
        iVar1 = strcmp(param_1,(char *)(lVar3 + 0x10));
      }
      *param_3 = param2;
      if (iVar1 == 0) {
        return lVar3;
      }
      if (iVar1 < 0) {
        uVar5 = param2;
        if (param2 == 0) {
          return lVar3;
        }
      }
      else {
        if (*(int *)(param_4 + 0x38) - 1U == param2) {
          return lVar3;
        }
        lVar2 = *(long *)(lVar4 + (ulong)(param2 + 1) * 8);
        if (param_5 == 1) {
          iVar1 = param_2 - *(int *)(lVar2 + 0x74);
        }
        else {
          iVar1 = strcmp(param_1,(char *)(lVar2 + 0x10));
        }
        if (iVar1 < 0) {
          return lVar3;
        }
        param2 = param2 + uVar5;
      }
    }
    fprintf(_stderr,"ERROR: NULL pointer chain_index[%d]\n",param2);
  }
  return param_4 + 8;
}

