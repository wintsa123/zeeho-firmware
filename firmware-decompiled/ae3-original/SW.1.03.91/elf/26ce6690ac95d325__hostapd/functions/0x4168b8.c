// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_004168b8
// address: 0x4168b8
// body: available
// range: 0x4168b8-0x416a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004168b8(long param_1,long param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  ulong local_18;
  long local_10;
  long local_8;
  
  if (param_4 != 0) {
    FUN_004210ac();
    return;
  }
  if (param_5 == 0) {
LAB_00416920:
    if ((param_3 == 0) ||
       ((((*(byte *)(param_2 + 0x62) >> 1 & 1) == 0 && (*(long *)(param_2 + 0x180) == 0)) &&
        ((*(byte *)(param_2 + 99) >> 2 & 1) == 0)))) goto LAB_00416988;
  }
  else {
    if ((*(byte *)(param_2 + 0x62) >> 1 & 1) == 0) {
      *(byte *)(param_2 + 0x62) = *(byte *)(param_2 + 0x62) | 2;
      free(*(void **)(param_2 + 0x170));
      pcVar2 = strdup(*(char **)(*(long *)(param_1 + 0x10) + 0x5e0));
      *(char **)(param_2 + 0x170) = pcVar2;
      *(undefined1 *)(param_2 + 0x168) = 1;
      goto LAB_00416920;
    }
    if (param_3 == 0) goto LAB_00416988;
  }
  FUN_00427ff0(2,"HS 2.0: Schedule WNM-Notification to %02x:%02x:%02x:%02x:%02x:%02x in 100 ms",
               *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
               *(undefined1 *)(param_2 + 0x12),*(undefined1 *)(param_2 + 0x13),
               *(undefined1 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 0x15));
  FUN_00426024(FUN_00414d94,param_1,param_2);
  FUN_00425ee4(0,100000,FUN_00414d94,param_1,param_2);
LAB_00416988:
  lVar3 = FUN_00416894(*(undefined8 *)(param_2 + 0x70),&local_18);
  if ((*(byte *)(param_2 + 0x62) >> 3 & 1) == 0) {
    lVar4 = 0xa8c0;
  }
  else {
    FUN_00429244(&local_10);
    lVar4 = (*(long *)(param_2 + 0x1a8) - local_10) + (*(long *)(param_2 + 0x1b0) - local_8 >> 0x3f)
    ;
    if (lVar4 < 1) {
      lVar4 = 1;
    }
  }
  if (param_3 == 0 || lVar3 == 0) {
    if (param_3 == 0) {
      FUN_0041a740(param_1,param_2);
    }
  }
  else if (((0x1f < local_18) && ((*(byte *)(param_2 + 0x62) & 6) == 0)) &&
          (iVar1 = FUN_0041f070(*(undefined8 *)(param_2 + 0xc0),lVar3,local_18,lVar4,
                                *(undefined8 *)(param_2 + 0x70)), iVar1 == 0)) {
    FUN_00428a48(param_1,param_2 + 0x10,8,1,"Added PMKSA cache entry (IEEE 802.1X)");
  }
  return;
}

