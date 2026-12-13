// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0xe8 处的操作。
// rea decompile_all
// name: FUN_0045db10
// address: 0x45db10
// body: available
// range: 0x45db10-0x45dcb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0045db10(long param_1,long param_2,int param_3,ulong param_4,int param_5,int *param_6,
            undefined8 *param_7,undefined8 *param_8,undefined8 *param_9)

{
  char *pcVar1;
  int iVar2;
  
  if ((*param_6 == 0) ||
     (iVar2 = FUN_00417a14(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x3c8),param_6), iVar2 != 0))
  {
    iVar2 = FUN_00418854(param_1,param_2,param_6);
    if (-1 < iVar2) {
      if (*(int *)(param_2 + 0xd0) != 0) {
        FUN_00428a48(param_1,param_2 + 0x10,4,2,"VLAN ID %d");
      }
      FUN_004183d8(*(undefined8 *)(param_2 + 0xe8));
      if (*(int *)(*(long *)(param_1 + 0x10) + 0x274) == 0) {
        *(undefined8 *)(param_2 + 0xe8) = 0;
      }
      else {
        *(undefined8 *)(param_2 + 0xe8) = *param_7;
        *param_7 = 0;
      }
      free(*(void **)(param_2 + 0xf0));
      *(undefined8 *)(param_2 + 0xf0) = *param_8;
      *param_8 = 0;
      free(*(void **)(param_2 + 0xf8));
      *(undefined8 *)(param_2 + 0xf8) = *param_9;
      iVar2 = *(int *)(*(long *)(param_1 + 0x10) + 0xb8);
      *param_9 = 0;
      if ((iVar2 == 0) && (param_5 != 0)) {
        *(int *)(param_2 + 0xa0) = param_5;
      }
      if (param_3 == 3) {
        *(byte *)(param_2 + 0x62) = *(byte *)(param_2 + 0x62) | 8;
        FUN_00429244(param_2 + 0x1a8);
        *(ulong *)(param_2 + 0x1a8) = *(long *)(param_2 + 0x1a8) + (param_4 & 0xffffffff);
        FUN_00418774(param_1,param_2,param_4 & 0xffffffff);
      }
      else {
        *(byte *)(param_2 + 0x62) = *(byte *)(param_2 + 0x62) & 0xf7;
        FUN_004187e8(param_1,param_2);
      }
      return 0;
    }
  }
  else {
    pcVar1 = "+";
    if (param_6[2] == 0) {
      pcVar1 = "";
    }
    FUN_00428a48(param_1,param_2 + 0x10,4,2,"Invalid VLAN %d%s received from RADIUS server",
                 param_6[1],pcVar1);
  }
  return 0xffffffff;
}

