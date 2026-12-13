// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtCmScDmRegisterReq 的调用。
// rea decompile_all
// name: CsrBtScRegisterReqHandler
// address: 0x3d5578
// body: available
// range: 0x3d5578-0x3d569b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtScRegisterReqHandler(long param_1)

{
  uint uVar1;
  ushort *puVar2;
  ushort uVar3;
  undefined2 uVar4;
  ushort uVar5;
  ulong uVar6;
  undefined2 *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  long lVar10;
  
  lVar10 = *(long *)(param_1 + 0x20);
  if (*(short *)(lVar10 + 2) == 3) {
    puVar9 = *(ushort **)(param_1 + 0x40);
    if (puVar9 == (ushort *)0x0) {
      puVar7 = (undefined2 *)CsrPmemAlloc(0xb0);
      *(undefined2 **)(param_1 + 0x40) = puVar7;
      goto LAB_003d565c;
    }
  }
  else {
    puVar9 = *(ushort **)(param_1 + 0x48);
    if (*(ushort **)(param_1 + 0x48) == (ushort *)0x0) {
      puVar7 = (undefined2 *)CsrPmemAlloc(0xb0);
      *(undefined2 **)(param_1 + 0x48) = puVar7;
      goto LAB_003d565c;
    }
  }
  while( true ) {
    if (*puVar9 < 0x14) {
      puVar8 = puVar9 + 8;
      uVar6 = 0;
      do {
        uVar5 = *puVar8;
        puVar8 = puVar8 + 4;
        if ((char)uVar5 == '\0') {
          *puVar9 = *puVar9 + 1;
          puVar9 = puVar9 + (uVar6 + 2) * 4;
          goto LAB_003d55f0;
        }
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar1;
      } while (uVar1 != 0x14);
    }
    if (*(ushort **)(puVar9 + 4) == (ushort *)0x0) break;
    puVar9 = *(ushort **)(puVar9 + 4);
  }
  puVar7 = (undefined2 *)CsrPmemAlloc(0xb0);
  *(undefined2 **)(puVar9 + 4) = puVar7;
LAB_003d565c:
  *(undefined8 *)(puVar7 + 4) = 0;
  puVar9 = puVar7 + 8;
  *puVar7 = 1;
  puVar8 = puVar9;
  do {
    *(undefined1 *)puVar8 = 0;
    puVar2 = puVar8 + 4;
    puVar8[1] = 0;
    puVar8[2] = 0;
    puVar8 = puVar2;
  } while (puVar2 != puVar7 + 0x58);
LAB_003d55f0:
  uVar5 = *(ushort *)(lVar10 + 4);
  uVar3 = *(ushort *)(lVar10 + 6);
  *(undefined1 *)puVar9 = 1;
  puVar9[1] = uVar3;
  uVar3 = *(ushort *)(lVar10 + 10);
  uVar4 = *(undefined2 *)(lVar10 + 4);
  puVar9[2] = uVar5;
  puVar9[3] = uVar3;
  CsrBtCmScDmRegisterReq(*(undefined2 *)(lVar10 + 2),uVar4,*(undefined1 *)(lVar10 + 8),uVar3,0);
  return 1;
}

