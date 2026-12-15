// 功能：功能未能确认；可见对 strlen、CsrBtGetDigest 的调用。
// rea decompile_all
// name: FUN_0038b68c
// address: 0x38b68c
// body: available
// range: 0x38b68c-0x38b813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0038b68c(long param_1,undefined2 param_2,undefined8 param_3,char *param_4,char param_5)

{
  undefined1 uVar1;
  bool bVar2;
  size_t sVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 auStack_10 [16];
  
  if ((param_1 == 0) || (*(char *)(param_1 + 0x1a) != '\x12')) {
    if (param_5 == '\x01') {
      bVar2 = param_1 != 0;
    }
    else {
      bVar2 = param_1 == 0;
    }
  }
  else {
    if (param_4 == (char *)0x0) {
      uVar5 = 0;
    }
    else {
      sVar3 = strlen(param_4);
      uVar5 = sVar3 & 0xff;
    }
    if (param_5 == '\x01') {
      CsrBtGetDigest(param_1 + 0xa8,param_3,param_2,auStack_10);
    }
    else {
      CsrBtGetDigest(*(undefined8 *)(param_1 + 0xa0),param_3,param_2,auStack_10);
    }
    uVar4 = obexUtilReturnAuthenticatePointer
                      (0x4e,0,0x10,auStack_10,1,uVar5,param_4,0,0,0,param_1 + 0xb8);
    *(undefined8 *)(param_1 + 0xc0) = uVar4;
    uVar1 = *(undefined1 *)(param_1 + 0x1a);
    *(undefined1 *)(param_1 + 0x1a) = *(undefined1 *)(param_1 + 0x1b);
    *(undefined1 *)(param_1 + 0x1b) = uVar1;
    FUN_003861ec(param_1,0,*(undefined1 *)(param_1 + 0x10c));
    if (*(char *)(param_1 + 0x10c) == '\0') {
      if (*(char *)(param_1 + 0x18) == '\0') {
        bVar2 = false;
        FUN_003893dc(param_1,0);
      }
      else {
        *(undefined1 *)(param_1 + 0x19) = 0;
        bVar2 = false;
      }
    }
    else if (*(char *)(param_1 + 0x18) == '\0') {
      bVar2 = false;
      FUN_003893dc(param_1,1);
    }
    else {
      *(undefined1 *)(param_1 + 0x19) = 1;
      bVar2 = false;
    }
  }
  CsrPmemFree(param_4);
  CsrPmemFree(param_3);
  return bVar2;
}

