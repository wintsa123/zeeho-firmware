// 功能：功能未能确认；可见对 xtables_strtoul 的调用。
// rea decompile_all
// name: FUN_00100fac
// address: 0x100fac
// body: available
// range: 0x100fac-0x1010f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 928bd57c92f7571a0025faea33ccd08896d03e7daa9cbdcd9738e981b63b488c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00100fac(int param_1,undefined8 param_2,undefined8 param_3,code *param_4,undefined8 param_5,
            long *param_6)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  code *pcVar4;
  long lVar5;
  undefined1 local_8 [8];
  
  lVar5 = *param_6;
  if (param_1 == 0x31) {
    if ((*(uint *)param_4 & 1) != 0) goto LAB_00100fdc;
    *(uint *)param_4 = *(uint *)param_4 | 1;
    if ((int)param_3 == 0) goto LAB_00101024;
    pcVar3 = "Unexpected `!\' after --limit";
    pcVar4 = *(code **)(_xt_params + 0x28);
    goto LAB_0010101c;
  }
  if (param_1 != 0x32) {
    return 0;
  }
  do {
    if ((*(uint *)param_4 >> 1 & 1) == 0) {
      *(uint *)param_4 = *(uint *)param_4 | 2;
      if ((int)param_3 != 0) {
        pcVar3 = "Unexpected `!\' after --limit-burst";
        pcVar4 = *(code **)(_xt_params + 0x28);
        goto LAB_0010101c;
      }
      cVar1 = xtables_strtoul(_optarg,0,local_8,0,10000);
      if (cVar1 != '\0') {
        *(int *)(lVar5 + 0x24) = local_8._0_4_;
        return 1;
      }
      pcVar3 = "bad --limit-burst `%s\'";
      param_4 = *(code **)(_xt_params + 0x28);
    }
    else {
LAB_00100fdc:
      pcVar3 = "Multiple use of same option not allowed";
      pcVar4 = *(code **)(_xt_params + 0x28);
LAB_0010101c:
      (*pcVar4)(2,pcVar3);
LAB_00101024:
      iVar2 = FUN_00100e94(_optarg,lVar5 + 0x20);
      if (iVar2 != 0) {
        return 1;
      }
      pcVar3 = "bad rate `%s\'";
      param_4 = *(code **)(_xt_params + 0x28);
    }
    param_3 = _optarg;
    (*param_4)(2,pcVar3);
  } while( true );
}

