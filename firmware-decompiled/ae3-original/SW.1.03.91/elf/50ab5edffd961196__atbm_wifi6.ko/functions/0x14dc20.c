// 功能：功能未能确认；可见对 _mcount、__rcu_read_lock 的调用。
// rea decompile_all
// name: atbm_skb_dtor
// address: 0x14dc20
// body: available
// range: 0x14dc20-0x14dd33 inclusive
// range: 0x14dd38-0x14dd3b inclusive
// range: 0x14dd48-0x14dd4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_skb_dtor(long param_1,long param_2,long param_3)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  undefined8 uVar9;
  long lVar10;
  uint uVar11;
  
  _mcount();
  if (2 < *(byte *)(param_3 + 5)) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0x14dd3c);
    (*pcVar5)();
  }
  lVar10 = *(long *)(param_1 + (long)(int)(uint)*(byte *)(param_3 + 5) * 8 + 0x530);
  if (lVar10 == 0) {
    __rcu_read_lock();
    *(undefined8 *)(param_2 + 0x50) = 0;
  }
  else {
    __rcu_read_lock();
    *(undefined8 *)(param_2 + 0x50) = 0;
    bVar2 = *(byte *)(param_3 + 1);
    bVar3 = *(byte *)(param_3 + 2);
    bVar6 = false;
    bVar7 = false;
    bVar8 = false;
    if (bVar2 != 0) {
      uVar11 = (uint)bVar3;
      bVar8 = SBORROW4(uVar11,7);
      bVar6 = (int)(uVar11 - 7) < 0;
      bVar7 = uVar11 == 7;
    }
    *(undefined8 *)(param_2 + 0x50) =
         *(undefined8 *)(lVar10 + 0x170 + (long)(int)(uint)bVar2 * 8 + 0x748);
    if (bVar7 || bVar6 != bVar8) {
      lVar1 = lVar10 + 0x170 +
              (-(ulong)(bVar2 - 1 >> 0x1f) & 0xffffffc000000000 | (ulong)(bVar2 - 1) << 6) + 0x27e;
      _raw_spin_lock_bh(lVar10 + 0x7e4);
      cVar4 = *(char *)(lVar1 + (ulong)bVar3);
      if (cVar4 == '\0') {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0x14dd4c);
        (*pcVar5)();
      }
      *(char *)(lVar1 + (ulong)bVar3) = cVar4 + -1;
      _raw_spin_unlock_bh(lVar10 + 0x7e4);
      if ((cVar4 == '\x01') && (*(long *)(param_2 + 0x50) != 0)) {
        ieee80211_sta_set_buffered(*(long *)(param_2 + 0x50),bVar3,0);
      }
    }
  }
  lVar10 = sp_el0;
  uVar9 = *(undefined8 *)(param_1 + 0x518);
  *(int *)(lVar10 + 0x10) = *(int *)(lVar10 + 0x10) + 0x200;
  ieee80211_tx_status(uVar9,param_2);
  __local_bh_enable_ip(0x14dc90,0x200);
  __rcu_read_unlock();
  return;
}

