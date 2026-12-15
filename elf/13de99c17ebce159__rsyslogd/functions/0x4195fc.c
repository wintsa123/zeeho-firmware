// 功能：读取 TimeReported。
// rea decompile_all
// name: getTimeReported
// address: 0x4195fc
// body: available
// range: 0x4195fc-0x4198d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * getTimeReported(long param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  ulong uVar4;
  undefined **ppuVar5;
  code *pcVar6;
  char *pcVar7;
  
  if (param_1 == 0) goto LAB_004196b8;
  switch(param_2) {
  case 0:
  case 2:
  case 6:
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
    pcVar6 = DAT_00486338;
    if (*(long *)(param_1 + 0xa0) == 0) {
      *(long *)(param_1 + 0xa0) = param_1 + 0x200;
      (*pcVar6)(param_1 + 0x124,param_1 + 0x200,param_2 == 6);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
    pcVar7 = *(char **)(param_1 + 0xa0);
    break;
  case 1:
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
    if (*(long *)(param_1 + 0xb0) == 0) {
      pvVar3 = malloc(0xf);
      *(void **)(param_1 + 0xb0) = pvVar3;
      if (pvVar3 == (void *)0x0) {
LAB_004196b0:
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
LAB_004196b8:
        return "";
      }
      (*DAT_00486320)(param_1 + 0x124,pvVar3);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
    pcVar7 = *(char **)(param_1 + 0xb0);
    break;
  case 3:
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
    pcVar6 = DAT_00486330;
    if (*(long *)(param_1 + 0xa8) == 0) {
      *(long *)(param_1 + 0xa8) = param_1 + 0x210;
      (*pcVar6)(param_1 + 0x124);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
    pcVar7 = *(char **)(param_1 + 0xa8);
    break;
  case 4:
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
    if (*(long *)(param_1 + 0xb8) == 0) {
      pvVar3 = malloc(0x15);
      *(void **)(param_1 + 0xb8) = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_004196b0;
      (*DAT_00486328)(param_1 + 0x124,pvVar3);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
    pcVar7 = *(char **)(param_1 + 0xb8);
    break;
  case 5:
    pcVar7 = (char *)(param_1 + 0x231);
    if (*(char *)(param_1 + 0x231) != '\0') {
      return pcVar7;
    }
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
    if (*(char *)(param_1 + 0x231) == '\0') {
      pcVar6 = DAT_00486340;
LAB_0041978c:
      (*pcVar6)(param_1 + 0x124,pcVar7);
    }
    goto LAB_00419798;
  case 7:
    pcVar7 = (char *)(param_1 + 0x23f);
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
    if (*(char *)(param_1 + 0x23f) == '\0') {
      pcVar6 = DAT_00486358;
      goto LAB_0041978c;
    }
LAB_00419798:
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
    break;
  case 8:
    iVar2 = getWeekdayNbr(param_1 + 0x124);
    ppuVar5 = &PTR_DAT_00481780;
    goto LAB_004197e4;
  case 9:
    uVar1 = (int)*(short *)(param_1 + 0x12e) - 0x7af;
    if ((uVar1 & 0xffff) < 0x85) {
      pcVar7 = (&PTR_DAT_00481808)[(int)uVar1];
    }
    else {
      pcVar7 = "YEAR OUT OF RANGE(1967-2099)";
    }
    break;
  case 10:
    uVar4 = (ulong)*(byte *)(param_1 + 0x125);
    goto LAB_00419808;
  case 0xb:
    uVar4 = (ulong)*(byte *)(param_1 + 0x126);
    goto LAB_00419808;
  case 0xc:
    uVar4 = (ulong)*(byte *)(param_1 + 0x127);
    goto LAB_00419808;
  case 0xd:
    uVar4 = (ulong)*(byte *)(param_1 + 0x128);
    goto LAB_00419808;
  case 0xe:
    uVar4 = (ulong)*(byte *)(param_1 + 0x129);
    goto LAB_00419808;
  case 0xf:
    uVar4 = (ulong)*(byte *)(param_1 + 300);
    goto LAB_00419808;
  case 0x10:
    uVar4 = (ulong)*(byte *)(param_1 + 299);
LAB_00419808:
    pcVar7 = (&PTR_DAT_00481460)[uVar4];
    break;
  case 0x11:
    pcVar7 = "-";
    if (*(char *)(param_1 + 0x12d) == '+') {
      pcVar7 = "+";
    }
    break;
  case 0x12:
    iVar2 = getWeekdayNbr(param_1 + 0x124);
    ppuVar5 = &PTR_s_0_0046f6f7_0x56_004817b8;
    goto LAB_004197e4;
  case 0x13:
    iVar2 = getOrdinal(param_1 + 0x124);
    ppuVar5 = &PTR_DAT_00481c30;
    goto LAB_004197e4;
  case 0x14:
    iVar2 = getWeek(param_1 + 0x124);
    ppuVar5 = &PTR_DAT_00481460;
LAB_004197e4:
    pcVar7 = ppuVar5[iVar2];
    break;
  default:
    pcVar7 = "INVALID eFmt OPTION!";
  }
  return pcVar7;
}

