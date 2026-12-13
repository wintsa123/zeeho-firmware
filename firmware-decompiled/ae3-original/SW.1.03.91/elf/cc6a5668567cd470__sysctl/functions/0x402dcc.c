// 功能：功能未能确认；可见对 memrchr、realloc 的调用。
// rea decompile_all
// name: FUN_00402dcc
// address: 0x402dcc
// body: available
// range: 0x402dcc-0x402f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78c8dfa4be44652a7a161f324424053e34a5c926d7ff829be356d7fde9fce696
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_00402dcc(long *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  size_t sVar2;
  int *piVar3;
  undefined1 *puVar4;
  int __c;
  long lVar5;
  
  if (param_3 == 0) {
    param_3 = 0;
  }
  else {
    pvVar1 = memrchr(param_2,10,param_3);
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe | pvVar1 != (void *)0x0;
    while( true ) {
      if (param_3 + param_1[3] <= (ulong)param_1[1]) break;
      sVar2 = param_3 + param_1[1];
      param_1[1] = sVar2;
      pvVar1 = realloc((void *)*param_1,sVar2);
      if (pvVar1 == (void *)0x0) {
        return 0xffffffffffffffff;
      }
      *param_1 = (long)pvVar1;
    }
    memcpy((void *)(*param_1 + param_1[3]),param_2,param_3);
    lVar5 = param_1[3];
    param_1[3] = param_3 + lVar5;
    if ((*(byte *)(param_1 + 5) & 1) != 0) {
      sVar2 = write((int)param_1[4],(void *)*param_1,param_3 + lVar5);
      if ((long)sVar2 < 0) {
        piVar3 = __errno_location();
        if ((*piVar3 == 0x16) && (*(int *)((long)param_1 + 0x24) != 0)) {
          lVar5 = 0;
          while( true ) {
            if (param_1[3] < 0x1001) {
              __c = 10;
            }
            else {
              __c = 0x2c;
            }
            puVar4 = memrchr((void *)(*param_1 + lVar5),__c,0x1000);
            if (puVar4 == (undefined1 *)0x0) {
              *piVar3 = 0x16;
              return 0xffffffffffffffff;
            }
            *puVar4 = 10;
            if (lVar5 != 0) {
              lseek64((int)param_1[4],1,1);
            }
            sVar2 = write((int)param_1[4],(void *)(*param_1 + lVar5),
                          (size_t)(puVar4 + (1 - (*param_1 + lVar5))));
            if ((long)sVar2 < 1) break;
            if (param_1[3] <= (long)sVar2) {
              return param_3;
            }
            lVar5 = lVar5 + sVar2;
            param_1[3] = param_1[3] - sVar2;
          }
          return sVar2;
        }
        param_3 = sVar2;
      }
      else if (sVar2 == 0) {
        param_3 = 0;
      }
    }
  }
  return param_3;
}

