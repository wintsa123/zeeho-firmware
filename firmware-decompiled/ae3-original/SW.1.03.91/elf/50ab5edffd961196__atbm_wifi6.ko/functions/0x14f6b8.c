// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: atbm_queue_get
// address: 0x14f6b8
// body: available
// range: 0x14f6b8-0x14f853 inclusive
// range: 0x14f878-0x14f8a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 atbm_queue_get(long *param_1)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  
  _mcount();
  plVar9 = (long *)param_1[1];
  lVar10 = *plVar9;
  _raw_spin_lock_bh((long)plVar9 + 0x84);
  plVar5 = plVar9 + 7;
  plVar8 = (long *)*plVar5;
  if (plVar5 != plVar8) {
    do {
      if (((uint)*(byte *)((long)plVar8 + 0x35) == *(uint *)(*param_1 + 8)) &&
         ((*(uint *)(param_1 + 6) >> ((ulong)*(byte *)(plVar8 + 6) & 0x3f) & 1) != 0)) {
        param_1[2] = plVar8[2];
        param_1[3] = (long)(plVar8 + 6);
        uVar4 = *(uint *)(plVar8 + 3);
        if ((*(byte *)((long)plVar9 + 0x89) & 0xf) != uVar4 >> 0x1c) {
          *(uint *)(plVar8 + 3) = uVar4 & 0xfffffff;
          bVar1 = *(byte *)((long)plVar9 + 0x89);
          uVar4 = uVar4 & 0xfffffff | (uint)bVar1 << 0x1c;
          *(uint *)(plVar8 + 3) = uVar4;
          if ((uint)*(byte *)((long)plVar9 + 0x89) != (bVar1 & 0xf)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0x14f8a8);
            (*pcVar3)();
          }
        }
        *(uint *)((long)param_1 + 0x34) = uVar4;
        lVar7 = *plVar8;
        plVar5 = (long *)plVar8[1];
        *(long **)(lVar7 + 8) = plVar5;
        *plVar5 = lVar7;
        puVar6 = (undefined8 *)plVar9[0xc];
        plVar9[0xc] = (long)plVar8;
        *plVar8 = (long)(plVar9 + 0xb);
        plVar8[1] = (long)puVar6;
        *puVar6 = plVar8;
        *(int *)(plVar9 + 3) = (int)plVar9[3] + 1;
        *(int *)((long)plVar9 + (ulong)*(byte *)((long)plVar8 + 0x35) * 4 + 0x1c) =
             *(int *)((long)plVar9 + (ulong)*(byte *)((long)plVar8 + 0x35) * 4 + 0x1c) + 1;
        *(int *)(plVar9[(ulong)*(byte *)((long)plVar8 + 0x35) + 0xe] +
                (ulong)*(byte *)(plVar8 + 6) * 4) =
             *(int *)(plVar9[(ulong)*(byte *)((long)plVar8 + 0x35) + 0xe] +
                     (ulong)*(byte *)(plVar8 + 6) * 4) + -1;
        lVar7 = _jiffies;
        *(int *)(plVar9 + 5) = (int)plVar9[5] + 1;
        plVar8[5] = lVar7;
        _raw_spin_lock_bh(lVar10);
        lVar7 = lVar10 + (ulong)*(byte *)((long)plVar8 + 0x35) * 4;
        *(int *)(lVar7 + 0x18) = *(int *)(lVar7 + 0x18) + -1;
        lVar7 = *(long *)(lVar10 + (ulong)*(byte *)((long)plVar8 + 0x35) * 8 + 8);
        iVar2 = *(int *)(lVar7 + (ulong)*(byte *)(plVar8 + 6) * 4) + -1;
        *(int *)(lVar7 + (ulong)*(byte *)(plVar8 + 6) * 4) = iVar2;
        _raw_spin_unlock_bh(lVar10);
        _raw_spin_unlock_bh((long)plVar9 + 0x84);
        if (iVar2 == 0) {
          __wake_up(lVar10 + 0x28,3,1,0);
          return 0;
        }
        return 0;
      }
      plVar8 = (long *)*plVar8;
    } while (plVar8 != plVar5);
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(0x800,0x14f854);
  (*pcVar3)();
}

