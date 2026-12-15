// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: atbm_queue_requeue
// address: 0x14fae8
// body: available
// range: 0x14fae8-0x14fcdb inclusive
// range: 0x14fce8-0x14fceb inclusive
// range: 0x14fcf4-0x14fd17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_queue_requeue(long *param_1,uint param_2,char param_3)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  code *pcVar4;
  long *plVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint local_10;
  
  local_10 = param_2 >> 0x10 & 0xf;
  _mcount();
  lVar12 = param_1[6];
  lVar11 = *param_1;
  lVar10 = ((ulong)param_2 & 0xff) * 0x38;
  lVar2 = lVar12 + lVar10;
  if (param_3 == '\0') {
    *(undefined1 *)(lVar2 + 0x36) = 2;
    _raw_spin_lock_bh((long)param_1 + 0x84);
    bVar3 = *(byte *)(param_1 + 0x11);
  }
  else {
    if (*(char *)(lVar2 + 0x36) == '\x02') {
      printk(&DAT_002bfd18,atbm_log);
      atbm_queue_remove(param_1,param_2);
      return 0;
    }
    _raw_spin_lock_bh((long)param_1 + 0x84);
    bVar3 = *(byte *)(param_1 + 0x11);
  }
  if (bVar3 != local_10) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x14fcd0);
    (*pcVar4)();
  }
  if ((uint)*(byte *)((long)param_1 + 0x89) == param_2 >> 0x1c) {
    if (*(uint *)(param_1 + 1) <= (param_2 & 0xff)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0x14fcdc);
      (*pcVar4)();
    }
    bVar3 = *(byte *)(lVar2 + 0x37);
    if ((uint)bVar3 != (param_2 >> 8 & 0xff)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0x14fcec);
      (*pcVar4)();
    }
    uVar8 = (ulong)(param_2 >> 0x14) & 7;
    iVar7 = (int)uVar8;
    *(int *)(param_1 + 3) = (int)param_1[3] + -1;
    uVar1 = bVar3 + 1;
    *(int *)((long)param_1 + uVar8 * 4 + 0x1c) = *(int *)((long)param_1 + uVar8 * 4 + 0x1c) + -1;
    uVar9 = 0;
    *(int *)(param_1[(long)iVar7 + 0xe] + (ulong)*(byte *)(lVar2 + 0x30) * 4) =
         *(int *)(param_1[(long)iVar7 + 0xe] + (ulong)*(byte *)(lVar2 + 0x30) * 4) + 1;
    _raw_spin_lock_bh(lVar11);
    lVar6 = lVar11 + (ulong)*(byte *)(lVar2 + 0x35) * 4;
    *(int *)(lVar6 + 0x18) = *(int *)(lVar6 + 0x18) + 1;
    lVar6 = *(long *)(lVar11 + (long)iVar7 * 8 + 8);
    *(int *)(lVar6 + (ulong)*(byte *)(lVar2 + 0x30) * 4) =
         *(int *)(lVar6 + (ulong)*(byte *)(lVar2 + 0x30) * 4) + 1;
    _raw_spin_unlock_bh(lVar11);
    *(char *)(lVar2 + 0x37) = (char)uVar1;
    plVar5 = *(long **)(lVar2 + 8);
    *(uint *)(lVar2 + 0x18) =
         local_10 << 0x10 | (uVar1 & 0xff) << 8 | param_2 & 0xff | (param_2 >> 0x1c) << 0x1c |
         param_2 & 0xf800000 | iVar7 << 0x14;
    lVar11 = *(long *)(lVar12 + lVar10);
    *(long **)(lVar11 + 8) = plVar5;
    *plVar5 = lVar11;
    lVar11 = param_1[7];
    *(long *)(lVar11 + 8) = lVar2;
    *(long *)(lVar12 + lVar10) = lVar11;
    *(long **)(lVar2 + 8) = param_1 + 7;
    param_1[7] = lVar2;
  }
  else {
    uVar9 = 0xfffffffe;
  }
  _raw_spin_unlock_bh((long)param_1 + 0x84);
  return uVar9;
}

