// 功能：功能未能确认；可见对 CsrBtScDbReadFirst、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtScReadDeviceRecordReqHandler
// address: 0x3d5924
// body: available
// range: 0x3d5924-0x3d5b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtScReadDeviceRecordReqHandler(long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  long lVar4;
  char cVar5;
  undefined2 *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  undefined4 local_c8;
  undefined1 local_c4;
  undefined2 local_c2;
  undefined1 auStack_c0 [180];
  undefined4 local_c;
  undefined2 local_8;
  
  lVar12 = *(long *)(param_1 + 0x20);
  local_c8 = 0xffffff;
  local_c2 = 0xffff;
  local_c4 = 0xff;
  uVar7 = (ulong)(*(uint *)(lVar12 + 4) >> 2) / 0x15;
  uVar2 = (uint)uVar7;
  if (uVar7 == 0) {
    uVar2 = 1;
  }
  cVar5 = CsrBtScDbReadFirst(auStack_c0);
  if (cVar5 == '\0') {
    puVar6 = (undefined2 *)CsrPmemAlloc(0x28);
    *(undefined4 *)(puVar6 + 4) = 0;
    *puVar6 = 0x8008;
    *(undefined4 *)(puVar6 + 2) = 0;
    *(undefined8 *)(puVar6 + 8) = 0;
  }
  else {
    uVar7 = 0;
    lVar8 = 0;
    lVar9 = 0;
    iVar11 = 0;
    do {
      while (cVar5 = CsrBtBdAddrEq(auStack_c0,&local_c8), iVar10 = iVar11, cVar5 == '\0') {
        if ((lVar9 == 0) && (lVar9 = CsrPmemAlloc((ulong)uVar2 * 0x54), *(short *)(lVar12 + 8) == 1)
           ) {
          lVar8 = CsrPmemAlloc((ulong)uVar2 << 3);
        }
        CsrBtScCopyDeviceProperties(lVar9 + uVar7 * 0x54,auStack_c0);
        if (lVar8 == 0) {
          uVar1 = (int)uVar7 + 1;
          uVar7 = (ulong)uVar1;
          iVar10 = iVar11 + 1;
          if (uVar1 < uVar2) break;
          puVar6 = (undefined2 *)CsrPmemAlloc(0x20);
          *(uint *)(puVar6 + 2) = uVar1;
          *(long *)(puVar6 + 4) = lVar9;
          *(undefined4 *)(puVar6 + 8) = 0;
          *puVar6 = 0x8007;
        }
        else {
          lVar4 = uVar7 * 8;
          uVar1 = (int)uVar7 + 1;
          uVar7 = (ulong)uVar1;
          iVar10 = iVar11 + 1;
          *(undefined4 *)(lVar8 + lVar4) = local_c;
          *(undefined2 *)(lVar8 + lVar4 + 4) = local_8;
          if (uVar1 < uVar2) break;
          puVar6 = (undefined2 *)CsrPmemAlloc(0x20);
          *(long *)(puVar6 + 4) = lVar9;
          *(uint *)(puVar6 + 2) = uVar1;
          *puVar6 = 0x8007;
          *(uint *)(puVar6 + 8) = uVar1;
        }
        iVar10 = iVar11 + 1;
        uVar3 = *(undefined2 *)(lVar12 + 2);
        *(long *)(puVar6 + 0xc) = lVar8;
        uVar7 = 0;
        lVar8 = 0;
        lVar9 = 0;
        CsrSchedMessagePut(uVar3,0x102);
        cVar5 = CsrBtScDbReadNext(auStack_c0);
        iVar11 = iVar10;
        if (cVar5 == '\0') goto LAB_003d5a68;
      }
      cVar5 = CsrBtScDbReadNext(auStack_c0);
      iVar11 = iVar10;
    } while (cVar5 != '\0');
LAB_003d5a68:
    puVar6 = (undefined2 *)CsrPmemAlloc(0x28);
    *(int *)(puVar6 + 4) = (int)uVar7;
    *puVar6 = 0x8008;
    *(int *)(puVar6 + 2) = iVar10;
    *(long *)(puVar6 + 8) = lVar9;
    if (lVar8 != 0) {
      *(int *)(puVar6 + 0xc) = (int)uVar7;
      goto LAB_003d5a90;
    }
  }
  *(undefined4 *)(puVar6 + 0xc) = 0;
  lVar8 = 0;
LAB_003d5a90:
  uVar3 = *(undefined2 *)(lVar12 + 2);
  *(long *)(puVar6 + 0x10) = lVar8;
  CsrSchedMessagePut(uVar3,0x102);
  return 1;
}

