// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtHfgSendCmDataReq 的调用。
// rea decompile_all
// name: CsrBtHfgSendAtChldSupport
// address: 0x3b763c
// body: available
// range: 0x3b763c-0x3b78af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgSendAtChldSupport(long *param_1)

{
  bool bVar1;
  uint uVar2;
  void *__s;
  long lVar3;
  ushort local_2;
  
  local_2 = 200;
  __s = (void *)CsrPmemAlloc(200);
  memset(__s,0,(ulong)local_2);
  local_2 = 0;
  FUN_003b700c(__s,&local_2,&DAT_005db3f0);
  lVar3 = *param_1;
  FUN_003b700c(__s,&local_2,"+CHLD: ");
  FUN_003b700c(__s,&local_2,"(");
  uVar2 = *(uint *)(lVar3 + 0x2a0);
  if ((uVar2 >> 1 & 1) == 0) {
    FUN_003b700c(__s,&local_2,"0");
    uVar2 = *(uint *)(lVar3 + 0x2a0);
    if ((uVar2 >> 2 & 1) == 0) {
      FUN_003b700c(__s,&local_2,&DAT_005db490);
      FUN_003b700c(__s,&local_2,"1");
      uVar2 = *(uint *)(lVar3 + 0x2a0);
      if ((uVar2 >> 3 & 1) != 0) goto LAB_003b7830;
    }
    else if ((uVar2 >> 3 & 1) != 0) {
      if ((uVar2 >> 4 & 1) != 0) {
        bVar1 = true;
        if ((uVar2 >> 5 & 1) != 0) goto LAB_003b7824;
        goto LAB_003b7744;
      }
      goto LAB_003b7714;
    }
LAB_003b76e4:
    FUN_003b700c(__s,&local_2,&DAT_005db490);
LAB_003b76f8:
    FUN_003b700c(__s,&local_2,&DAT_005db4a0);
    uVar2 = *(uint *)(lVar3 + 0x2a0);
    if ((uVar2 >> 4 & 1) == 0) {
LAB_003b7714:
      FUN_003b700c(__s,&local_2,&DAT_005db490);
LAB_003b7728:
      FUN_003b700c(__s,&local_2,"2");
      uVar2 = *(uint *)(lVar3 + 0x2a0);
    }
    if ((uVar2 >> 5 & 1) == 0) {
LAB_003b7744:
      FUN_003b700c(__s,&local_2,&DAT_005db490);
LAB_003b7758:
      FUN_003b700c(__s,&local_2,"2x");
      uVar2 = *(uint *)(lVar3 + 0x2a0);
    }
    if ((uVar2 >> 6 & 1) == 0) {
LAB_003b7774:
      FUN_003b700c(__s,&local_2,&DAT_005db490);
LAB_003b7788:
      FUN_003b700c(__s,&local_2,"3");
      uVar2 = *(uint *)(lVar3 + 0x2a0);
    }
    if ((uVar2 >> 7 & 1) != 0) goto LAB_003b77cc;
LAB_003b77a4:
    FUN_003b700c(__s,&local_2,&DAT_005db490);
  }
  else {
    if ((uVar2 >> 2 & 1) != 0) {
      if ((uVar2 >> 3 & 1) == 0) goto LAB_003b76f8;
      if ((uVar2 >> 4 & 1) == 0) goto LAB_003b7728;
      bVar1 = false;
      if ((uVar2 >> 5 & 1) == 0) goto LAB_003b7758;
LAB_003b7824:
      if ((uVar2 >> 6 & 1) != 0) goto LAB_003b7840;
      if (bVar1) goto LAB_003b7774;
      goto LAB_003b7788;
    }
    FUN_003b700c(__s,&local_2,"1");
    uVar2 = *(uint *)(lVar3 + 0x2a0);
    if ((uVar2 >> 3 & 1) == 0) goto LAB_003b76e4;
LAB_003b7830:
    if ((uVar2 >> 4 & 1) == 0) goto LAB_003b7714;
    if ((uVar2 >> 5 & 1) == 0) goto LAB_003b7744;
    bVar1 = true;
    if ((uVar2 >> 6 & 1) == 0) goto LAB_003b7774;
LAB_003b7840:
    if ((uVar2 >> 7 & 1) != 0) goto LAB_003b77cc;
    if (bVar1) goto LAB_003b77a4;
  }
  FUN_003b700c(__s,&local_2,"4");
LAB_003b77cc:
  FUN_003b700c(__s,&local_2,")");
  FUN_003b700c(__s,&local_2,&DAT_005db3f0);
  CsrBtHfgSendCmDataReq(param_1,local_2,__s);
  return;
}

