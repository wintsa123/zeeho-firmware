// 功能：功能未能确认；可见对 fputs、strlen 的调用。
// rea decompile_all
// name: FUN_00101bf0
// address: 0x101bf0
// body: available
// range: 0x101bf0-0x101d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ae8dca6d6cb204fca019760085dcc6355103a1b512d6e31e64f4dbe7a2f555ec
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_00101bf0(int param_1,long param_2,int param_3,undefined4 *param_4,undefined8 param_5,
            long *param_6)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  code *pcVar5;
  long lVar6;
  
  lVar6 = *param_6;
  if (param_1 != 0x31) {
    if (param_1 != 0x32) {
      return 1;
    }
    fputs("--set option deprecated, please use --match-set\n",_stderr);
  }
  if (*(char *)(lVar6 + 0x22) == '\0') goto LAB_00101c64;
  pcVar4 = "--match-set can be specified only once";
  pcVar5 = *(code **)(_xt_params + 0x28);
  while( true ) {
    (*pcVar5)(2,pcVar4);
LAB_00101c64:
    if (param_3 != 0) {
      *(byte *)(lVar6 + 0x23) = *(byte *)(lVar6 + 0x23) | 1;
    }
    pcVar4 = _optarg;
    param_3 = 0x115040;
    pcVar2 = *(char **)(param_2 + (long)_optind * 8);
    if (((pcVar2 != (char *)0x0) && (cVar1 = *pcVar2, cVar1 != '-')) && (cVar1 != '!')) break;
    pcVar4 = "--match-set requires two args.";
    pcVar5 = *(code **)(_xt_params + 0x28);
  }
  sVar3 = strlen(_optarg);
  if (0x1f < sVar3) {
    (**(code **)(_xt_params + 0x28))(2,"setname `%s\' too long, max %d characters.",pcVar4,0x1f);
  }
  FUN_00101728(pcVar4,lVar6 + 0x20);
  FUN_00101974(*(undefined8 *)(param_2 + (long)_optind * 8),lVar6 + 0x20);
  _optind = _optind + 1;
  *param_4 = 1;
  return 1;
}

