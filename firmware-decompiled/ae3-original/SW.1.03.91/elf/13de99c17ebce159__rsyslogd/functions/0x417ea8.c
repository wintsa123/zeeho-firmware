// 功能：功能未能确认；可见对 timeConvertToUTC、getWeekdayNbr 的调用。
// rea decompile_all
// name: FUN_00417ea8
// address: 0x417ea8
// body: available
// range: 0x417ea8-0x4180fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00417ea8(undefined8 param_1,int param_2,undefined2 *param_3)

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
    if (pcVar3 == (char *)0x0) goto switchD_00417ee8_default;
    bVar1 = false;
    goto LAB_00417f08;
  case 1:
    pcVar3 = malloc(0xf);
    if (pcVar3 == (char *)0x0) goto switchD_00417ee8_default;
    pcVar6 = DAT_00486320;
    goto LAB_00417f38;
  case 2:
  case 6:
    pcVar3 = malloc(0x10);
    if (pcVar3 == (char *)0x0) goto switchD_00417ee8_default;
    bVar1 = param_2 == 6;
LAB_00417f08:
    (*DAT_00486338)(&uStack_18,pcVar3,bVar1);
    goto LAB_00417f14;
  case 3:
    pcVar3 = malloc(0x21);
    if (pcVar3 == (char *)0x0) goto switchD_00417ee8_default;
    pcVar6 = DAT_00486330;
    goto LAB_00417f38;
  case 4:
    pcVar3 = malloc(0x15);
    if (pcVar3 == (char *)0x0) goto switchD_00417ee8_default;
    pcVar6 = DAT_00486328;
    goto LAB_00417f38;
  case 5:
    pcVar3 = malloc(7);
    if (pcVar3 == (char *)0x0) goto switchD_00417ee8_default;
    pcVar6 = DAT_00486340;
    goto LAB_00417f38;
  case 7:
    pcVar3 = malloc(0xc);
    if (pcVar3 == (char *)0x0) goto switchD_00417ee8_default;
    pcVar6 = DAT_00486358;
LAB_00417f38:
    (*pcVar6)(&uStack_18,pcVar3);
    goto LAB_00417f14;
  case 8:
    iVar2 = getWeekdayNbr(&uStack_18);
    ppuVar5 = &PTR_DAT_00481780;
    goto LAB_00417ff0;
  case 9:
    if (((int)local_e - 0x7afU & 0xffff) < 0x85) {
      pcVar3 = (&PTR_DAT_00481808)[(int)((int)local_e - 0x7afU)];
    }
    else {
      pcVar3 = "YEAR OUT OF RANGE(1967-2099)";
    }
    goto LAB_00418048;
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
    goto LAB_00418048;
  case 0x12:
    iVar2 = getWeekdayNbr(&uStack_18);
    ppuVar5 = &PTR_s_0_0046f6f7_0x56_004817b8;
    goto LAB_00417ff0;
  case 0x13:
    iVar2 = getOrdinal(&uStack_18);
    ppuVar5 = &PTR_DAT_00481c30;
    goto LAB_00417ff0;
  case 0x14:
    iVar2 = getWeek(&uStack_18);
    ppuVar5 = &PTR_DAT_00481460;
LAB_00417ff0:
    pcVar3 = ppuVar5[iVar2];
    goto LAB_00418048;
  default:
    goto switchD_00417ee8_default;
  }
  pcVar3 = (&PTR_DAT_00481460)[uVar4];
LAB_00418048:
  pcVar3 = strdup(pcVar3);
  if (pcVar3 == (char *)0x0) {
switchD_00417ee8_default:
    *param_3 = 0;
    return "internal error: invalid eFmt option or malloc problem";
  }
LAB_00417f14:
  *param_3 = 1;
  return pcVar3;
}

