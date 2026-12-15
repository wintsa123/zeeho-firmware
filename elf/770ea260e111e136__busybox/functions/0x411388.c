// 功能：功能未能确认；可见对 readdir64、exit 的调用。
// rea decompile_all
// name: FUN_00411388
// address: 0x411388
// body: available
// range: 0x411388-0x4115bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4113cc to 0x4060c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00411388(void)

{
  char *param4;
  int iVar1;
  DIR *__dirp;
  dirent64 *pdVar2;
  FILE *__stream;
  DIR *__dirp_00;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  int local_18c;
  ulong local_188;
  char acStack_180 [128];
  char acStack_100 [256];
  
  __dirp = (DIR *)FUN_004091e8("/sys/class/i2c-dev");
LAB_004113c0:
  do {
    do {
      pdVar2 = readdir64(__dirp);
      if (pdVar2 == (dirent64 *)0x0) {
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
    } while (pdVar2->d_name[0] == '.');
    param4 = pdVar2->d_name;
    snprintf(acStack_100,0xff,"%s/%s/name","/sys/class/i2c-dev",param4);
    __stream = fopen64(acStack_100,"r");
    if (__stream != (FILE *)0x0) goto LAB_004114d4;
    snprintf(acStack_100,0xff,"%s/%s/device/name","/sys/class/i2c-dev",param4);
    __stream = fopen64(acStack_100,"r");
    if (__stream != (FILE *)0x0) goto LAB_004114d4;
    snprintf(acStack_100,0xff,"%s/%s/device/name","/sys/class/i2c-dev",param4);
    __dirp_00 = opendir(acStack_100);
    if (__dirp_00 != (DIR *)0x0) {
      do {
        do {
          pdVar2 = readdir64(__dirp_00);
          if (pdVar2 == (dirent64 *)0x0) goto LAB_004113c0;
        } while (pdVar2->d_name[0] == '.');
        lVar3 = FUN_00407d64(pdVar2->d_name,&DAT_0049d1f6);
      } while (lVar3 == 0);
      snprintf(acStack_100,0xff,"%s/%s/device/%s/name","/sys/class/i2c-dev",param4,pdVar2->d_name);
      __stream = fopen64(acStack_100,"r");
      if (__stream != (FILE *)0x0) {
LAB_004114d4:
        memset(acStack_180,0,0x80);
        pcVar4 = fgets_unlocked(acStack_180,0x80,__stream);
        fclose(__stream);
        if (pcVar4 != (char *)0x0) {
          pcVar4 = strchr(acStack_180,10);
          if (pcVar4 != (char *)0x0) {
            *pcVar4 = '\0';
          }
          iVar1 = sscanf(param4,"i2c-%d",&local_18c);
          if (iVar1 == 1) {
            lVar3 = FUN_00407d64(acStack_180,&DAT_0049d210);
            uVar7 = 1;
            if (lVar3 == 0) {
              uVar5 = FUN_00411078(local_18c);
              FUN_004092e4(uVar5,0x705,&local_188,"can\'t get adapter functionality matrix");
              if ((local_188 & 1) == 0) {
                uVar6 = 3;
                if ((local_188 & 0x7e0000) == 0) {
                  uVar6 = 0;
                }
                uVar7 = (ulong)uVar6;
              }
              else {
                uVar7 = 2;
              }
              close((int)uVar5);
            }
            printf("i2c-%d\t%-10s\t%-32s\t%s\n",local_18c,(&PTR_s_dummy_00487c20)[uVar7 * 2],
                   acStack_180,(&PTR_s_Dummy_bus_00487c28)[uVar7 * 2]);
          }
        }
      }
    }
  } while( true );
}

