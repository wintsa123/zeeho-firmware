// 功能：功能未能确认；可见对 CsrBtBdAddrEqZero、tbdaddr_copy_to_bd_addr 的调用。
// rea decompile_all
// name: CsrBtScSmLeKeysIndHandler
// address: 0x3d1e30
// body: available
// range: 0x3d1e30-0x3d204f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3d1f88 to 0x236d40 CsrBtScScDbUpdate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtScSmLeKeysIndHandler(long param_1)

{
  undefined8 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  char cVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  undefined1 *puVar10;
  
  lVar7 = *(long *)(param_1 + 0x20);
  cVar4 = CsrBtBdAddrEqZero(lVar7 + 0x44);
  if (cVar4 == '\0') {
    puVar10 = (undefined1 *)(lVar7 + 0x40);
  }
  else {
    puVar10 = (undefined1 *)(lVar7 + 4);
  }
  tbdaddr_copy_to_bd_addr(param_1 + 0x5c,puVar10);
  *(undefined1 *)(param_1 + 100) = *puVar10;
  puVar5 = (undefined8 *)CsrPmemAlloc(0x18);
  tbdaddr_copy(puVar5 + 1,puVar10);
  *(undefined2 *)((long)puVar5 + 0x14) = *(undefined2 *)(lVar7 + 0x12);
  *(undefined1 *)((long)puVar5 + 0x16) = *(undefined1 *)(param_1 + 0x164);
  uVar2 = *(ushort *)(lVar7 + 0x14);
  *puVar5 = *(undefined8 *)(param_1 + 0x1e8);
  *(undefined8 **)(param_1 + 0x1e8) = puVar5;
  if (-1 < (short)uVar2) {
    *(ushort *)(param_1 + 0x166) = *(ushort *)(param_1 + 0x166) & 0x10;
    CsrPmemFree(*(undefined8 *)(param_1 + 0x168));
    *(undefined8 *)(param_1 + 0x168) = 0;
    CsrPmemFree(*(undefined8 *)(param_1 + 0x170));
    *(undefined8 *)(param_1 + 0x170) = 0;
    CsrPmemFree(*(undefined8 *)(param_1 + 0x178));
    uVar2 = *(ushort *)(lVar7 + 0x14);
    *(undefined8 *)(param_1 + 0x178) = 0;
    *(undefined2 *)(param_1 + 0x180) = 0;
    *(undefined4 *)(param_1 + 0x184) = 0;
  }
  uVar9 = (uint)uVar2;
  uVar3 = *(undefined2 *)(lVar7 + 0x12);
  *(undefined2 *)(param_1 + 0x18a) = *(undefined2 *)(lVar7 + 0x10);
  plVar8 = (long *)(lVar7 + 0x18);
  *(undefined2 *)(param_1 + 0x188) = uVar3;
  do {
    switch(uVar9 & 7) {
    case 2:
      puVar5 = (undefined8 *)*plVar8;
      if (puVar5 != (undefined8 *)0x0) {
        puVar6 = *(undefined8 **)(param_1 + 0x168);
        *(ushort *)(param_1 + 0x166) = *(ushort *)(param_1 + 0x166) | 1;
        if (puVar6 == (undefined8 *)0x0) {
          puVar6 = (undefined8 *)CsrPmemAlloc(0x1a);
          *(undefined8 **)(param_1 + 0x168) = puVar6;
          puVar5 = (undefined8 *)*plVar8;
        }
        uVar1 = puVar5[1];
        *puVar6 = *puVar5;
        puVar6[1] = uVar1;
        puVar6[2] = puVar5[2];
        *(undefined2 *)(puVar6 + 3) = *(undefined2 *)(puVar5 + 3);
      }
      break;
    case 3:
      *(ushort *)(param_1 + 0x166) = *(ushort *)(param_1 + 0x166) | 8;
      *(short *)(param_1 + 0x180) = (short)*plVar8;
      break;
    case 4:
      puVar5 = (undefined8 *)*plVar8;
      if (puVar5 != (undefined8 *)0x0) {
        puVar6 = *(undefined8 **)(param_1 + 0x178);
        *(ushort *)(param_1 + 0x166) = *(ushort *)(param_1 + 0x166) | 4;
        if (puVar6 == (undefined8 *)0x0) {
          puVar6 = (undefined8 *)CsrPmemAlloc(0x14);
          *(undefined8 **)(param_1 + 0x178) = puVar6;
          puVar5 = (undefined8 *)*plVar8;
        }
        uVar1 = puVar5[1];
        *puVar6 = *puVar5;
        puVar6[1] = uVar1;
        *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(puVar5 + 2);
        *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(*plVar8 + 0x10);
      }
      break;
    case 5:
      puVar5 = (undefined8 *)*plVar8;
      if (puVar5 != (undefined8 *)0x0) {
        puVar6 = *(undefined8 **)(param_1 + 0x170);
        *(ushort *)(param_1 + 0x166) = *(ushort *)(param_1 + 0x166) | 2;
        if (puVar6 == (undefined8 *)0x0) {
          puVar6 = (undefined8 *)CsrPmemAlloc(0x10);
          *(undefined8 **)(param_1 + 0x170) = puVar6;
          puVar5 = (undefined8 *)*plVar8;
        }
        uVar1 = puVar5[1];
        *puVar6 = *puVar5;
        puVar6[1] = uVar1;
      }
    }
    plVar8 = plVar8 + 1;
    uVar9 = uVar9 >> 3;
  } while (plVar8 != (long *)(lVar7 + 0x40));
  CsrBtScScDbUpdate(param_1,2);
  return;
}

