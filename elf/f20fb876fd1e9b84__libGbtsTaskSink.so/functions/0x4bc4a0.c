// 功能：功能未能确认；可见对 free_attribute_list、writePtrValue 的调用。
// rea decompile_all
// name: sds_deinit
// address: 0x4bc4a0
// body: available
// range: 0x4bc4a0-0x4bc677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sds_deinit(void)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long local_10;
  undefined8 local_8;
  
  if (sdscon != (long *)0x0) {
    sdscb = sdscon;
    do {
      free_attribute_list();
      sdscb = (long *)*sdscb;
    } while (sdscb != (long *)0x0);
  }
  local_10 = DAT_00736468;
  writePtrValue(&local_10);
  if (local_10 == 0) {
    local_10 = DAT_00736468;
    writePtrValue(&local_10,DAT_00736468 + 0x12);
    CsrPmemFree(local_10);
  }
  else {
    lVar5 = 0;
    uVar2 = store_service_record_handle(local_10 + 0xe);
    if (uVar2 <= DAT_00736484) {
      do {
        local_10 = DAT_00736468;
        while (local_10 != 0) {
          uVar3 = store_service_record_handle(local_10 + 0xe);
          lVar1 = local_10;
          if (uVar3 == uVar2) {
            if (lVar5 != 0) {
              writePtrValue(lVar5,local_10);
            }
            writePtrValue(&local_8,local_10 + 0x12);
            CsrPmemFree(local_8);
            CsrPmemFree(local_10);
            break;
          }
          writePtrValue(&local_10,local_10);
          lVar5 = lVar1;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 <= DAT_00736484);
    }
    local_10 = DAT_00736468;
    writePtrValue(&local_10,DAT_00736468 + 0x12);
    CsrPmemFree(local_10);
  }
  local_10 = DAT_00736468;
  CsrPmemFree();
  if (sdscon != (long *)0x0) {
    sdscb = sdscon;
    do {
      free_handle_list();
      sdscb = (long *)*sdscb;
    } while (sdscb != (long *)0x0);
    sdscb = (long *)0x0;
    plVar4 = sdscon;
    if (sdscon != (long *)0x0) {
      do {
        sdscb = (long *)*plVar4;
        CsrPmemFree(plVar4);
        plVar4 = sdscb;
      } while (sdscb != (long *)0x0);
      sdscon = (long *)0x0;
      DAT_00736478 = 0;
    }
  }
  return;
}

