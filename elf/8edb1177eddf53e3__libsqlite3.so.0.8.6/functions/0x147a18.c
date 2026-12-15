// 功能：功能未能确认；检查条件 param_5 < 0。
// rea decompile_all
// name: FUN_00147a18
// address: 0x147a18
// body: available
// range: 0x147a18-0x147b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00147a18(undefined8 *param_1,undefined8 *param_2,int param_3,undefined1 param_4,
                  int param_5,char *param_6,int *param_7,int *param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  if (*(int *)((long)param_2 + 0x54) == 0) {
    uVar2 = FUN_0011ecc4(*param_1,param_2[0xe]);
    uVar3 = FUN_0013a18c(param_1);
    if (param_5 < 0) {
      param_5 = *(int *)((long)param_1 + 0x34);
    }
    if (param_7 != (int *)0x0) {
      *param_7 = param_5;
    }
    if (((*(uint *)(param_2 + 8) >> 5 & 1) == 0) && ((param_6 == (char *)0x0 || (*param_6 != '\0')))
       ) {
      FUN_00147958(param_1,param_5,uVar2,param_2,param_3);
    }
    else {
      FUN_00139d54(param_1,uVar2,*(undefined4 *)(param_2 + 7),param_3 == 0x6e,*param_2);
    }
    if (param_8 != (int *)0x0) {
      *param_8 = param_5 + 1;
    }
    lVar6 = param_2[2];
    uVar5 = 0;
    while( true ) {
      uVar4 = uVar5 & 0xffffffff;
      iVar1 = param_5 + 1 + (int)uVar5;
      if (lVar6 == 0) break;
      if (((*(byte *)(lVar6 + 99) & 3) == 2) && ((*(uint *)(param_2 + 8) >> 5 & 1) != 0)) {
        if (param_7 != (int *)0x0) {
          *param_7 = iVar1;
        }
        param_4 = 0;
      }
      if ((param_6 == (char *)0x0) || (param_6[uVar5 + 1] != '\0')) {
        FUN_0013a098(uVar3,param_3,iVar1,*(undefined4 *)(lVar6 + 0x58),uVar2);
        FUN_0014791c(param_1,lVar6);
        FUN_00114b84(uVar3,param_4);
      }
      uVar5 = uVar5 + 1;
      lVar6 = *(long *)(lVar6 + 0x28);
    }
    if (*(int *)((long)param_1 + 0x34) < iVar1) {
      *(int *)((long)param_1 + 0x34) = iVar1;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

