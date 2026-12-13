// 功能：功能未能确认；可见对 _mcount、__rcu_read_lock 的调用。
// rea decompile_all
// name: FUN_00123418
// address: 0x123418
// body: available
// range: 0x123418-0x1234e3 inclusive
// range: 0x1234e8-0x123503 inclusive
// range: 0x123518-0x12352f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00123418(long param_1,int param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  long lVar7;
  
  _mcount();
  if ((int)(uint)*(ushort *)(param_1 + 0x6c) <= param_2) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0x123504);
    (*pcVar5)();
  }
  uVar4 = param_3 + 0x3f;
  if (-1 < (int)param_3) {
    uVar4 = param_3;
  }
  uVar3 = param_3 & 0x3f;
  lVar2 = param_1 + ((long)param_2 + 0x36) * 8;
  lVar1 = lVar2 + 8;
  lVar7 = (long)((int)uVar4 >> 6);
  if ((*(ulong *)(lVar1 + lVar7 * 8) >> (ulong)uVar3 & 1) != 0) {
    if (-1 < (int)-param_3) {
      uVar3 = -(-param_3 & 0x3f);
    }
    *(ulong *)(lVar1 + lVar7 * 8) =
         *(ulong *)(lVar1 + lVar7 * 8) & (1L << ((ulong)uVar3 & 0x3f) ^ 0xffffffffffffffffU);
    if (*(long *)(lVar2 + 8) == 0) {
      lVar1 = param_1 + (long)param_2 * 0x18;
      if (*(long *)(lVar1 + 0xc08) == lVar1 + 0xc08) {
        __rcu_read_lock();
        ieee80211_propagate_queue_wake(param_1,param_2);
        __rcu_read_unlock();
      }
      else {
        iVar6 = test_and_set_bit(0,param_1 + 0xd90);
        if (iVar6 == 0) {
          __tasklet_schedule(param_1 + 0xd88);
          return;
        }
      }
    }
  }
  return;
}

