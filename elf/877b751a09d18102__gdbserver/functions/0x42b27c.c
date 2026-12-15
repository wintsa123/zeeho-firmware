// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0042b27c
// address: 0x42b27c
// body: available
// range: 0x42b27c-0x42b3c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042b27c(undefined8 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  char *__s;
  size_t sVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long local_8;
  
  local_8 = 0;
  while (local_8 == 0) {
    __s = *(char **)PTR_PTR_004ca908;
    iVar2 = FUN_0042b1d4(param_1,__s);
    if ((iVar2 == 0) || (sVar4 = strlen(__s), (long)param_2 != sVar4)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) break;
    local_8 = 1;
  }
  if (local_8 == 1) {
    uVar5 = 0;
  }
  else {
    puVar6 = (undefined8 *)(&PTR_PTR_004ca908)[local_8];
    iVar2 = FUN_00430548(puVar6[2]);
    if (iVar2 == 0) {
      uVar5 = FUN_004303ac(puVar6[2]);
      if (DAT_004ce710 != 0) {
        uVar7 = *puVar6;
        uVar3 = FUN_0043083c(puVar6[2]);
        FUN_0040b5b8("%s: acking %d\n",uVar7,uVar3);
      }
      FUN_0042b5a0(uVar5);
    }
    FUN_0042b210(puVar6,param_1);
    uVar5 = 1;
  }
  return uVar5;
}

