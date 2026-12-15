// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: atbm_queue_put
// address: 0x14f3c8
// body: available
// range: 0x14f3c8-0x14f60b inclusive
// range: 0x14f610-0x14f67b inclusive
// range: 0x14f688-0x14f68b inclusive
// range: 0x14f690-0x14f6a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 atbm_queue_put(long *param_1,long param_2,byte *param_3)

{
  long *plVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  code *pcVar5;
  int iVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  undefined8 ****local_10;
  undefined8 ****ppppuStack_8;
  
  _mcount();
  lVar13 = *param_1;
  local_10 = &local_10;
  if ((int)(uint)*param_3 < *(int *)(lVar13 + 0x20)) {
    ppppuStack_8 = local_10;
    _raw_spin_lock_bh((long)param_1 + 0x84);
    if (param_1 + 9 == (long *)param_1[9]) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x14f67c);
      (*pcVar5)();
    }
    plVar7 = (long *)param_1[9];
    if (plVar7[2] != 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x14f68c);
      (*pcVar5)();
    }
    lVar11 = *plVar7;
    plVar1 = (long *)plVar7[1];
    *(long **)(lVar11 + 8) = plVar1;
    *plVar1 = lVar11;
    puVar10 = (undefined8 *)param_1[8];
    param_1[8] = (long)plVar7;
    *plVar7 = (long)(param_1 + 7);
    plVar7[1] = (long)puVar10;
    *puVar10 = plVar7;
    plVar7[2] = param_2;
    *(undefined4 *)(plVar7 + 6) = *(undefined4 *)param_3;
    uVar2 = *(undefined4 *)(param_3 + 3);
    *(undefined1 *)((long)plVar7 + 0x37) = 0;
    *(undefined4 *)((long)plVar7 + 0x33) = uVar2;
    lVar11 = _jiffies;
    *(uint *)(plVar7 + 3) =
         (uint)*(byte *)((long)param_1 + 0x89) << 0x1c | (uint)param_3[1] << 0x17 |
         (uint)param_3[5] << 0x14 | (uint)*(byte *)(param_1 + 0x11) << 0x10 |
         (uint)(byte)((char)((long)plVar7 - param_1[6] >> 3) * -0x49);
    plVar7[4] = lVar11;
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
    *(int *)((long)param_1 + (ulong)param_3[5] * 4 + 0x10) =
         *(int *)((long)param_1 + (ulong)param_3[5] * 4 + 0x10) + 1;
    *(int *)(param_1[(ulong)param_3[5] + 0xe] + (ulong)*param_3 * 4) =
         *(int *)(param_1[(ulong)param_3[5] + 0xe] + (ulong)*param_3 * 4) + 1;
    _raw_spin_lock_bh(lVar13);
    lVar11 = lVar13 + (ulong)param_3[5] * 4;
    *(int *)(lVar11 + 0x18) = *(int *)(lVar11 + 0x18) + 1;
    lVar11 = *(long *)(lVar13 + (ulong)param_3[5] * 8 + 8);
    *(int *)(lVar11 + (ulong)*param_3 * 4) = *(int *)(lVar11 + (ulong)*param_3 * 4) + 1;
    _raw_spin_unlock_bh(lVar13);
    uVar8 = (ulong)param_3[5];
    if (*(char *)((long)param_1 + uVar8 + 0x80) == '\0') {
      if (2 < param_3[5]) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0x14f694);
        (*pcVar5)();
      }
      lVar13 = *(long *)(*(long *)(lVar13 + 0x48) + (uVar8 + 0xa6) * 8);
      if (lVar13 == 0) {
        uVar12 = *(uint *)(param_1 + 1) >> 1;
      }
      else {
        uVar12 = (uint)*(ushort *)(lVar13 + 0x8b2);
      }
      uVar3 = *(uint *)((long)param_1 + (uVar8 + 4) * 4);
      iVar6 = __sw_hweight64(___cpu_present_mask & 0xf);
      if ((uVar12 - iVar6 <= uVar3) ||
         (lVar13 = param_1[1], uVar12 = *(uint *)((long)param_1 + 0xc),
         iVar6 = __sw_hweight64(___cpu_present_mask & 0xf), (uint)((int)lVar13 - iVar6) <= uVar12))
      {
        *(undefined1 *)((long)param_1 + (ulong)param_3[5] + 0x80) = 1;
        bVar4 = param_3[5];
        lVar13 = *param_1;
        iVar6 = *(int *)((long)param_1 + (ulong)bVar4 * 4 + 0x68);
        *(int *)((long)param_1 + (ulong)bVar4 * 4 + 0x68) = iVar6 + 1;
        if (iVar6 == 0) {
          ieee80211_stop_queue
                    (*(undefined8 *)(*(long *)(lVar13 + 0x48) + 0x518),
                     (uint)*(byte *)(param_1 + 0x11) + (uint)bVar4 * 4);
        }
        else {
          iVar6 = ieee80211_queue_stopped
                            (*(undefined8 *)(*(long *)(lVar13 + 0x48) + 0x518),
                             (uint)*(byte *)(param_1 + 0x11) + (uint)bVar4 * 4);
          if (iVar6 == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0x14f6a4);
            (*pcVar5)();
          }
        }
        uVar8 = (ulong)param_3[5];
        mod_timer(param_1 + uVar8 * 9 + 0x12,_jiffies);
        param_1[uVar8 * 9 + 0x1a] = param_1[uVar8 * 9 + 0x14];
      }
    }
    _raw_spin_unlock_bh((long)param_1 + 0x84);
    uVar9 = 0;
  }
  else {
    uVar9 = 0xffffffea;
  }
  return uVar9;
}

