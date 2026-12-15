// 功能：功能未能确认；可见对 zip_source_read、zip_source_stat 的调用。
// rea decompile_all
// name: FUN_0010d7c0
// address: 0x10d7c0
// body: available
// range: 0x10d7c0-0x10d95f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010d7c0(undefined8 param_1,void *param_2,ulong *param_3,undefined8 param_4,
                 undefined4 param_5)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 uStack_54;
  char local_53;
  undefined1 auStack_52 [2];
  undefined1 auStack_50 [11];
  char local_45;
  undefined1 auStack_40 [40];
  undefined8 local_18;
  char local_d;
  
  switch(param_5) {
  case 0:
    lVar3 = zip_source_read(param_1,auStack_50,0xc);
    if (lVar3 < 0) goto LAB_0010d818;
    if (lVar3 == 0xc) {
      FUN_0010d6cc(param_2,auStack_50,auStack_50,0xc,0);
      iVar1 = zip_source_stat(param_1,auStack_40);
      if (iVar1 < 0) {
        return 0;
      }
      FUN_00106024(local_18,&uStack_54,auStack_52);
      if (local_45 == local_d) {
        return 0;
      }
      if (local_45 == local_53) {
        return 0;
      }
      uVar4 = 0x1b;
    }
    else {
      uVar4 = 0x11;
    }
    goto LAB_0010d83c;
  case 1:
    lVar3 = zip_source_read(param_1,param_3);
    if (-1 < lVar3) {
      FUN_0010d6cc(param_2,param_3,param_3,lVar3,0);
      return lVar3;
    }
LAB_0010d818:
    FUN_00106be0(param_2,param_1);
    return -1;
  case 2:
    break;
  case 3:
    uVar2 = *param_3;
    *(undefined2 *)((long)param_3 + 0x36) = 0;
    *param_3 = uVar2 | 0x80;
    if (((uint)uVar2 >> 3 & 1) != 0) {
      param_3[4] = param_3[4] - 0xc;
    }
    break;
  case 4:
    lVar3 = zip_error_to_data(param_2,param_3,param_4);
    return lVar3;
  case 5:
    free(param_2);
    break;
  default:
    uVar4 = 0x12;
LAB_0010d83c:
    zip_error_set(param_2,uVar4,0);
    return -1;
  case 0xe:
    lVar3 = zip_source_make_command_bitmap(0,1,2,3,4,5,0xffffffff);
    return lVar3;
  }
  return 0;
}

