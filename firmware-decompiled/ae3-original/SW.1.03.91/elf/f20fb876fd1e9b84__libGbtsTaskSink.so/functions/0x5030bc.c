// 功能：功能未能确认；可见对 CsrBtUtilBllGetNofEntriesEx、memcmp 的调用。
// rea decompile_all
// name: FUN_005030bc
// address: 0x5030bc
// body: available
// range: 0x5030bc-0x50322b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_005030bc(long param_1,short param_2,int param_3,void *param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 auStack_16 [2];
  undefined1 auStack_14 [2];
  undefined1 auStack_12 [2];
  int local_10;
  int local_c;
  void *local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = (void *)0x0;
  if ((param_1 == 0) || (uVar2 = CsrBtUtilBllGetNofEntriesEx(), uVar2 == 0)) {
    uVar7 = 0;
  }
  else {
    uVar6 = 0;
    uVar7 = 0;
    do {
      cVar1 = FUN_00502c6c(param_1,uVar6,param_2,&local_c,&local_8,auStack_16,auStack_14,auStack_12)
      ;
      if (cVar1 == '\x01') {
        if (param_2 == 2) {
          if (local_c == param_3) goto LAB_00503190;
        }
        else if ((param_2 == 4) && (iVar3 = memcmp(param_4,local_8,4), iVar3 == 0)) {
LAB_00503190:
          cVar1 = CsrBtUtilSdrGetServiceHandle(param_1,uVar6,&local_10);
          if ((cVar1 == '\x01') &&
             (((local_10 == 0 &&
               (plVar4 = (long *)CsrBtUtilBllGetEntryPtrFromIndexEx(param_1,uVar6),
               plVar4 != (long *)0x0)) && (lVar5 = *plVar4, lVar5 != 0)))) {
            *(undefined4 *)(lVar5 + 0xe) = param_5;
            *(undefined2 *)(lVar5 + 4) = 0;
            *(undefined2 *)(lVar5 + 6) = 0;
            *(undefined2 *)(lVar5 + 8) = 0;
            uVar7 = 1;
            uVar6 = uVar2;
          }
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar2);
  }
  return uVar7;
}

