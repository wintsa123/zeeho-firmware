// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: sta_info_recalc_tim
// address: 0x1034f0
// body: available
// range: 0x1034f0-0x1036c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sta_info_recalc_tim(long param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  byte bVar6;
  code *pcVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  uint uVar11;
  
  _mcount();
  lVar1 = *(long *)(param_1 + 0x18);
  lVar10 = *(long *)(*(long *)(param_1 + 0x20) + 0x438);
  if (lVar10 == 0) {
    if (DAT_002d0999 == '\0') {
      DAT_002d0999 = 1;
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(0x800,0x1036c8);
      (*pcVar7)();
    }
    return;
  }
  if ((*(uint *)(lVar1 + 0x58) >> 0x16 & 1) != 0) {
    return;
  }
  if (*(char *)(param_1 + 0xaa) == '\0') {
    plVar9 = (long *)(param_1 + 0xb8);
    uVar8 = 0;
    uVar11 = 0;
    bVar6 = *(byte *)(param_1 + 0x1076);
    if (bVar6 == 0xf) {
      bVar6 = 0;
    }
    do {
      if ((bVar6 >> (uVar8 & 0x3f) & 1) == 0) {
        if ((((long *)plVar9[0xc] != plVar9 + 0xc) || ((long *)*plVar9 != plVar9)) || (uVar11 != 0))
        {
          uVar3 = _raw_spin_lock_irqsave(lVar1 + 0x338);
          uVar8 = (ulong)(*(ushort *)(param_1 + 0x100e) >> 3);
          uVar2 = *(ushort *)(param_1 + 0x100e) & 7;
          bVar6 = *(byte *)(lVar10 + uVar8 + 0x38);
          if (((int)(uint)bVar6 >> uVar2 & 1U) == 0) goto LAB_00103594;
          goto LAB_001035d4;
        }
        uVar4 = FUN_00102c38(uVar8);
        uVar11 = (uint)((uVar4 & *(ulong *)(param_1 + 0x178)) != 0);
      }
      uVar2 = (int)uVar8 + 1;
      uVar8 = (ulong)uVar2;
      plVar9 = plVar9 + 3;
    } while (uVar2 != 4);
    uVar3 = _raw_spin_lock_irqsave(lVar1 + 0x338);
    uVar8 = (ulong)(*(ushort *)(param_1 + 0x100e) >> 3);
    uVar2 = *(ushort *)(param_1 + 0x100e) & 7;
    bVar6 = *(byte *)(lVar10 + uVar8 + 0x38);
    if (uVar11 == ((int)(uint)bVar6 >> uVar2 & 1U)) goto LAB_001035d4;
    if (uVar11 == 0) goto LAB_00103624;
LAB_00103594:
    uVar5 = 1;
    *(byte *)(lVar10 + uVar8 + 0x38) = (byte)(1 << (ulong)uVar2) | bVar6;
  }
  else {
    uVar3 = _raw_spin_lock_irqsave(lVar1 + 0x338);
    uVar8 = (ulong)(*(ushort *)(param_1 + 0x100e) >> 3);
    uVar2 = *(ushort *)(param_1 + 0x100e) & 7;
    bVar6 = *(byte *)(lVar10 + uVar8 + 0x38);
    if (((int)(uint)bVar6 >> uVar2 & 1U) == 0) goto LAB_001035d4;
LAB_00103624:
    uVar5 = 0;
    *(byte *)(lVar10 + uVar8 + 0x38) = bVar6 & ((byte)(1 << (ulong)uVar2) ^ 0xff);
  }
  if (*(long *)(*(long *)(lVar1 + 0x100) + 0x70) != 0) {
    *(undefined1 *)(lVar1 + 0x280) = 1;
    pcVar7 = *(code **)(*(long *)(lVar1 + 0x100) + 0x70);
    if (pcVar7 != (code *)0x0) {
      (*pcVar7)(lVar1,param_1 + 0x1000,uVar5);
    }
    *(undefined1 *)(lVar1 + 0x280) = 0;
  }
LAB_001035d4:
  _raw_spin_unlock_irqrestore(lVar1 + 0x338,uVar3);
  return;
}

