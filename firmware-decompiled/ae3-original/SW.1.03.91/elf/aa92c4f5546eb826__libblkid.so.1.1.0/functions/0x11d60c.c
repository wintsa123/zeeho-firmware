// 功能：功能未能确认；可见对 __errno_location、memcpy 的调用。
// rea decompile_all
// name: FUN_0011d60c
// address: 0x11d60c
// body: available
// range: 0x11d60c-0x11d793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011d60c(undefined8 param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined1 auStack_198 [48];
  undefined1 auStack_168 [64];
  undefined2 local_128;
  undefined1 auStack_126 [22];
  byte local_110;
  byte local_10f;
  byte local_10e;
  byte local_10d;
  byte local_10c;
  byte local_10b;
  byte local_10a;
  byte local_109;
  undefined1 auStack_88 [128];
  undefined2 local_8;
  
  pvVar3 = (void *)FUN_0010fa74(param_1,*(long *)(param_2 + 0x10) << 10,0x10a);
  if (pvVar3 == (void *)0x0) {
LAB_0011d63c:
    piVar4 = __errno_location();
    if (*piVar4 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = -*piVar4;
    }
    return iVar2;
  }
  memcpy(&local_110,pvVar3,0x10a);
  pvVar3 = (void *)FUN_0010fa74(param_1,*(long *)(param_2 + 0x10) * 0x400 + 0x200,0x84);
  if (pvVar3 == (void *)0x0) goto LAB_0011d63c;
  memcpy(auStack_198,pvVar3,0x84);
  uVar1 = (uint)local_10a * 0x10000 + (uint)local_10b * 0x100 +
          (uint)local_10c + (uint)local_109 * 0x1000000;
  if (uVar1 == 1) {
    pcVar5 = "ocfs1";
    uVar6 = 6;
  }
  else {
    if (uVar1 < 9) goto LAB_0011d708;
    pcVar5 = "ntocfs";
    uVar6 = 7;
  }
  FUN_0011028c(param_1,"SEC_TYPE",pcVar5,uVar6);
LAB_0011d708:
  FUN_0011eae0(param_1,auStack_168,local_128);
  FUN_0011028c(param_1,"MOUNT",auStack_88,local_8);
  FUN_0011ef98(param_1,auStack_126);
  FUN_0011e89c(param_1,&DAT_001389e9,uVar1,
               (uint)local_10e * 0x10000 + (uint)local_10f * 0x100 +
               (uint)local_110 + (uint)local_10d * 0x1000000);
  return 0;
}

