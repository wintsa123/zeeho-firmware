// 功能：功能未能确认；可见对 timeConvertToUTC、getWeekdayNbr 的调用。
// rea decompile_all
// name: FUN_001203b0
// address: 0x1203b0
// body: available
// range: 0x1203b0-0x120603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_001203b0(undefined8 param_1,int param_2,undefined2 *param_3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  ulong uVar4;
  undefined **ppuVar5;
  code *pcVar6;
  undefined1 uStack_18;
  byte local_17;
  byte local_16;
  byte local_15;
  byte local_14;
  byte local_13;
  byte local_11;
  byte local_10;
  char local_f;
  short local_e;
  
  timeConvertToUTC(param_1,&uStack_18);
  switch(param_2) {
  case 0:
    pcVar3 = malloc(0x10);
    if (pcVar3 == (char *)0x0) goto switchD_001203f0_default;
    bVar1 = false;
    goto LAB_00120410;
  case 1:
    pcVar3 = malloc(0xf);
    if (pcVar3 == (char *)0x0) goto switchD_001203f0_default;
    pcVar6 = DAT_0016aff0;
    goto LAB_00120440;
  case 2:
  case 6:
    pcVar3 = malloc(0x10);
    if (pcVar3 == (char *)0x0) goto switchD_001203f0_default;
    bVar1 = param_2 == 6;
LAB_00120410:
    (*DAT_0016b008)(&uStack_18,pcVar3,bVar1);
    goto LAB_0012041c;
  case 3:
    pcVar3 = malloc(0x21);
    if (pcVar3 == (char *)0x0) goto switchD_001203f0_default;
    pcVar6 = DAT_0016b000;
    goto LAB_00120440;
  case 4:
    pcVar3 = malloc(0x15);
    if (pcVar3 == (char *)0x0) goto switchD_001203f0_default;
    pcVar6 = DAT_0016aff8;
    goto LAB_00120440;
  case 5:
    pcVar3 = malloc(7);
    if (pcVar3 == (char *)0x0) goto switchD_001203f0_default;
    pcVar6 = DAT_0016b010;
    goto LAB_00120440;
  case 7:
    pcVar3 = malloc(0xc);
    if (pcVar3 == (char *)0x0) goto switchD_001203f0_default;
    pcVar6 = DAT_0016b028;
LAB_00120440:
    (*pcVar6)(&uStack_18,pcVar3);
    goto LAB_0012041c;
  case 8:
    iVar2 = getWeekdayNbr(&uStack_18);
    ppuVar5 = &PTR_DAT_00165ab0;
    goto LAB_001204f8;
  case 9:
    if (((int)local_e - 0x7afU & 0xffff) < 0x85) {
      pcVar3 = (&PTR_DAT_00165b38)[(int)((int)local_e - 0x7afU)];
    }
    else {
      pcVar3 = "YEAR OUT OF RANGE(1967-2099)";
    }
    goto LAB_00120550;
  case 10:
    uVar4 = (ulong)local_17;
    break;
  case 0xb:
    uVar4 = (ulong)local_16;
    break;
  case 0xc:
    uVar4 = (ulong)local_15;
    break;
  case 0xd:
    uVar4 = (ulong)local_14;
    break;
  case 0xe:
    uVar4 = (ulong)local_13;
    break;
  case 0xf:
    uVar4 = (ulong)local_10;
    break;
  case 0x10:
    uVar4 = (ulong)local_11;
    break;
  case 0x11:
    pcVar3 = "+";
    if (local_f != '+') {
      pcVar3 = "-";
    }
    goto LAB_00120550;
  case 0x12:
    iVar2 = getWeekdayNbr(&uStack_18);
    ppuVar5 = &PTR_DAT_00165ae8;
    goto LAB_001204f8;
  case 0x13:
    iVar2 = getOrdinal(&uStack_18);
    ppuVar5 = &PTR_DAT_00165f60;
    goto LAB_001204f8;
  case 0x14:
    iVar2 = getWeek(&uStack_18);
    ppuVar5 = &PTR_DAT_00165790;
LAB_001204f8:
    pcVar3 = ppuVar5[iVar2];
    goto LAB_00120550;
  default:
    goto switchD_001203f0_default;
  }
  pcVar3 = (&PTR_DAT_00165790)[uVar4];
LAB_00120550:
  pcVar3 = strdup(pcVar3);
  if (pcVar3 == (char *)0x0) {
switchD_001203f0_default:
    *param_3 = 0;
    return "internal error: invalid eFmt option or malloc problem";
  }
LAB_0012041c:
  *param_3 = 1;
  return pcVar3;
}

