// 功能：功能未能确认；可见对 CsrPmemAlloc、ap_get_goc_dir 的调用。
// rea decompile_all
// name: CsrFileOpen
// address: 0x50aad0
// body: available
// range: 0x50aad0-0x50ae5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
CsrFileOpen(undefined8 *param_1,char *param_2,ushort param_3,undefined2 param_4,char param_5)

{
  FILE *param0;
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  int *piVar7;
  char *pcVar8;
  size_t sVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  timeval tStack_388;
  tm local_378;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  char acStack_300 [256];
  char acStack_200 [512];
  
  memset(acStack_300,0,0x100);
  uVar11 = 0x400;
  if ((param_3 & 0x10) == 0) {
    uVar11 = 0;
  }
  uVar2 = 2;
  if ((param_3 & 8) == 0) {
    uVar2 = 0;
  }
  uVar12 = 0x200;
  if ((param_3 & 0x20) == 0) {
    uVar12 = 0;
  }
  uVar13 = 0x80;
  if ((param_3 & 0x40) == 0) {
    uVar13 = 0;
  }
  uVar11 = uVar11 | param_3 >> 2 & 1 | (param_3 & 1) << 6 | uVar2 | uVar13 | uVar12;
  uVar6 = FUN_0050a808(param_4);
  piVar7 = (int *)CsrPmemAlloc(4);
  pcVar8 = (char *)ap_get_goc_dir();
  if ((pcVar8 == (char *)0x0) || (param_5 != '\0')) {
    snprintf(acStack_300,0x100,"%s",param_2);
    iVar3 = open(acStack_300,uVar11,uVar6 & 0xffffffff);
  }
  else {
    if ((*pcVar8 == '/') && (pcVar8[1] == '\0')) {
      snprintf(acStack_300,0x100,"/%s",param_2);
    }
    else {
      sVar9 = strlen(pcVar8);
      if ((sVar9 < 2) || (pcVar8[sVar9 - 1] != '/')) {
        snprintf(acStack_300,0x100,"%s/%s",pcVar8,param_2);
      }
      else {
        memcpy(acStack_300,pcVar8,sVar9 - 1);
        strcat(acStack_300,param_2);
      }
    }
    iVar3 = open(acStack_300,uVar11,uVar6 & 0xffffffff);
  }
  if (iVar3 < 0) {
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
      local_340 = 0;
      uStack_338 = 0;
      local_330 = 0;
      uStack_328 = 0;
      local_320 = 0;
      uStack_318 = 0;
      local_310 = 0;
      uStack_308 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_388,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_388.tv_sec,&local_378);
      snprintf((char *)&local_340,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_378.tm_year + 0x76c,local_378.tm_mon + 1,local_378.tm_mday,local_378.tm_hour,
               local_378.tm_min,local_378.tm_sec,tStack_388.tv_usec / 1000);
      param0 = _stderr;
      piVar10 = __errno_location();
      pcVar8 = strerror(*piVar10);
      fprintf(param0,"[%s]: [E][%s] : open fail %s:%s%s",(char *)&local_340,"goc Stack",acStack_300,
              pcVar8,"\n");
      pcVar8 = strerror(*piVar10);
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : open fail %s:%s",(char *)&local_340,"goc Stack",
               acStack_300,pcVar8);
      printf_file_limit_size(acStack_200);
    }
    CsrPmemFree(piVar7);
    *param_1 = 0;
    uVar4 = 0;
    if (iVar3 == -1) {
      piVar7 = __errno_location();
      iVar3 = *piVar7;
      if (iVar3 == 0xd) {
        return 5;
      }
      if (iVar3 != 0x11) {
        uVar4 = 4;
        if (iVar3 != 2) {
          uVar4 = 1;
        }
        return uVar4;
      }
      uVar4 = 6;
    }
  }
  else {
    *piVar7 = iVar3;
    uVar4 = 0;
    *param_1 = piVar7;
  }
  return uVar4;
}

