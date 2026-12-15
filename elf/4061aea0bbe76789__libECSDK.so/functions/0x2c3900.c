// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: _adb_connect
// address: 0x2c3900
// body: available
// range: 0x2c3900-0x2c3ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* _adb_connect(char const*) */

int _adb_connect(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  size_t sVar5;
  char *param3;
  char acStack_50 [8];
  char acStack_48 [8];
  char acStack_40 [64];
  
  piVar3 = __errno_location();
  iVar1 = *piVar3;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  ecLog(2,1,"DEBUG","_adb_connect: %s",param_1);
  *piVar3 = iVar1;
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar3 = iVar1;
  sVar4 = strlen(param_1);
  if (0x3ff < (int)sVar4 - 1U) {
    DAT_0053f640._0_1_ = 's';
    DAT_0053f640._1_1_ = 'e';
    DAT_0053f640._2_1_ = 'r';
    DAT_0053f640._3_1_ = 'v';
    DAT_0053f640._4_1_ = 'i';
    DAT_0053f640._5_1_ = 'c';
    DAT_0053f640._6_1_ = 'e';
    DAT_0053f640._7_1_ = ' ';
    DAT_0053f648._0_6_ = 0x7420656d616e;
    DAT_0053f648._6_2_ = 0x6f6f;
    DAT_0053f650._0_6_ = 0x676e6f6c20;
    return -1;
  }
  snprintf(acStack_50,5,"%04x",sVar4 & 0xffffffff);
  if (DAT_0053f638 == 0) {
    iVar1 = socket_loopback_client(DAT_004f0cb8,1);
  }
  else {
    iVar1 = socket_network_client(DAT_0053f638,DAT_004f0cb8,1);
  }
  if (iVar1 < 0) {
    _DAT_0053f658 = _DAT_0053f658 & 0xffffffffffffff00;
    DAT_0053f640._0_1_ = 'c';
    DAT_0053f640._1_1_ = 'a';
    DAT_0053f640._2_1_ = 'n';
    DAT_0053f640._3_1_ = 'n';
    DAT_0053f640._4_1_ = 'o';
    DAT_0053f640._5_1_ = 't';
    DAT_0053f640._6_1_ = ' ';
    DAT_0053f640._7_1_ = 'c';
    DAT_0053f648._0_6_ = 0x7463656e6e6f;
    DAT_0053f648._6_2_ = 0x7420;
    DAT_0053f650._0_6_ = 0x6d656164206f;
    DAT_0053f650._6_2_ = 0x6e6f;
    return -2;
  }
  if (*(int *)param_1 != 0x74736f68) {
    if (DAT_0053f630 == (char *)0x0) {
      if (DAT_004f0cb4 == 1) {
        param3 = "transport-local";
      }
      else if (DAT_004f0cb4 == 0) {
        param3 = "transport-usb";
      }
      else if (DAT_004f0cb4 == 2) {
        param3 = "transport-any";
      }
      else {
        if (DAT_004f0cb4 == 3) goto LAB_002c3ae4;
        param3 = "???";
      }
      snprintf(acStack_40,0x40,"host:%s",param3);
    }
    else {
      snprintf(acStack_40,0x40,"host:transport:%s",DAT_0053f630);
    }
    sVar5 = strlen(acStack_40);
    snprintf(acStack_48,5,"%04x",sVar5 & 0xffffffff);
    iVar2 = writex(iVar1,acStack_48,4);
    if ((iVar2 != 0) || (iVar2 = writex(iVar1,acStack_40,(long)(int)sVar5), iVar2 != 0))
    goto LAB_002c3bd0;
    iVar2 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","Switch transport in progress");
    *piVar3 = iVar2;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar3 = iVar2;
    iVar2 = adb_status(iVar1);
    if (iVar2 != 0) {
      close(iVar1);
      iVar1 = *piVar3;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      ecLog(2,1,"DEBUG","Switch transport failed");
      *piVar3 = iVar1;
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar3 = iVar1;
      return -1;
    }
    iVar2 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","Switch transport success");
    *piVar3 = iVar2;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar3 = iVar2;
  }
LAB_002c3ae4:
  iVar2 = writex(iVar1,acStack_50,4);
  if ((iVar2 == 0) && (iVar2 = writex(iVar1,param_1,(long)(int)sVar4), iVar2 == 0)) {
    iVar2 = adb_status(iVar1);
    if (iVar2 == 0) {
      iVar2 = *piVar3;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      ecLog(2,1,"DEBUG","_adb_connect: return fd %d",iVar1);
      *piVar3 = iVar2;
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar3 = iVar2;
      return iVar1;
    }
    close(iVar1);
    return -1;
  }
LAB_002c3bd0:
  DAT_0053f640._0_1_ = 'w';
  DAT_0053f640._1_1_ = 'r';
  DAT_0053f640._2_1_ = 'i';
  DAT_0053f640._3_1_ = 't';
  DAT_0053f640._4_1_ = 'e';
  DAT_0053f640._5_1_ = ' ';
  DAT_0053f640._6_1_ = 'f';
  DAT_0053f640._7_1_ = 'a';
  DAT_0053f648._0_6_ = 0x206572756c69;
  DAT_0053f648._6_2_ = 0x7564;
  DAT_0053f650._0_6_ = 0x6320676e6972;
  DAT_0053f650._6_2_ = 0x6e6f;
  DAT_0053f658._0_1_ = 'n';
  DAT_0053f658._1_1_ = 'e';
  DAT_0053f658._2_1_ = 'c';
  DAT_0053f658._3_1_ = 't';
  DAT_0053f658_1._3_1_ = 'i';
  DAT_0053f658_1._4_1_ = 'o';
  DAT_0053f658_1._5_1_ = 'n';
  DAT_0053f658_1._6_1_ = '\0';
  close(iVar1);
  return -1;
}

