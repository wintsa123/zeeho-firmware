// 功能：功能未能确认；可见对 CsrBtCmL2caDataRes_struct、CsrBtCmPutMessageDownstream 的调用。
// rea decompile_all
// name: CsrBtHidhCmL2caDataInd
// address: 0x36c68c
// body: available
// range: 0x36c68c-0x36c91f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x36c7b0 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x36c834 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x36c8f4 to 0x23e0b0 CsrBtHidhDataIndSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x36c908 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHidhCmL2caDataInd(long param_1)

{
  long lVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  byte bVar5;
  void *pvVar6;
  undefined8 uVar7;
  short sVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  lVar11 = *(long *)(param_1 + 0x38);
  CsrBtCmL2caDataRes_struct(*(undefined4 *)(lVar11 + 4));
  CsrBtCmPutMessageDownstream();
  bVar5 = getDeviceIdFromCid(*(undefined4 *)(lVar11 + 4),param_1);
  if (bVar5 != 0xff) {
    lVar9 = (long)(int)(uint)bVar5;
    lVar10 = lVar9 * 0xb8;
    if (*(int *)(param_1 + lVar10 + 0x90) == *(int *)(lVar11 + 4)) {
      lVar1 = param_1 + lVar10 + 0x90;
      lVar10 = *(long *)(lVar1 + 0x30);
    }
    else {
      lVar1 = param_1 + lVar10 + 0x58;
      lVar10 = *(long *)(param_1 + lVar10 + 0x88);
    }
    if (lVar10 != 0) {
      uVar3 = *(ushort *)(lVar11 + 8);
      uVar4 = *(undefined2 *)(param_1 + lVar9 * 0xb8 + 0x44);
      if ((uint)uVar3 < (uint)*(ushort *)(lVar1 + 6)) {
        memcpy((void *)(lVar10 + (ulong)*(ushort *)(lVar1 + 0x28)),
               (void *)(*(long *)(lVar11 + 0x10) + 1),(long)(int)(uVar3 - 1));
        uVar7 = *(undefined8 *)(lVar11 + 0x10);
        *(short *)(lVar1 + 0x28) = *(short *)(lVar1 + 0x28) + *(short *)(lVar11 + 8) + -1;
      }
      else {
        if (uVar3 != 1) {
          sVar8 = *(ushort *)(lVar1 + 6) + *(short *)(lVar1 + 0x2a);
          *(short *)(lVar1 + 0x2a) = sVar8;
          pvVar6 = (void *)CsrPmemAlloc(sVar8);
          memcpy(pvVar6,*(void **)(lVar1 + 0x30),(ulong)*(ushort *)(lVar1 + 0x28));
          CsrPmemFree(*(undefined8 *)(lVar1 + 0x30));
          uVar3 = *(ushort *)(lVar11 + 8);
          lVar9 = *(long *)(lVar11 + 0x10);
          *(void **)(lVar1 + 0x30) = pvVar6;
          memcpy((void *)((long)pvVar6 + (ulong)*(ushort *)(lVar1 + 0x28)),(void *)(lVar9 + 1),
                 (long)(int)(uVar3 - 1));
          uVar7 = *(undefined8 *)(lVar11 + 0x10);
          sVar8 = *(short *)(lVar1 + 0x28) + *(short *)(lVar11 + 8) + -1;
          goto LAB_0036c7a0;
        }
        uVar7 = *(undefined8 *)(lVar11 + 0x10);
      }
      CsrPmemFree(uVar7);
      CsrBtHidhDataIndSend(uVar4,bVar5,*(undefined2 *)(lVar1 + 0x28),*(undefined8 *)(lVar1 + 0x30));
      *(undefined8 *)(lVar1 + 0x30) = 0;
      return;
    }
    if (*(ushort *)(lVar1 + 6) <= *(ushort *)(lVar11 + 8)) {
      sVar8 = *(ushort *)(lVar1 + 6) << 1;
      *(short *)(lVar1 + 0x2a) = sVar8;
      pvVar6 = (void *)CsrPmemAlloc(sVar8);
      *(void **)(lVar1 + 0x30) = pvVar6;
      memcpy(pvVar6,*(void **)(lVar11 + 0x10),(ulong)*(ushort *)(lVar11 + 8));
      sVar8 = *(short *)(lVar11 + 8);
      uVar7 = *(undefined8 *)(lVar11 + 0x10);
LAB_0036c7a0:
      *(short *)(lVar1 + 0x28) = sVar8;
      CsrPmemFree(uVar7);
      return;
    }
    bVar2 = **(byte **)(lVar11 + 0x10);
    if (0x90 < (bVar2 & 0xf0)) {
      CsrBtHidhDataIndSend(*(undefined2 *)(param_1 + lVar9 * 0xb8 + 0x44),bVar5);
      return;
    }
    if ((bVar2 & 0xf0) == 0x10) {
      CsrBtHidhControlIndSend(*(undefined2 *)(param_1 + 4),bVar5,bVar2 & 0xf);
    }
    else {
      if ((bVar2 & 0xf0) != 0) {
        CsrPmemFree(*(byte **)(lVar11 + 0x10));
        return;
      }
      CsrBtHidhHandshakeIndSend
                (*(undefined2 *)(param_1 + lVar9 * 0xb8 + 0x44),bVar5,
                 *(undefined2 *)(&DAT_005d67f0 + (ulong)bVar2 * 2));
    }
  }
  CsrPmemFree(*(undefined8 *)(lVar11 + 0x10));
  return;
}

