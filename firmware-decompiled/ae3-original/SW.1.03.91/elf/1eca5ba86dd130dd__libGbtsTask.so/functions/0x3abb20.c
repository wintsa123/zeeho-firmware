// 功能：功能未能确认；可见对 CsrPmemAlloc、memcpy 的调用。
// rea decompile_all
// name: CsrBtHfConnectedStateHfChldReqHandler
// address: 0x3abb20
// body: available
// range: 0x3abb20-0x3abd8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3abb90 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3abc48 to 0x241590 CsrBtHfHsSendCmDataReq (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfConnectedStateHfChldReqHandler(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  size_t __n;
  byte bVar3;
  undefined4 uVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x10);
  if (6 < *(byte *)(lVar5 + 8)) {
    puVar2 = (undefined8 *)CsrPmemAlloc(0xb);
    *puVar2 = 0;
    *(undefined2 *)(puVar2 + 1) = 0;
    *(undefined1 *)((long)puVar2 + 10) = 0;
    bVar3 = *(byte *)(lVar5 + 8);
    uVar4 = 10;
    if (9 < bVar3) {
      uVar4 = 9;
    }
    lVar1 = 8;
    if (9 < bVar3) {
      lVar1 = 7;
    }
    __n = 9;
    if (9 < bVar3) {
      __n = 8;
    }
    puVar2 = memcpy(puVar2,"AT+BTRH=",__n);
    if (*(byte *)(lVar5 + 8) < 10) {
      *(byte *)((long)puVar2 + lVar1) = *(byte *)(lVar5 + 8) + 0x29;
    }
    else {
      *(undefined1 *)((long)puVar2 + lVar1) = 0x3f;
    }
    lVar5 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x120;
    if (*(int *)(lVar5 + 0xa0) == 0) {
      *(undefined4 *)(lVar5 + 0xa0) = 0xb;
    }
    goto LAB_003abc24;
  }
  puVar2 = (undefined8 *)CsrPmemAlloc(0xe);
  *(undefined4 *)(puVar2 + 1) = 0;
  *(undefined2 *)((long)puVar2 + 0xc) = 0;
  *puVar2 = 0x3d444c48432b5441;
  *(undefined1 *)(puVar2 + 1) = 0;
  switch(*(undefined1 *)(lVar5 + 8)) {
  case 0:
    uVar4 = 10;
    *(undefined1 *)(puVar2 + 1) = 0x30;
    __n = 9;
    break;
  case 1:
    uVar4 = 10;
    *(undefined1 *)(puVar2 + 1) = 0x31;
    __n = 9;
    break;
  case 2:
    *(undefined1 *)(puVar2 + 1) = 0x31;
    bVar3 = *(byte *)(lVar5 + 9);
    if (bVar3 < 10) goto LAB_003abcbc;
LAB_003abcf8:
    if (99 < bVar3) {
switchD_003abc6c_default:
      CsrPmemFree(puVar2);
      return;
    }
    uVar4 = 0xc;
    __n = 0xb;
    *(byte *)((long)puVar2 + 9) = bVar3 / 10 + 0x30;
    *(byte *)((long)puVar2 + 10) = *(byte *)(lVar5 + 9) % 10 + 0x30;
    break;
  case 3:
    uVar4 = 10;
    *(undefined1 *)(puVar2 + 1) = 0x32;
    __n = 9;
    break;
  case 4:
    *(undefined1 *)(puVar2 + 1) = 0x32;
    bVar3 = *(byte *)(lVar5 + 9);
    if (9 < bVar3) goto LAB_003abcf8;
LAB_003abcbc:
    uVar4 = 0xb;
    *(byte *)((long)puVar2 + 9) = bVar3 + 0x30;
    __n = 10;
    break;
  case 5:
    uVar4 = 10;
    *(undefined1 *)(puVar2 + 1) = 0x33;
    __n = 9;
    break;
  case 6:
    uVar4 = 10;
    *(undefined1 *)(puVar2 + 1) = 0x34;
    __n = 9;
    break;
  default:
    goto switchD_003abc6c_default;
  }
  lVar5 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x120;
  if (*(int *)(lVar5 + 0xa0) == 0) {
    *(undefined4 *)(lVar5 + 0xa0) = 8;
  }
LAB_003abc24:
  *(undefined1 *)((long)puVar2 + __n) = 0xd;
  CsrBtHfHsSendCmDataReq(param_1,uVar4,puVar2);
  return;
}

