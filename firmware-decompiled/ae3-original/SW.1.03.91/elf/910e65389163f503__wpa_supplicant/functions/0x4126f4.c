// 功能：功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_004126f4
// address: 0x4126f4
// body: available
// range: 0x4126f4-0x41288b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004126f4(long param_1,char *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  size_t __n;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  
  lVar4 = 0;
  do {
    pcVar5 = (&PTR_s_ctrl_interface_004c8123_3_004c3e30)[lVar4 * 7];
    __n = strlen(pcVar5);
    iVar2 = strncmp(param_2,pcVar5,__n);
    if ((iVar2 == 0) && (param_2[__n] == '=')) {
      uVar3 = (*(code *)(&PTR_FUN_004c3e38)[lVar4 * 7])
                        (&PTR_s_ctrl_interface_004c8123_3_004c3e30 + lVar4 * 7,param_1,param_3,
                         param_2 + __n + 1);
      if ((int)uVar3 != 0) {
        FUN_004161dc(5,"Line %d: failed to parse \'%s\'.",param_3,param_2);
        uVar3 = 0xffffffff;
      }
      uVar1 = (&DAT_004c3e60)[lVar4 * 0xe];
      if (uVar1 == 0x8000) {
        *(undefined4 *)(param_1 + 0x250) = 1;
      }
      *(uint *)(param_1 + 0x214) = *(uint *)(param_1 + 0x214) | uVar1;
      return uVar3;
    }
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x76);
  iVar2 = strncmp(param_2,"wmm_ac_",7);
  if (iVar2 == 0) {
    pcVar5 = strchr(param_2,0x3d);
    if (pcVar5 == (char *)0x0) {
      if (param_3 < 0) {
        return 0xffffffff;
      }
      pcVar5 = "Line %d: invalid line \'%s\'";
      goto LAB_00412850;
    }
    *pcVar5 = '\0';
    iVar2 = FUN_00492c9c(param_1 + 0x27c,param_2,pcVar5 + 1);
    if (iVar2 != 0) {
      FUN_004161dc(5,"Line %d: invalid WMM AC item",param_3);
      return 0xffffffff;
    }
  }
  if (param_3 < 0) {
    return 0xffffffff;
  }
  pcVar5 = "Line %d: unknown global field \'%s\'.";
LAB_00412850:
  FUN_004161dc(5,pcVar5,param_3,param_2);
  return 0xffffffff;
}

