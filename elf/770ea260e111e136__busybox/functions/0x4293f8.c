// 功能：功能未能确认；可见对 putchar_unlocked 的调用。
// rea decompile_all
// name: FUN_004293f8
// address: 0x4293f8
// body: available
// range: 0x4293f8-0x429583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004293f8(long *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  char local_38 [41];
  char local_f;
  
  if (*param_1 == 0) {
LAB_004294d4:
    FUN_0042886c(param_1,0x89f0,local_38);
    if (local_f == ')') {
      pcVar5 = "sit0";
    }
    else if (local_f == '/') {
      pcVar5 = "gre0";
    }
    else {
      if (local_f != '\x04') {
        FUN_004291a4(local_38);
        return 0;
      }
      pcVar5 = "tunl0";
    }
    if (local_38[0] != '\0') {
      pcVar5 = local_38;
    }
    iVar2 = FUN_00428718(pcVar5,local_38);
    if (iVar2 == 0) {
      FUN_00428ef8(local_38);
      putchar_unlocked(10);
      return 0;
    }
    return 0xffffffff;
  }
  iVar2 = FUN_00407df0(&DAT_004a1828);
  uVar1 = iVar2 == 0;
  if (iVar2 < 0) {
    iVar2 = FUN_0042ae14(*param_1,DAT_004be028);
  }
  param_1 = param_1 + 1;
  if ((bool)uVar1) {
    uVar4 = 0x89f1;
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        FUN_0042886c(param_1,0x89f2,local_38);
        pcVar5 = local_38;
        if (local_f == ')') {
          pcVar5 = "sit0";
        }
        else if (local_f == '/') {
          pcVar5 = "gre0";
        }
        else if (local_f == '\x04') {
          pcVar5 = "tunl0";
        }
        uVar3 = FUN_0042880c(pcVar5);
        return uVar3;
      }
      goto LAB_004294d4;
    }
    uVar4 = 0x89f3;
  }
  uVar3 = FUN_00428e60(uVar4,param_1);
  return uVar3;
}

