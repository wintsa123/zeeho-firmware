// 功能：功能未能确认；可见对 CsrBtUtilBllGetNofEntriesEx、CsrBtUtilSdrGetLocalServerChannel 的调用。
// rea decompile_all
// name: FUN_00500734
// address: 0x500734
// body: available
// range: 0x500734-0x50086f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00500734(undefined8 param_1,undefined8 param_2,char *param_3,long param_4)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined8 uVar7;
  short local_2;
  
  uVar7 = *(undefined8 *)(param_3 + 0x48);
  local_2 = 0xff;
  param_3[0x26] = *(char *)(param_4 + 2);
  iVar6 = 0;
  uVar1 = *(undefined1 *)(param_4 + 2);
  iVar3 = CsrBtUtilBllGetNofEntriesEx(uVar7);
  if (iVar3 != 0) {
    do {
      cVar2 = CsrBtUtilSdrGetLocalServerChannel(uVar7,iVar6,&local_2);
      if ((cVar2 != '\0') && (local_2 == 0xff)) {
        CsrBtUtilSdrInsertLocalServerChannel(uVar7,iVar6,uVar1);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != iVar3);
  }
  if (*param_3 == '\x04') {
    sVar5 = 0xc;
    sVar4 = 3;
  }
  else {
    sVar4 = *(short *)(param_4 + 4);
    sVar5 = *(short *)(param_4 + 6);
    if ((sVar4 == 0) && (sVar5 == 0xc)) {
      cVar2 = FUN_004ff320(param_2,param_3);
      if (cVar2 != '\0') {
        *param_3 = '\x01';
        return 0;
      }
      sVar4 = 2;
      sVar5 = 0xc;
    }
  }
  FUN_004ff704(param_1,param_2,param_3,sVar4,sVar5,0);
  return 1;
}

