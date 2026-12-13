// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_0018f940
// address: 0x18f940
// body: available
// range: 0x18f940-0x18faa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0018fa64) */

long FUN_0018f940(long *param_1,long param_2,undefined4 *param_3)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 local_28 [2];
  undefined8 local_20;
  undefined8 local_18;
  long local_10 [2];
  
  lVar7 = *param_1;
  if (param_1[1] == param_1[2]) {
    bVar5 = false;
  }
  else if (param_2 == param_1[1]) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if (bVar5) {
    puVar6 = (undefined4 *)param_1[1];
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = *param_3;
      *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(param_3 + 2);
      *(undefined8 *)(puVar6 + 4) = *(undefined8 *)(param_3 + 4);
      std::string::string((string *)(puVar6 + 6),(string *)(param_3 + 6));
    }
    param_1[1] = param_1[1] + 0x20;
  }
  else {
    lVar2 = *param_1 + (param_2 - *param_1 & 0xffffffffffffffe0U);
    if (param_1[1] == param_1[2]) {
      FUN_0018f224(param_1,lVar2);
    }
    else {
      local_28[0] = *param_3;
      local_20 = *(undefined8 *)(param_3 + 2);
      local_18 = *(undefined8 *)(param_3 + 4);
      std::string::string((string *)local_10,(string *)(param_3 + 6));
      FUN_0018f5b0(param_1,lVar2,local_28);
      if ((allocator *)(local_10[0] + -0x18) !=
          (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar1 = (int *)(local_10[0] + -8);
        do {
          iVar3 = *piVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_10[0] + -0x18));
        }
      }
    }
  }
  return *param_1 + (param_2 - lVar7 >> 5) * 0x20;
}

