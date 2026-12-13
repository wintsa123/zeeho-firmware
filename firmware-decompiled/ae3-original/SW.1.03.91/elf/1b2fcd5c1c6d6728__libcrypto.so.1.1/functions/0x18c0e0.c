// 功能：功能未能确认；可见对 CRYPTO_THREAD_lock_new、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0018c0e0
// address: 0x18c0e0
// body: available
// range: 0x18c0e0-0x18c1cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0018c0e0(long *param_1,int param_2,char *param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  
  if ((*param_3 == '\x01' || *param_3 == '\x06') && (lVar5 = *(long *)(param_3 + 0x20), lVar5 != 0))
  {
    uVar6 = *(uint *)(lVar5 + 8) & 1;
    if ((*(uint *)(lVar5 + 8) & 1) != 0) {
      lVar7 = *param_1;
      lVar8 = (long)*(int *)(lVar5 + 0x10);
      piVar1 = (int *)(lVar7 + *(int *)(lVar5 + 0xc));
      if (param_2 == 0) {
        *piVar1 = 1;
        lVar5 = CRYPTO_THREAD_lock_new();
        *(long *)(lVar7 + lVar8) = lVar5;
        if (lVar5 != 0) {
          return uVar6;
        }
        ERR_put_error(0xd,0xe9,0x41,"crypto/asn1/tasn_utl.c",0x4f);
      }
      else {
        if (param_2 == 1) {
          do {
            iVar2 = *piVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar2 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          return iVar2 + 1;
        }
        if (param_2 == -1) {
          do {
            iVar2 = *piVar1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = iVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          uVar6 = iVar2 - 1;
          if (uVar6 == 0) {
            DataMemoryBarrier(2,1);
            CRYPTO_THREAD_lock_free(*(undefined8 *)(lVar7 + lVar8));
            *(undefined8 *)(lVar7 + lVar8) = 0;
            return 0;
          }
          return uVar6;
        }
      }
      uVar6 = 0xffffffff;
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}

