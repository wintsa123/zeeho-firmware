// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00143f60
// address: 0x143f60
// body: available
// range: 0x143f60-0x144087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00143f60(long param_1,int *param_2,byte *param_3,undefined4 param_4,byte *param_5,
                  undefined4 param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  byte *__s1;
  byte *extraout_x9;
  byte *extraout_x9_00;
  byte *__s2;
  byte *extraout_x10;
  byte *extraout_x10_00;
  undefined8 uVar6;
  uint local_8;
  uint local_4;
  
  __s1 = param_3 + *param_3;
  __s2 = param_5 + *param_5;
  if ((char)param_3[1] < '\0') {
    FUN_0011ce80(param_3 + 1,&local_8);
    __s1 = extraout_x9;
    __s2 = extraout_x10;
  }
  else {
    local_8 = (uint)param_3[1];
  }
  if ((char)param_5[1] < '\0') {
    FUN_0011ce80(param_5 + 1,&local_4);
    __s1 = extraout_x9_00;
    __s2 = extraout_x10_00;
  }
  else {
    local_4 = (uint)param_5[1];
  }
  uVar2 = local_4;
  uVar1 = local_8;
  uVar3 = local_4;
  if ((int)local_8 < (int)local_4) {
    uVar3 = local_8;
  }
  uVar3 = memcmp(__s1,__s2,(long)((int)(uVar3 - 0xd) / 2));
  uVar4 = (ulong)uVar3;
  lVar5 = *(long *)(*(long *)(param_1 + 0x10) + 0x28);
  if ((uVar3 == 0) && (uVar4 = (ulong)(uVar1 - uVar2), uVar1 - uVar2 == 0)) {
    if (1 < *(ushort *)(lVar5 + 6)) {
      uVar6 = *(undefined8 *)(param_1 + 0x18);
      if (*param_2 == 0) {
        FUN_0011cef8(lVar5,param_6,param_5,uVar6);
        *param_2 = 1;
      }
      uVar4 = FUN_001437c4(param_4,param_3,uVar6,1);
    }
  }
  else if (**(char **)(lVar5 + 0x18) != '\0') {
    uVar4 = (ulong)(uint)-(int)uVar4;
  }
  return uVar4;
}

