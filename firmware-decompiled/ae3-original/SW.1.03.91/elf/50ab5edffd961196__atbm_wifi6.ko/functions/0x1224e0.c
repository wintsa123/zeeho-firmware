// 功能：功能未能确认；可见对 _mcount、__rcu_read_lock 的调用。
// rea decompile_all
// name: FUN_001224e0
// address: 0x1224e0
// body: available
// range: 0x1224e0-0x12255b inclusive
// range: 0x122560-0x122607 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001224e0(long param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  byte *pbVar7;
  long *plVar8;
  
  _mcount();
  if ((int)(uint)*(ushort *)(param_1 + 0x6c) <= (int)param_2) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x122608);
    (*pcVar4)();
  }
  uVar2 = param_3 + 0x3f;
  if (-1 < (int)param_3) {
    uVar2 = param_3;
  }
  uVar1 = param_3 & 0x3f;
  lVar6 = param_1 + ((long)(int)param_2 + 0x36) * 8 + 8;
  lVar5 = (long)((int)uVar2 >> 6);
  if ((*(ulong *)(lVar6 + lVar5 * 8) >> (ulong)uVar1 & 1) != 0) {
    return;
  }
  if (-1 < (int)-param_3) {
    uVar1 = -(-param_3 & 0x3f);
  }
  *(ulong *)(lVar6 + lVar5 * 8) = *(ulong *)(lVar6 + lVar5 * 8) | 1L << ((ulong)uVar1 & 0x3f);
  __rcu_read_lock();
  for (plVar8 = *(long **)(param_1 + 0xdf8); (long *)(param_1 + 0xdf8) != plVar8;
      plVar8 = (long *)*plVar8) {
    pbVar7 = (byte *)((long)plVar8 + 0xda9);
    lVar6 = 0;
    do {
      bVar3 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      if ((param_2 == bVar3) || (param_2 == *(byte *)(plVar8 + 0x1b5))) {
        set_bit(0,*(long *)(plVar8[0x2b] + 0x400) + lVar6 + 0x90);
      }
      lVar6 = lVar6 + 0x200;
    } while (lVar6 != 0x800);
  }
  __rcu_read_unlock();
  return;
}

