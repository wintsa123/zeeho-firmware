// 功能：功能未能确认；可见对 readdir64、strchr 的调用。
// rea decompile_all
// name: FUN_00414560
// address: 0x414560
// body: available
// range: 0x414560-0x4146db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00414560(void)

{
  int iVar1;
  uint uVar2;
  DIR *__dirp;
  dirent64 *pdVar3;
  char *pcVar4;
  char *param2;
  char *param3;
  char *__format;
  char *pcVar5;
  undefined4 local_104;
  char acStack_100 [256];
  
  FUN_00409138("/sys/bus/scsi/devices");
  __dirp = (DIR *)FUN_004091e8(&DAT_004a3173);
  while (pdVar3 = readdir64(__dirp), pdVar3 != (dirent64 *)0x0) {
    if ((byte)(pdVar3->d_name[0] - 0x30U) < 10) {
      pcVar5 = pdVar3->d_name;
      pcVar4 = strchr(pcVar5,0x3a);
      if ((pcVar4 != (char *)0x0) && (iVar1 = chdir(pcVar5), iVar1 == 0)) {
        local_104 = 0x100;
        pcVar4 = (char *)FUN_00414500("vendor",acStack_100,&local_104);
        param2 = (char *)FUN_00414500("type",pcVar4,&local_104);
        param3 = (char *)FUN_00414500("model",param2,&local_104);
        FUN_00414500(&DAT_004aaf10,param3,&local_104);
        printf("[%s]\t",pcVar5);
        uVar2 = FUN_0040a420(pcVar4,0,10);
        if ((*DAT_004be030 == 0) &&
           ((uVar2 < 0x20 && (pcVar5 = (char *)FUN_00407e88(&DAT_0049d465,uVar2), *pcVar5 != '\0')))
           ) {
          __format = "%s\t";
        }
        else {
          __format = "(%s)\t";
          pcVar5 = pcVar4;
        }
        printf(__format,pcVar5);
        printf("%s\t%s\t%s\n",acStack_100,param2,param3);
        FUN_00409138("/sys/bus/scsi/devices");
      }
    }
  }
  return;
}

