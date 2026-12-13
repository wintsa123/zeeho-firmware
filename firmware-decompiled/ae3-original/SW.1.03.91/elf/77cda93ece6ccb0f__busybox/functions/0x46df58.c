// 功能：功能未能确认；可见将 0 写入 DAT_00528ba8 的操作。
// rea decompile_all
// name: FUN_0046df58
// address: 0x46df58
// body: available
// range: 0x46df58-0x46e03b inclusive
// range: 0x46e040-0x46e063 inclusive
// range: 0x46e068-0x46e08b inclusive
// range: 0x46e090-0x46e0ab inclusive
// range: 0x46e0b0-0x46e0cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0046df58(void)

{
  int iVar1;
  ulong uVar2;
  char *pcVar3;
  
  pcVar3 = PTR_s__var_run_utmp_005262b0;
  uVar2 = (ulong)DAT_00526cf4;
  if (-1 < (int)DAT_00526cf4) goto LAB_0046df7c;
  iVar1 = FUN_00400fc0(PTR_s__var_run_utmp_005262b0,"/var/run/utmp");
  if (iVar1 == 0) {
    iVar1 = FUN_0045ede8("/var/run/utmpx",0);
    pcVar3 = "/var/run/utmpx";
    if (iVar1 != 0) {
      pcVar3 = PTR_s__var_run_utmp_005262b0;
      goto LAB_0046dfcc;
    }
  }
  else {
LAB_0046dfcc:
    iVar1 = FUN_00400fc0(pcVar3,"/var/log/wtmp");
    if (iVar1 == 0) {
      iVar1 = FUN_0045ede8("/var/log/wtmpx",0);
      pcVar3 = "/var/log/wtmpx";
      if (iVar1 == 0) goto LAB_0046e014;
      pcVar3 = PTR_s__var_run_utmp_005262b0;
    }
    iVar1 = FUN_00400fc0(pcVar3,"/var/run/utmpx");
    if (iVar1 == 0) {
      iVar1 = FUN_0045ede8("/var/run/utmpx",0);
      pcVar3 = "/var/run/utmp";
      if (iVar1 != 0) goto LAB_0046e014;
      pcVar3 = PTR_s__var_run_utmp_005262b0;
    }
    iVar1 = FUN_00400fc0(pcVar3,"/var/log/wtmpx");
    if (iVar1 == 0) {
      iVar1 = FUN_0045ede8("/var/log/wtmpx",0);
      pcVar3 = "/var/log/wtmp";
      if (iVar1 == 0) {
        pcVar3 = PTR_s__var_run_utmp_005262b0;
      }
    }
  }
LAB_0046e014:
  DAT_00528ba8 = 0;
  uVar2 = FUN_0045ea68(pcVar3,0x80000);
  DAT_00526cf4 = (uint)uVar2;
  if (DAT_00526cf4 == 0xffffffff) {
    return 0;
  }
LAB_0046df7c:
  FUN_00402730(uVar2,0,0);
  DAT_00528bb8 = 0xffff;
  DAT_00528bb0 = 0;
  return 1;
}

