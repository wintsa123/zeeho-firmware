// 功能：功能未能确认；函数体调用了 FUN_002ea3f4、FUN_002e923c。
// rea decompile_all
// name: QObjectPrivate::cleanConnectionLists
// address: 0x2e6210
// body: available
// range: 0x2e6210-0x2e6323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObjectPrivate::cleanConnectionLists() */

void __thiscall QObjectPrivate::cleanConnectionLists(QObjectPrivate *this)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  uint uVar5;
  char cVar6;
  char cVar7;
  long lVar8;
  long lVar9;
  
  cVar1 = *(char *)(*(long *)(this + 0x40) + 9);
  if ((cVar1 != '\0') && (*(int *)(*(long *)(this + 0x40) + 0xc) == 0)) {
    cVar7 = '\0';
    for (uVar5 = 0xffffffff; plVar2 = *(long **)(this + 0x40), (int)uVar5 < *(int *)(*plVar2 + 4);
        uVar5 = uVar5 + 1) {
      plVar3 = (long *)FUN_002ea3f4(plVar2,uVar5);
      cVar6 = '\0';
      lVar8 = 0;
      lVar4 = *plVar3;
      plVar2 = plVar3;
      while (lVar4 != 0) {
        lVar9 = *(long *)(lVar4 + 0x18);
        if (*(long *)(lVar4 + 8) == 0) {
          *plVar2 = lVar9;
          FUN_002e923c();
        }
        else {
          plVar2 = (long *)(lVar4 + 0x18);
          lVar8 = lVar4;
          cVar6 = cVar1;
        }
        lVar4 = lVar9;
      }
      plVar3[1] = lVar8;
      if (cVar7 == '\0' && cVar6 == '\0') {
        if (-1 < (int)uVar5) {
          if ((int)uVar5 < 0x40) {
            *(uint *)(this + (long)((int)uVar5 >> 5) * 4 + 0x58) =
                 *(uint *)(this + (long)((int)uVar5 >> 5) * 4 + 0x58) &
                 (1 << (ulong)(uVar5 & 0x1f) ^ 0xffffffffU);
          }
          cVar6 = '\0';
        }
      }
      else if (uVar5 != 0xffffffff) {
        cVar6 = cVar7;
      }
      cVar7 = cVar6;
    }
    *(undefined1 *)((long)plVar2 + 9) = 0;
  }
  return;
}

