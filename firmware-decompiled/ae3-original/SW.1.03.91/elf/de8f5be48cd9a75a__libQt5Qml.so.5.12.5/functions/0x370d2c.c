// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00370d2c
// address: 0x370d2c
// body: available
// range: 0x370d2c-0x370e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00370d2c(undefined8 *param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_38 [56];
  
  uVar4 = param_1[1];
  if (param_3 != 0) {
    piVar2 = (int *)FUN_0036e520(uVar4);
    iVar1 = *piVar2;
    if (iVar1 != 8) {
      if (param_3 == param_2) {
        piVar2[8] = 0;
        piVar2[9] = param_3;
        piVar2[10] = param_3;
        return;
      }
      if ((param_2 == 0) || ((iVar1 == 7 && ((*(byte *)*param_1 >> 3 & 1) != 0)))) {
        piVar2[10] = param_3;
        piVar2[8] = (param_4 == '\0') + 1;
        piVar2[9] = param_2;
        return;
      }
      piVar2[8] = 0;
      piVar2[9] = param_2;
      piVar2[10] = param_2;
      if (iVar1 - 7U < 2) {
        FUN_0036cfe4(auStack_38,param_1,piVar2,0);
      }
      else {
        memcpy(auStack_38,piVar2,0x38);
      }
      FUN_0036ff60(uVar4,auStack_38);
      uVar4 = param_1[1];
      lVar3 = FUN_0036e520(uVar4);
      if (param_3 != -1) {
        param_3 = param_3 - param_2;
      }
      *(int *)(lVar3 + 0x28) = param_3;
      *(uint *)(lVar3 + 0x20) = (param_4 == '\0') + 1;
      *(undefined4 *)(lVar3 + 0x24) = 0;
      piVar2 = (int *)FUN_0036e520(uVar4);
      if (*piVar2 == 7) {
        *(undefined1 *)(piVar2 + 6) = 1;
        return;
      }
      return;
    }
    if (param_2 != 0) {
      return;
    }
  }
  FUN_00370cf0(uVar4);
  return;
}

