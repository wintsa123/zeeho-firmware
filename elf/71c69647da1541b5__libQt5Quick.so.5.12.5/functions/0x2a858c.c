// 功能：功能未能确认；可见对 QQuickEventPoint::exclusiveGrabber 的调用。
// rea decompile_all
// name: QQuickPointerTouchEvent::exclusiveGrabbers
// address: 0x2a858c
// body: available
// range: 0x2a858c-0x2a86ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPointerTouchEvent::exclusiveGrabbers() const */

void QQuickPointerTouchEvent::exclusiveGrabbers(void)

{
  long *plVar1;
  long in_x0;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *in_x8;
  int iVar8;
  
  iVar8 = 0;
  *in_x8 = (long)&QArrayData::shared_null;
  do {
    if (*(int *)(in_x0 + 0x28) <= iVar8) {
      return;
    }
    puVar2 = (undefined8 *)FUN_002a9e70(in_x0 + 0x30,iVar8);
    lVar3 = QQuickEventPoint::exclusiveGrabber((QQuickEventPoint *)*puVar2);
    if (lVar3 != 0) {
      lVar6 = *in_x8;
      lVar7 = *(long *)(lVar6 + 0x10);
      plVar4 = (long *)(lVar6 + lVar7);
      lVar5 = lVar7 + (long)*(int *)(lVar6 + 4) * 8;
      plVar1 = (long *)(lVar6 + lVar5);
      for (lVar5 = lVar5 - lVar7 >> 5; 0 < lVar5; lVar5 = lVar5 + -1) {
        if (lVar3 == *plVar4) goto LAB_002a862c;
        if (lVar3 == plVar4[1]) {
          plVar4 = plVar4 + 1;
          goto LAB_002a862c;
        }
        if (lVar3 == plVar4[2]) {
          plVar4 = plVar4 + 2;
          goto LAB_002a862c;
        }
        if (lVar3 == plVar4[3]) {
          plVar4 = plVar4 + 3;
          goto LAB_002a862c;
        }
        plVar4 = plVar4 + 4;
      }
      lVar5 = (long)plVar1 - (long)plVar4 >> 3;
      if (lVar5 == 2) {
LAB_002a86bc:
        if (lVar3 == *plVar4) goto LAB_002a862c;
        plVar4 = plVar4 + 1;
LAB_002a8690:
        if (lVar3 == *plVar4) goto LAB_002a862c;
      }
      else {
        if (lVar5 == 3) {
          if (lVar3 != *plVar4) {
            plVar4 = plVar4 + 1;
            goto LAB_002a86bc;
          }
        }
        else {
          if (lVar5 == 1) goto LAB_002a8690;
          plVar4 = plVar1;
        }
LAB_002a862c:
        if (plVar1 != plVar4) goto LAB_002a8634;
      }
      FUN_002aaedc();
    }
LAB_002a8634:
    iVar8 = iVar8 + 1;
  } while( true );
}

