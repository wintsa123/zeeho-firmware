// 功能：功能未能确认；可见对 CsrBtHfgMainSaveMessage、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtHfgMainNullHfgActivateReqHandler
// address: 0x3bd8a0
// body: available
// range: 0x3bd8a0-0x3bd9ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3bd99c to 0x23e140 CsrBtHfgRecordUpdate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd9ec to 0x235b90 CsrBtHfgMainSaveMessage (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgMainNullHfgActivateReqHandler(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  ushort uVar3;
  byte bVar4;
  void *pvVar5;
  void *__src;
  long lVar6;
  
  if (*(char *)(param_1 + 0x347) == '\0') {
    CsrBtHfgMainSaveMessage();
    return;
  }
  lVar6 = *(long *)(param_1 + 0x290);
  *(undefined4 *)(param_1 + 0x284) = 1;
  *(undefined2 *)(param_1 + 0x280) = *(undefined2 *)(lVar6 + 2);
  *(undefined1 *)(param_1 + 0x2db) = *(undefined1 *)(lVar6 + 4);
  uVar1 = *(uint *)(lVar6 + 0x10);
  uVar2 = *(undefined4 *)(lVar6 + 0x18);
  *(undefined4 *)(param_1 + 0x2a0) = *(undefined4 *)(lVar6 + 0x14);
  *(uint *)(param_1 + 0x29c) = uVar1;
  *(undefined4 *)(param_1 + 0x2a4) = uVar2;
  if ((uVar1 >> 10 & 1) != 0) {
    if (*(long *)(lVar6 + 0x20) == 0) {
      uVar1 = uVar1 & 0xfffffbff;
      *(uint *)(param_1 + 0x29c) = uVar1;
    }
    else {
      uVar3 = *(ushort *)(lVar6 + 0x28);
      *(ushort *)(param_1 + 0x358) = uVar3;
      pvVar5 = (void *)CsrPmemAlloc((ulong)uVar3 << 3);
      pvVar5 = memset(pvVar5,0,(ulong)*(ushort *)(param_1 + 0x358) << 3);
      __src = *(void **)(lVar6 + 0x20);
      *(void **)(param_1 + 0x350) = pvVar5;
      memcpy(pvVar5,__src,(ulong)*(ushort *)(param_1 + 0x358) << 3);
      uVar1 = *(uint *)(param_1 + 0x29c);
    }
  }
  if ((uVar1 >> 3 & 1) == 0) {
    *(undefined1 *)(param_1 + 0x2f3) = 0;
    bVar4 = *(byte *)(lVar6 + 5);
  }
  else {
    *(undefined1 *)(param_1 + 0x2f3) = 1;
    bVar4 = *(byte *)(lVar6 + 5);
  }
  if (bVar4 < 3) {
    if (bVar4 == 0) {
      bVar4 = 1;
    }
    *(byte *)(param_1 + 0x2dc) = bVar4;
    lVar6 = *(long *)(lVar6 + 8);
  }
  else {
    *(undefined1 *)(param_1 + 0x2dc) = 2;
    lVar6 = *(long *)(lVar6 + 8);
  }
  if (lVar6 == 0) {
    CsrStrNCpyZero(param_1 + 0x2a8,"Voice gateway",0x33);
  }
  else {
    CsrStrNCpyZero(param_1 + 0x2a8,lVar6,0x33);
  }
  CsrUtf8StrTruncate(param_1 + 0x2a8,0x32);
  CsrBtHfgInitializeConnInstance(param_1,0);
  *(undefined4 *)(param_1 + 0x14) = 0;
  CsrBtHfgInitializeConnInstance(param_1,1);
  *(undefined4 *)(param_1 + 0x154) = 0;
  CsrBtHfgRecordUpdate(param_1);
  return;
}

