// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: atbm_queue_remove
// address: 0x14f8b0
// body: available
// range: 0x14f8b0-0x14fa13 inclusive
// range: 0x14fa18-0x14fa3b inclusive
// range: 0x14fa40-0x14fa43 inclusive
// range: 0x14fa50-0x14fa53 inclusive
// range: 0x14fa60-0x14fae7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_queue_remove(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined3 local_8;
  undefined1 uStack_5;
  undefined3 uStack_4;
  
  uVar13 = param_2 & 0xffffffff;
  lVar1 = (long)param_1 + 0x84;
  _mcount();
  lVar15 = *param_1;
  lVar14 = param_1[6];
  _raw_spin_lock_bh(lVar1);
  if ((uint)*(byte *)(param_1 + 0x11) != ((uint)(uVar13 >> 0x10) & 0xf)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0x14fa14);
    (*pcVar6)();
  }
  if ((uint)*(byte *)((long)param_1 + 0x89) != (uint)(uVar13 >> 0x1c)) {
    _raw_spin_unlock_bh(lVar1);
    return 0xfffffffe;
  }
  if (*(uint *)(param_1 + 1) <= ((uint)param_2 & 0xff)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0x14fa44);
    (*pcVar6)();
  }
  lVar8 = (param_2 & 0xff) * 0x38;
  lVar2 = lVar14 + lVar8;
  if ((uint)*(byte *)(lVar2 + 0x37) != ((uint)(uVar13 >> 8) & 0xff)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0x14fa54);
    (*pcVar6)();
  }
  lVar16 = *(long *)(lVar2 + 0x10);
  uVar13 = uVar13 >> 0x14 & 7;
  *(undefined8 *)(lVar2 + 0x10) = 0;
  uVar3 = *(undefined4 *)(lVar2 + 0x30);
  uVar12 = (uint)uVar13;
  lVar11 = (long)(int)uVar12;
  uVar5 = *(undefined4 *)(lVar2 + 0x33);
  *(int *)(param_1 + 3) = (int)param_1[3] + -1;
  local_8 = (undefined3)uVar3;
  uStack_5 = (undefined1)uVar5;
  uStack_4 = (undefined3)((uint)uVar5 >> 8);
  *(int *)((long)param_1 + uVar13 * 4 + 0x1c) = *(int *)((long)param_1 + uVar13 * 4 + 0x1c) + -1;
  *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  *(int *)((long)param_1 + uVar13 * 4 + 0x10) = *(int *)((long)param_1 + uVar13 * 4 + 0x10) + -1;
  *(int *)((long)param_1 + 0x24) = *(int *)((long)param_1 + 0x24) + 1;
  plVar9 = *(long **)(lVar2 + 8);
  *(char *)(lVar2 + 0x37) = *(char *)(lVar2 + 0x37) + '\x01';
  lVar10 = *(long *)(lVar14 + lVar8);
  *(long **)(lVar10 + 8) = plVar9;
  *plVar9 = lVar10;
  lVar10 = param_1[9];
  *(long *)(lVar10 + 8) = lVar2;
  *(long *)(lVar14 + lVar8) = lVar10;
  *(long **)(lVar2 + 8) = param_1 + 9;
  param_1[9] = lVar2;
  if (*(char *)((long)param_1 + lVar11 + 0x80) != '\0') {
    if (2 < uVar12) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0x14fad8);
      (*pcVar6)();
    }
    lVar14 = *(long *)(*(long *)(lVar15 + 0x48) + (lVar11 + 0xa6) * 8);
    if (lVar14 == 0) {
      uVar7 = *(uint *)(param_1 + 1) >> 2;
    }
    else {
      uVar7 = (uint)((ulong)(long)(int)((uint)*(ushort *)(lVar14 + 0x8b2) << 1) / 3);
    }
    if (*(uint *)((long)param_1 + uVar13 * 4 + 0x10) <= uVar7) {
      *(undefined1 *)((long)param_1 + lVar11 + 0x80) = 0;
      iVar4 = *(int *)((long)param_1 + uVar13 * 4 + 0x68);
      lVar14 = *param_1;
      if (iVar4 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0x14fae8);
        (*pcVar6)();
      }
      iVar4 = iVar4 + -1;
      *(int *)((long)param_1 + uVar13 * 4 + 0x68) = iVar4;
      if (iVar4 == 0) {
        ieee80211_wake_queue
                  (*(undefined8 *)(*(long *)(lVar14 + 0x48) + 0x518),
                   (uint)*(byte *)(param_1 + 0x11) + uVar12 * 4);
      }
    }
  }
  _raw_spin_unlock_bh(lVar1);
  if (lVar16 != 0) {
    (**(code **)(lVar15 + 0x40))(*(undefined8 *)(lVar15 + 0x48),lVar16,&local_8);
  }
  return 0;
}

