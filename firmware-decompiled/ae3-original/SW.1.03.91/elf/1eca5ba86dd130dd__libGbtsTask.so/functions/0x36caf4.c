// 功能：功能未能确认；可见分配内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: CsrBtHidhSetReportReqHandler
// address: 0x36caf4
// body: available
// range: 0x36caf4-0x36ccb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x36cc68 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x36cca4 to 0x36c530 FUN_0036c530 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHidhSetReportReqHandler(long param_1)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  byte *pbVar4;
  long lVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  
  lVar10 = *(long *)(param_1 + 0x38);
  if (*(byte *)(lVar10 + 2) < 7) {
    lVar5 = (ulong)*(byte *)(lVar10 + 2) * 0xb8;
    lVar2 = param_1 + lVar5;
    if (*(int *)(lVar2 + 0x40) == 0x15) {
      uVar6 = *(ushort *)(lVar2 + 0x5c);
      if ((uint)*(ushort *)(lVar10 + 4) < (uint)uVar6) {
        **(byte **)(lVar10 + 8) = *(byte *)(lVar10 + 3) | 0x50;
        FUN_0036c530(lVar2 + 0x58,*(undefined2 *)(lVar10 + 4),*(undefined8 *)(lVar10 + 8));
        return;
      }
      iVar7 = (int)(short)(*(ushort *)(lVar10 + 4) - 1);
      if (-1 < iVar7) {
        param_1 = param_1 + lVar5;
        if (iVar7 < (int)(uVar6 - 1)) {
          uVar9 = 1;
        }
        else {
          bVar3 = true;
          uVar8 = 1;
          do {
            pbVar4 = (byte *)CsrPmemAlloc(uVar6);
            if (bVar3) {
              *pbVar4 = *(byte *)(lVar10 + 3) | 0x50;
            }
            else {
              *pbVar4 = *(byte *)(lVar10 + 3) | 0xb0;
            }
            bVar3 = false;
            memcpy(pbVar4 + 1,(void *)(*(long *)(lVar10 + 8) + (ulong)(ushort)uVar8),
                   (long)(int)(*(ushort *)(lVar2 + 0x5c) - 1));
            FUN_0036c530(param_1 + 0x58,*(undefined2 *)(lVar2 + 0x5c),pbVar4);
            uVar6 = *(ushort *)(lVar2 + 0x5c);
            uVar1 = uVar8 + (uVar6 - 1);
            iVar7 = (int)(short)(((short)iVar7 + 1) - uVar6);
            uVar8 = uVar1 & 0xffff;
            if (iVar7 < 0) goto LAB_0036cc4c;
          } while ((int)(uVar6 - 1) <= iVar7);
          uVar9 = (ulong)(ushort)uVar1;
        }
        pbVar4 = (byte *)CsrPmemAlloc((long)(iVar7 + 1));
        *pbVar4 = *(byte *)(lVar10 + 3) | 0xb0;
        memcpy(pbVar4 + 1,(void *)(*(long *)(lVar10 + 8) + uVar9),(long)(short)iVar7);
        FUN_0036c530(param_1 + 0x58,iVar7 + 1,pbVar4);
      }
    }
  }
LAB_0036cc4c:
  CsrPmemFree(*(undefined8 *)(lVar10 + 8));
  return;
}

