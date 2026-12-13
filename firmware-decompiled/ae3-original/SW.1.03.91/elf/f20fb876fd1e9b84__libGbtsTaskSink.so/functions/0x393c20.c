// 功能：功能未能确认；可见分配内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00393c20
// address: 0x393c20
// body: available
// range: 0x393c20-0x393dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x393c74 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x393d64 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x393dd0 to 0x393b8c FUN_00393b8c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00393c20(long param_1,ushort param_2,ushort param_3,byte *param_4)

{
  int iVar1;
  long lVar2;
  ushort uVar3;
  char cVar4;
  byte *pbVar5;
  int iVar6;
  
  lVar2 = param_1 + (ulong)param_2 * 0x50;
  if (*(int *)(lVar2 + 0xd48) == 3) {
    param_1 = param_1 + (ulong)param_2 * 0x50 + 0xd40;
    if (param_3 <= *(ushort *)(lVar2 + 0xd7c)) {
      FUN_00393b8c(param_1,param_3,param_4);
      return;
    }
    if (param_3 != 0) {
      pbVar5 = (byte *)CsrPmemAlloc(*(ushort *)(lVar2 + 0xd7c));
      *pbVar5 = *param_4 & 0xf3 | 4;
      iVar6 = *(ushort *)(lVar2 + 0xd7c) - 1;
      cVar4 = '\0';
      if (iVar6 != 0) {
        cVar4 = (char)((int)(uint)param_3 / iVar6);
      }
      pbVar5[1] = cVar4 + 1;
      memcpy(pbVar5 + 2,param_4 + 1,(long)(int)(*(ushort *)(lVar2 + 0xd7c) - 2));
      uVar3 = *(ushort *)(lVar2 + 0xd7c);
      iVar6 = uVar3 - 1;
      param_3 = param_3 + (1 - uVar3);
      while( true ) {
        FUN_00393b8c(param_1,uVar3,pbVar5);
        if (param_3 == 0) break;
        uVar3 = *(ushort *)(lVar2 + 0xd7c);
        if ((uint)param_3 <= (uint)uVar3 && (uint)uVar3 != (uint)param_3) {
          iVar1 = param_3 + 1;
          pbVar5 = (byte *)CsrPmemAlloc(iVar1);
          *pbVar5 = *param_4 | 0xc;
          memcpy(pbVar5 + 1,param_4 + iVar6,(ulong)param_3);
          FUN_00393b8c(param_1,iVar1,pbVar5);
          CsrPmemFree(param_4);
          return;
        }
        pbVar5 = (byte *)CsrPmemAlloc(uVar3);
        *pbVar5 = *param_4 & 0xf3 | 8;
        memcpy(pbVar5 + 1,param_4 + iVar6,(long)(int)(*(ushort *)(lVar2 + 0xd7c) - 1));
        uVar3 = *(ushort *)(lVar2 + 0xd7c);
        param_3 = param_3 + (1 - uVar3);
        iVar6 = iVar6 + (uVar3 - 1 & 0xffff);
      }
    }
  }
  CsrPmemFree(param_4);
  return;
}

