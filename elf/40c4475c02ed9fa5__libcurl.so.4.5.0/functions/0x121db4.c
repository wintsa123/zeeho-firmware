// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0xf0 处的操作。
// rea decompile_all
// name: FUN_00121db4
// address: 0x121db4
// body: available
// range: 0x121db4-0x121f3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x121ec8 to 0x126b44 FUN_00126b44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00121db4(long param_1,int param_2,long param_3,byte param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  lVar5 = *(long *)(param_1 + 0x10);
  iVar3 = param_5;
  if (((*(byte *)(lVar5 + 0x39f) >> 2 & 1) == 0) && (*(int *)(lVar5 + 0x230) != 0x14)) {
    if (param_2 == -1) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = *(undefined4 *)(lVar5 + (long)param_2 * 4 + 600);
    }
    *(undefined4 *)(lVar5 + 0x3f0) = uVar4;
    if (param_5 != -1) {
      iVar3 = *(int *)(lVar5 + (long)param_5 * 4 + 600);
    }
  }
  else {
    iVar2 = param_2;
    if ((param_2 != -1) || (iVar2 = param_5, param_5 != -1)) {
      iVar3 = *(int *)(lVar5 + (long)iVar2 * 4 + 600);
    }
    *(int *)(lVar5 + 0x3f0) = iVar3;
  }
  *(int *)(lVar5 + 0x3f4) = iVar3;
  bVar1 = *(byte *)(param_1 + 0x660);
  *(byte *)(param_1 + 0x660) = bVar1 & 0x7f | param_4 << 7;
  *(long *)(param_1 + 0xf0) = param_3;
  if ((param_4 & 1) == 0) {
    *(byte *)(param_1 + 0x660) = bVar1 & 0x7e | param_4 << 7;
    if (0 < param_3) {
      FUN_0010c4e0(param_1);
    }
    if ((-1 < *(char *)(param_1 + 0x660)) && ((*(byte *)(param_1 + 0xf23) & 1) != 0)) {
      return;
    }
  }
  if (param_2 != -1) {
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 1;
  }
  if (param_5 != -1) {
    if ((*(byte *)(param_1 + 0x1595) & 1) != 0) {
      if (((*(uint *)(*(long *)(lVar5 + 0x3c0) + 0x80) & 3) != 0) &&
         (*(int *)(*(long *)(param_1 + 0x1e8) + 0x208) == 2)) {
        *(undefined4 *)(param_1 + 0x198) = 1;
        auVar6 = FUN_0010af94();
        *(undefined1 (*) [16])(param_1 + 0x188) = auVar6;
        FUN_00126b44(param_1,*(undefined8 *)(param_1 + 0xec0),0);
        return;
      }
      *(undefined4 *)(param_1 + 0x198) = 2;
    }
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 2;
  }
  return;
}

