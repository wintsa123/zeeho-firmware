// 功能：发送 Bia。
// rea decompile_all
// name: sendBia
// address: 0x3b9528
// body: available
// range: 0x3b9528-0x3b966f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b9664 to 0x2423f0 CsrBtHfHsSendCmDataReq (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sendBia(long param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *__s;
  uint uVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 0x10);
  iVar1 = (uint)*(byte *)(*(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x120 +
                         0x38) * 2;
  __s = (undefined4 *)CsrPmemAlloc((ulong)(iVar1 + 8));
  memset(__s,0,(ulong)(iVar1 + 8));
  *__s = 0x422b5441;
  *(undefined4 *)((long)__s + 3) = 0x3d414942;
  if (iVar1 + 7 == 7) {
    uVar5 = 7;
  }
  else {
    uVar3 = iVar1 - 1U >> 1;
    pcVar6 = (char *)((long)__s + 7);
    uVar5 = 8;
    uVar2 = (uVar3 + 5) * 2;
    do {
      while( true ) {
        uVar4 = (uint)uVar5;
        *pcVar6 = (*(byte *)(lVar7 + 8) & 1) + 0x30;
        if (uVar4 < iVar1 + 6U) break;
        *(undefined1 *)((long)__s + uVar5) = 0xd;
        uVar5 = (ulong)(uVar4 + 2);
        pcVar6 = pcVar6 + 2;
        if (uVar4 + 2 == uVar2) goto LAB_003b9618;
      }
      *(undefined1 *)((long)__s + uVar5) = 0x2c;
      uVar5 = (ulong)(uVar4 + 2);
      pcVar6 = pcVar6 + 2;
      *(ushort *)(lVar7 + 8) = *(ushort *)(lVar7 + 8) >> 1;
    } while (uVar4 + 2 != uVar2);
LAB_003b9618:
    uVar5 = (ulong)(uVar3 * 2 + 9);
  }
  *(undefined1 *)((long)__s + uVar5) = 0;
  lVar7 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x120;
  if (*(int *)(lVar7 + 0xa0) == 0) {
    *(undefined4 *)(lVar7 + 0xa0) = 0x1b;
  }
  CsrBtHfHsSendCmDataReq(param_1,(short)(iVar1 + 7),__s);
  return;
}

