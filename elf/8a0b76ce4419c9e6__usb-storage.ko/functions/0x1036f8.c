// 功能：功能未能确认；可见对 _mcount、strlen 的调用。
// rea decompile_all
// name: FUN_001036f8
// address: 0x1036f8
// body: available
// range: 0x1036f8-0x1037f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 87e13ae6a364ec097e3c6690423dfee92a37dba3447eca7f5ca519f4faecd0d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001036f8(long param_1,byte *param_2,undefined4 param_3)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  
  _mcount();
  memset(param_2 + 8,0x20,0x1c);
  if ((*param_2 >> 5 & 1) == 0) {
    pcVar5 = (char *)**(undefined8 **)(param_1 + 0x38);
    uVar1 = *(ushort *)(*(long *)(param_1 + 0x28) + 0x354);
    sVar4 = strlen(pcVar5);
    iVar3 = (int)sVar4;
    if (8 < iVar3) {
      iVar3 = 8;
    }
    memcpy(param_2 + 8,pcVar5,(long)iVar3);
    pcVar5 = *(char **)(*(long *)(param_1 + 0x38) + 8);
    sVar4 = strlen(pcVar5);
    iVar3 = (int)sVar4;
    if (0x10 < iVar3) {
      iVar3 = 0x10;
    }
    memcpy(param_2 + 0x10,pcVar5,(long)iVar3);
    bVar2 = (byte)(uVar1 >> 8);
    param_2[0x20] = (bVar2 >> 4) + 0x30;
    param_2[0x21] = (bVar2 & 0xf) + 0x30;
    param_2[0x22] = ((byte)(uVar1 >> 4) & 0xf) + 0x30;
    param_2[0x23] = ((byte)uVar1 & 0xf) + 0x30;
  }
  usb_stor_set_xfer_buf(param_2,param_3,*(undefined8 *)(param_1 + 0xa0));
  return;
}

