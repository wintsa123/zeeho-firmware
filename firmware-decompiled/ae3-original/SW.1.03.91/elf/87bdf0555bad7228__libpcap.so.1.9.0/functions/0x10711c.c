// 功能：功能未能确认；可见对 fopen64、__errno_location 的调用。
// rea decompile_all
// name: FUN_0010711c
// address: 0x10711c
// body: available
// range: 0x10711c-0x1072b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010711c(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  int __fd;
  int iVar2;
  int iVar3;
  FILE *__stream;
  int *piVar4;
  char *pcVar5;
  ushort **ppuVar6;
  byte *pbVar7;
  byte local_200 [512];
  
  __stream = fopen64("/proc/net/dev","r");
  if (__stream == (FILE *)0x0) {
    piVar4 = __errno_location();
    if (*piVar4 == 2) {
      return 0;
    }
    FUN_0011b094(param_2,0x100,*piVar4,"Can\'t open /proc/net/dev");
  }
  else {
    iVar2 = 1;
    __fd = socket(1,3,0);
    if (-1 < __fd) {
      while (pcVar5 = fgets((char *)local_200,0x200,__stream), pcVar5 != (char *)0x0) {
        if (2 < iVar2) {
          pbVar7 = local_200;
          while( true ) {
            bVar1 = *pbVar7;
            if (((bVar1 == 0) || ((char)bVar1 < '\0')) ||
               (ppuVar6 = __ctype_b_loc(), ((*ppuVar6)[bVar1] >> 0xd & 1) == 0)) break;
            pbVar7 = pbVar7 + 1;
          }
          if ((bVar1 != 0 && bVar1 != 10) &&
             (iVar3 = FUN_00106e10(param_1,pbVar7,__fd,param_2), iVar3 == -1)) goto LAB_00107298;
        }
        iVar2 = iVar2 + 1;
      }
      iVar2 = ferror(__stream);
      iVar3 = 0;
      if (iVar2 != 0) {
        piVar4 = __errno_location();
        iVar3 = -1;
        FUN_0011b094(param_2,0x100,*piVar4,"Error reading /proc/net/dev");
      }
LAB_00107298:
      close(__fd);
      fclose(__stream);
      return iVar3;
    }
    piVar4 = __errno_location();
    FUN_0011b094(param_2,0x100,*piVar4,"socket");
    fclose(__stream);
  }
  return -1;
}

