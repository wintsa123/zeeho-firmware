// 功能：功能未能确认；可见对 CsrBtBdAddrEq 的调用。
// rea decompile_all
// name: CsrBtCmRfcConnectReqHandler
// address: 0x4096a0
// body: available
// range: 0x4096a0-0x4097ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmRfcConnectReqHandler(long *param_1)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  long lVar5;
  undefined1 uVar6;
  undefined8 *puVar7;
  long lVar8;
  short *psVar9;
  short sVar10;
  long lVar11;
  undefined8 local_8;
  
  lVar11 = *param_1;
  psVar9 = (short *)param_1[0x2e];
  local_8 = *(undefined8 *)(lVar11 + 0x1c);
  sVar10 = *(short *)(lVar11 + 2);
  iVar1 = *(int *)(lVar11 + 8);
  if (psVar9 == (short *)0x0) {
    uVar6 = 0xff;
    goto LAB_00409770;
  }
  do {
    if ((*psVar9 == sVar10) && (cVar4 = CsrBtBdAddrEq(psVar9 + 2,&local_8), cVar4 != '\0')) {
      uVar2 = psVar9[0x1c];
      if (uVar2 != 0) {
        lVar8 = 0;
        goto LAB_00409718;
      }
      break;
    }
    psVar9 = *(short **)(psVar9 + 0x20);
  } while (psVar9 != (short *)0x0);
  goto LAB_00409768;
LAB_00409718:
  do {
    puVar7 = *(undefined8 **)(*(long *)(psVar9 + 0x18) + lVar8 * 8);
    if (puVar7 != (undefined8 *)0x0) {
      uVar3 = *(ushort *)(puVar7 + 3);
      if (uVar3 != 0) {
        if (iVar1 == *(int *)*puVar7) {
          lVar5 = 0;
LAB_004097f0:
          sVar10 = *(short *)(lVar11 + 2);
          uVar6 = *(undefined1 *)(puVar7[1] + lVar5);
          goto LAB_00409770;
        }
        lVar5 = 1;
        while ((uint)lVar5 <= (uint)uVar3 && (uint)uVar3 != (uint)lVar5) {
          if (iVar1 == ((int *)*puVar7)[lVar5]) goto LAB_004097f0;
          lVar5 = lVar5 + 1;
        }
      }
    }
    lVar8 = lVar8 + 1;
  } while ((uint)lVar8 <= (uint)uVar2 && (uint)uVar2 != (uint)lVar8);
LAB_00409768:
  sVar10 = *(short *)(lVar11 + 2);
  uVar6 = 0xff;
LAB_00409770:
  FUN_00409374(param_1,sVar10,*(undefined1 *)(lVar11 + 4),uVar6,*(undefined2 *)(lVar11 + 0xc),
               *(undefined1 *)(lVar11 + 0xe),*(undefined1 *)(lVar11 + 0xf),
               *(undefined2 *)(lVar11 + 0x18),*(undefined8 *)(lVar11 + 0x10),
               *(undefined2 *)(lVar11 + 0x18),*(undefined8 *)(lVar11 + 0x1c),
               *(undefined2 *)(lVar11 + 0x1a),*(undefined2 *)(lVar11 + 0x24),
               *(undefined1 *)(lVar11 + 0x26),*(undefined1 *)(lVar11 + 0x27),
               *(undefined1 *)(lVar11 + 0x28));
  return;
}

