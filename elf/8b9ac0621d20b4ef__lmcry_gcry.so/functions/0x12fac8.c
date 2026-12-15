// 功能：功能未能确认；可见对 hashtable_search、dbgprintf 的调用。
// rea decompile_all
// name: statsRecordSender
// address: 0x12fac8
// body: available
// range: 0x12fac8-0x12fc33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 statsRecordSender(char *param_1,uint param_2,undefined8 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  char *pcVar4;
  int *piVar5;
  long lVar6;
  undefined4 uVar7;
  
  if (DAT_0016e5d8 == 0) {
    return 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0016e5a8);
  puVar3 = (undefined8 *)hashtable_search(DAT_0016e5d8,param_1);
  if (puVar3 == (undefined8 *)0x0) {
    if (Debug != 0) {
      dbgprintf("statsRecordSender: sender \'%s\' not found, adding\n",param_1);
    }
    puVar3 = calloc(1,0x18);
    if (puVar3 == (undefined8 *)0x0) {
      uVar7 = 0xfffffffa;
      goto LAB_0012fbc8;
    }
    pcVar4 = strdup(param_1);
    *puVar3 = pcVar4;
    puVar3[1] = 0;
    if (glblReportNewSenders != 0) {
      (*DAT_0016bc70)(0,0xfffff682,6,"new sender \'%s\'",pcVar4);
    }
    iVar2 = hashtable_insert(DAT_0016e5d8,*puVar3,puVar3);
    pcVar1 = DAT_0016bc68;
    if (iVar2 == 0) {
      piVar5 = __errno_location();
      (*pcVar1)(*piVar5,0xfffff781,"error inserting sender \'%s\' into sender hash table",param_1);
      uVar7 = 0xfffff781;
      goto LAB_0012fbc8;
    }
  }
  lVar6 = puVar3[1];
  puVar3[1] = lVar6 + (ulong)param_2;
  puVar3[2] = param_3;
  uVar7 = 0;
  if (Debug != 0) {
    dbgprintf("DDDDD: statsRecordSender: \'%s\', nmsgs %u [%llu], lastSeen %llu\n",param_1,param_2,
              lVar6 + (ulong)param_2,param_3);
    uVar7 = 0;
  }
LAB_0012fbc8:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0016e5a8);
  return uVar7;
}

