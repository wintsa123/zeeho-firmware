// 功能：功能未能确认；可见对 strlen、snprintf 的调用。
// rea decompile_all
// name: FUN_002c9b94
// address: 0x2c9b94
// body: available
// range: 0x2c9b94-0x2c9b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002c9b94(int param_1,char *param_2,char *param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  ssize_t sVar5;
  char *pcVar6;
  undefined8 uVar7;
  int *piVar8;
  int iStack_58;
  int iStack_54;
  char acStack_40 [64];
  
  sVar4 = strlen(param_3);
  iVar2 = (int)sVar4;
  if (0x400 < iVar2) goto LAB_002c9eb4;
  snprintf(acStack_40,0x40,",%d",(ulong)param_5);
  sVar4 = strlen(acStack_40);
  iStack_54 = (int)sVar4 + iVar2;
  iStack_58 = 0x444e4553;
  iVar1 = writex(param_1,&iStack_58,8);
  if ((((iVar1 != 0) || (iVar2 = writex(param_1,param_3,(long)iVar2), iVar2 != 0)) ||
      (iVar2 = writex(param_1,acStack_40,(long)(int)sVar4), iVar2 != 0)) ||
     ((param_5 & 0xf000) != 0x8000)) goto LAB_002c9eb4;
  do {
    iVar2 = open(param_2,0);
    if (iVar2 != -1) {
      if (-1 < iVar2) {
        fcntl(iVar2,2,1);
        DAT_00540920 = 0x41544144;
        goto LAB_002c9cdc;
      }
      piVar8 = __errno_location();
      iVar2 = *piVar8;
      break;
    }
    piVar8 = __errno_location();
    iVar2 = *piVar8;
  } while (iVar2 == 4);
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  *piVar8 = iVar2;
  pcVar6 = strerror(iVar2);
  ecLog(2,4,"ERROR","cannot open \'%s\': %s",param_2,pcVar6);
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar8 = iVar2;
  goto LAB_002c9d84;
LAB_002c9cdc:
  do {
    sVar5 = read(iVar2,&DAT_00540928,0x10000);
    if (sVar5 != -1) {
      iVar1 = (int)sVar5;
      if (iVar1 == 0) goto LAB_002c9d78;
      if (-1 < iVar1) {
        DAT_00540924 = iVar1;
        iVar3 = writex(param_1,&DAT_00540920,(long)iVar1 + 8);
        if (iVar3 != 0) goto LAB_002c9d78;
        DAT_00540910 = DAT_00540910 + iVar1;
        goto LAB_002c9cdc;
      }
    }
    piVar8 = __errno_location();
    iVar1 = *piVar8;
  } while (iVar1 == 4);
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  *piVar8 = iVar1;
  pcVar6 = strerror(iVar1);
  ecLog(2,4,"ERROR","cannot read \'%s\': %s",param_2,pcVar6);
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar8 = iVar1;
LAB_002c9d78:
  close(iVar2);
LAB_002c9d84:
  iStack_58 = 0x454e4f44;
  iStack_54 = param_4;
  iVar2 = writex(param_1,&iStack_58,8);
  if (iVar2 == 0) {
    uVar7 = readx(param_1,&iStack_58,8);
    if ((int)uVar7 == 0) {
      if (iStack_58 == 0x59414b4f) {
        return uVar7;
      }
      if (iStack_58 == 0x4c494146) {
        iVar2 = iStack_54;
        if (0x100 < iStack_54) {
          iVar2 = 0x100;
        }
        iVar1 = readx(param_1,&DAT_00540928,(long)iVar2);
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        *(undefined1 *)((long)&DAT_00540928 + (long)iVar2) = 0;
      }
      else {
        DAT_00540928._0_7_ = 0x6e776f6e6b6e75;
        DAT_00540928._7_1_ = 0x20;
        uRam0000000000540930 = 0x6e6f73616572;
      }
      piVar8 = __errno_location();
      iVar2 = *piVar8;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      *piVar8 = iVar2;
      ecLog(2,4,"ERROR","failed to copy \'%s\' to \'%s\': %s",param_2,param_3,&DAT_00540928);
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar8 = iVar2;
    }
    return 0xffffffff;
  }
LAB_002c9eb4:
  piVar8 = __errno_location();
  iVar2 = *piVar8;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  *piVar8 = iVar2;
  ecLog(2,4,"ERROR","protocol failure");
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar8 = iVar2;
  close(param_1);
  return 0xffffffff;
}

