// 功能：功能未能确认；可见对 snprintf、realpath 的调用。
// rea decompile_all
// name: FUN_00455c74
// address: 0x455c74
// body: available
// range: 0x455c74-0x455ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00455c74(long param_1)

{
  bool bVar1;
  int iVar2;
  long *__ptr;
  char *__s1;
  ulong uVar3;
  int *piVar4;
  char *pcVar5;
  int local_68;
  char local_64;
  char local_63;
  char local_62;
  char local_61;
  char acStack_60 [48];
  char acStack_30 [48];
  
  __ptr = (long *)FUN_00429770(0x18);
  if (__ptr == (long *)0x0) {
    return (long *)0x0;
  }
  snprintf(acStack_60,0x29,"/sys/class/net/%s/phy80211",(char *)(param_1 + 8));
  __s1 = realpath(acStack_60,(char *)0x0);
  if (__s1 == (char *)0x0) {
    pcVar5 = "rfkill: Cannot get wiphy information";
  }
  else {
    *__ptr = param_1;
    iVar2 = open64("/dev/rfkill",0);
    *(int *)(__ptr + 1) = iVar2;
    if (-1 < iVar2) {
      bVar1 = false;
      iVar2 = fcntl(iVar2,4,0x800);
      if (iVar2 < 0) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        FUN_00427ff0(5,"rfkill: Cannot set non-blocking mode: %s",pcVar5);
      }
      else {
        do {
          do {
            while( true ) {
              uVar3 = read((int)__ptr[1],&local_68,8);
              if ((long)uVar3 < 0) {
                piVar4 = __errno_location();
                if (*piVar4 != 0xb) {
                  pcVar5 = strerror(*piVar4);
                  FUN_00427ff0(5,"rfkill: Event read failed: %s",pcVar5);
                }
                goto LAB_00455d74;
              }
              if (uVar3 == 8) break;
              FUN_00427ff0(2,"rfkill: Unexpected event size %d (expected %d)",uVar3 & 0xffffffff,8);
            }
          } while ((local_63 != '\0') || (local_64 != '\x01'));
          snprintf(acStack_30,0x2b,"/sys/class/rfkill/rfkill%d/device",local_68);
          pcVar5 = realpath(acStack_30,(char *)0x0);
          if (pcVar5 == (char *)0x0) goto LAB_00455dd4;
          iVar2 = strcmp(__s1,pcVar5);
          bVar1 = iVar2 == 0;
          free(pcVar5);
        } while (iVar2 != 0);
        FUN_00427ff0(2,"rfkill: initial event: idx=%u type=%d op=%u soft=%u hard=%u",local_68,
                     local_64,local_63,local_62,local_61);
        *(int *)(__ptr + 2) = local_68;
        if (local_61 == '\0') {
          if (local_62 != '\0') {
            pcVar5 = "rfkill: WLAN soft blocked";
            goto LAB_00455ea0;
          }
        }
        else {
          pcVar5 = "rfkill: WLAN hard blocked";
LAB_00455ea0:
          FUN_00427ff0(3,pcVar5);
          *(undefined4 *)((long)__ptr + 0xc) = 1;
        }
LAB_00455d74:
        if (bVar1) {
          free(__s1);
          FUN_00425dfc((int)__ptr[1],FUN_00455b50,__ptr,0);
          return __ptr;
        }
      }
LAB_00455dd4:
      close((int)__ptr[1]);
      goto LAB_00455cdc;
    }
    pcVar5 = "rfkill: Cannot open RFKILL control device";
  }
  FUN_00427ff0(3,pcVar5);
LAB_00455cdc:
  free(__ptr);
  free(__s1);
  return (long *)0x0;
}

