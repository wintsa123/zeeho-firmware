// 功能：功能未能确认；可见对 strlen、writex 的调用。
// rea decompile_all
// name: sync_recv
// address: 0x2ca360
// body: available
// range: 0x2ca360-0x2ca81f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* sync_recv(int, char const*, char const*) */

undefined4 sync_recv(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  int *piVar4;
  char *pcVar5;
  ulong uVar6;
  undefined4 uVar7;
  int local_18;
  int local_14;
  
  sVar3 = strlen(param_2);
  iVar2 = (int)sVar3;
  if (0x400 < iVar2) {
    return 0xffffffff;
  }
  local_18 = 0x56434552;
  local_14 = iVar2;
  iVar1 = writex(param_1,&local_18,8);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  iVar2 = writex(param_1,param_2,(long)iVar2);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  iVar1 = readx(param_1,&local_18,8);
  iVar2 = local_18;
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  if (local_18 == 0x454e4f44 || local_18 == 0x41544144) {
    unlink(param_3);
    pcVar5 = param_3 + 1;
    while (pcVar5 = strchr(pcVar5,0x2f), pcVar5 != (char *)0x0) {
      *pcVar5 = '\0';
      iVar1 = mkdir(param_3,0x1fd);
      *pcVar5 = '/';
      if (iVar1 < 0) {
        piVar4 = __errno_location();
        if (*piVar4 != 0x11) break;
        pcVar5 = pcVar5 + 1;
      }
      else {
        pcVar5 = pcVar5 + 1;
      }
    }
    do {
      iVar1 = creat(param_3,0x1a4);
      if (iVar1 != -1) {
        if (-1 < iVar1) {
          fcntl(iVar1,2,1);
          uVar7 = 0;
          if (iVar2 != 0x454e4f44) goto joined_r0x002ca574;
          goto LAB_002ca688;
        }
        piVar4 = __errno_location();
        iVar1 = *piVar4;
        break;
      }
      piVar4 = __errno_location();
      iVar1 = *piVar4;
    } while (iVar1 == 4);
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    *piVar4 = iVar1;
    pcVar5 = strerror(iVar1);
    ecLog(2,4,"ERROR","cannot create \'%s\': %s",param_3,pcVar5);
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar4 = iVar1;
    return 0xffffffff;
  }
  iVar1 = -1;
LAB_002ca41c:
  close(iVar1);
  unlink(param_3);
  if (iVar2 == 0x4c494146) {
    iVar2 = local_14;
    if (0x100 < local_14) {
      iVar2 = 0x100;
    }
    iVar1 = readx(param_1,&DAT_00540928,(long)iVar2);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    *(undefined1 *)((long)&DAT_00540928 + (long)iVar2) = 0;
  }
  else {
    DAT_00540928._4_1_ = 0;
    DAT_00540928._0_4_ = iVar2;
  }
  piVar4 = __errno_location();
  iVar2 = *piVar4;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  *piVar4 = iVar2;
  ecLog(2,4,"ERROR","failed to copy \'%s\' to \'%s\': %s",param_2,param_3,&DAT_00540928);
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar4 = iVar2;
  return 0;
  while( true ) {
    uVar6 = (ulong)local_14;
    iVar2 = readx(param_1,&DAT_00540928,uVar6);
    if (iVar2 != 0) {
      uVar7 = 0xffffffff;
      break;
    }
    iVar2 = writex(iVar1,&DAT_00540928,uVar6);
    if (iVar2 != 0) {
      piVar4 = __errno_location();
      uVar7 = 0xffffffff;
      iVar2 = *piVar4;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      *piVar4 = iVar2;
      pcVar5 = strerror(iVar2);
      ecLog(2,4,"ERROR","cannot write \'%s\': %s",param_2,pcVar5);
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar4 = iVar2;
      break;
    }
    DAT_00540910 = DAT_00540910 + uVar6;
    iVar2 = readx(param_1,&local_18,8);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    iVar2 = local_18;
    if (local_18 == 0x454e4f44) break;
joined_r0x002ca574:
    if (iVar2 != 0x41544144) goto LAB_002ca41c;
    if (0x10000 < local_14) {
      piVar4 = __errno_location();
      uVar7 = 0xffffffff;
      iVar2 = *piVar4;
      pthread_mutex_lock((pthread_mutex_t *)D_lock);
      *piVar4 = iVar2;
      ecLog(2,4,"ERROR","data overrun");
      pthread_mutex_unlock((pthread_mutex_t *)D_lock);
      *piVar4 = iVar2;
      break;
    }
  }
LAB_002ca688:
  close(iVar1);
  return uVar7;
}

