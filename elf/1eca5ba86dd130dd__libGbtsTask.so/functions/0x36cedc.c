// 功能：功能未能确认；可见分配内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: CsrBtHidhDataReqHandler
// address: 0x36cedc
// body: available
// range: 0x36cedc-0x36d11f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x36cfa4 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x36d094 to 0x36c530 FUN_0036c530 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x36d10c to 0x36c530 FUN_0036c530 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHidhDataReqHandler(long param_1)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  bool bVar4;
  byte *pbVar5;
  long lVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  
  lVar11 = *(long *)(param_1 + 0x38);
  bVar3 = *(byte *)(lVar11 + 2);
  if (bVar3 < 7) {
    lVar6 = (ulong)bVar3 * 0xb8;
    lVar2 = param_1 + lVar6;
    if (*(int *)(lVar2 + 0x40) == 0x15) {
      uVar7 = *(ushort *)(lVar2 + 0x94);
      if ((uint)*(ushort *)(lVar11 + 4) < (uint)uVar7) {
        **(byte **)(lVar11 + 8) = *(byte *)(lVar11 + 3) | 0xa0;
        if ((*(char *)(lVar2 + 0xf1) == '\0') || (*(code **)(param_1 + 0x30) == (code *)0x0)) {
          FUN_0036c530(param_1 + (ulong)bVar3 * 0xb8 + 0x90,*(undefined2 *)(lVar11 + 4),
                       *(undefined8 *)(lVar11 + 8));
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x0036cf84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x30))
                  (*(undefined4 *)(lVar2 + 0x90),*(undefined8 *)(lVar11 + 8),
                   *(undefined2 *)(lVar11 + 4));
        return;
      }
      iVar8 = (int)(short)(*(ushort *)(lVar11 + 4) - 1);
      if (iVar8 < 0) {
        return;
      }
      if (iVar8 < (int)(uVar7 - 1)) {
        uVar10 = 1;
        param_1 = param_1 + lVar6 + 0x90;
      }
      else {
        bVar4 = true;
        param_1 = param_1 + lVar6 + 0x90;
        uVar9 = 1;
        do {
          pbVar5 = (byte *)CsrPmemAlloc(uVar7);
          if (bVar4) {
            *pbVar5 = *(byte *)(lVar11 + 3) | 0xa0;
          }
          else {
            *pbVar5 = *(byte *)(lVar11 + 3) | 0xb0;
          }
          bVar4 = false;
          memcpy(pbVar5 + 1,(void *)(*(long *)(lVar11 + 8) + (ulong)(ushort)uVar9),
                 (long)(int)(*(ushort *)(lVar2 + 0x94) - 1));
          FUN_0036c530(param_1,*(undefined2 *)(lVar2 + 0x94),pbVar5);
          uVar7 = *(ushort *)(lVar2 + 0x94);
          uVar1 = uVar9 + (uVar7 - 1);
          iVar8 = (int)(short)(((short)iVar8 + 1) - uVar7);
          uVar9 = uVar1 & 0xffff;
          if (iVar8 < 0) {
            return;
          }
        } while ((int)(uVar7 - 1) <= iVar8);
        uVar10 = (ulong)(ushort)uVar1;
      }
      pbVar5 = (byte *)CsrPmemAlloc((long)(iVar8 + 1));
      *pbVar5 = *(byte *)(lVar11 + 3) | 0xb0;
      memcpy(pbVar5 + 1,(void *)(*(long *)(lVar11 + 8) + uVar10),(long)(short)iVar8);
      FUN_0036c530(param_1,iVar8 + 1,pbVar5);
      return;
    }
  }
  CsrPmemFree(*(undefined8 *)(lVar11 + 8));
  return;
}

