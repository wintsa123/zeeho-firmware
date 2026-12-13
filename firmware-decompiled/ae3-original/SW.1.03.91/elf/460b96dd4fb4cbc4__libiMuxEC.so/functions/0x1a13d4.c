// 功能：功能未能确认；可见对 std::__throw_bad_weak_ptr、CarbitECSDK::Muxer::delete_client 的调用。
// rea decompile_all
// name: FUN_001a13d4
// address: 0x1a13d4
// body: available
// range: 0x1a13d4-0x1a1503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a146c) */
/* WARNING: Removing unreachable block (ram,0x001a147c) */

void FUN_001a13d4(long param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  undefined1 auVar6 [16];
  long lVar7;
  bool bVar8;
  undefined8 uVar9;
  long *plVar10;
  uint *puVar11;
  uint uVar12;
  ulong in_x5;
  undefined1 auVar13 [16];
  
  plVar10 = *(long **)(*(long *)(param_1 + 8) + 0x40);
  uVar9 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x48);
  if (plVar10 == (long *)0x0) goto LAB_001a14dc;
  puVar11 = (uint *)(plVar10 + 1);
  auVar6._8_8_ = puVar11;
  auVar6._0_8_ = uVar9;
  auVar13._8_8_ = puVar11;
  auVar13._0_8_ = uVar9;
  uVar12 = *puVar11;
  if (uVar12 == 0) goto LAB_001a14dc;
  in_x5 = (ulong)*puVar11;
  bVar8 = false;
  if (*puVar11 == uVar12) {
    cVar5 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(puVar11,0x10);
    if (bVar8) {
      *puVar11 = uVar12 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
    bVar8 = cVar5 == '\0';
    auVar13 = auVar6;
  }
  while (!bVar8) {
    while (puVar11 = auVar13._8_8_, uVar12 = (uint)in_x5, uVar12 == 0) {
LAB_001a14dc:
      auVar13 = std::__throw_bad_weak_ptr();
    }
    uVar4 = *puVar11;
    bVar8 = false;
    if (uVar4 == uVar12) {
      cVar5 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(puVar11,0x10);
      if (bVar8) {
        *puVar11 = uVar12 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
      bVar8 = cVar5 == '\0';
    }
    in_x5 = (ulong)uVar4;
  }
  CarbitECSDK::Muxer::delete_client(auVar13._0_8_);
  if (plVar10 != (long *)0x0) {
    plVar1 = plVar10 + 1;
    do {
      lVar7 = *plVar1;
      cVar5 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar8) {
        *(int *)plVar1 = (int)lVar7 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if ((int)lVar7 == 1) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      piVar2 = (int *)((long)plVar10 + 0xc);
      do {
        iVar3 = *piVar2;
        cVar5 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar8) {
          *piVar2 = iVar3 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar3 == 1) {
        (**(code **)(*plVar10 + 0x18))(plVar10);
      }
    }
  }
  return;
}

