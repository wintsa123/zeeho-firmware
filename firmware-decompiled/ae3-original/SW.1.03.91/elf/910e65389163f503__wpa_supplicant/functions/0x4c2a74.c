// 功能：功能未能确认；可见对 snprintf、open64 的调用。
// rea decompile_all
// name: FUN_004c2a74
// address: 0x4c2a74
// body: available
// range: 0x4c2a74-0x4c2cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_004c2a74(undefined8 param_1,char *param_2)

{
  int iVar1;
  undefined8 *__ptr;
  int *piVar2;
  char *__s;
  char *pcVar3;
  ssize_t sVar4;
  undefined8 *puVar5;
  long lVar6;
  char *pcVar7;
  char acStack_160 [96];
  char acStack_100 [128];
  undefined1 auStack_80 [128];
  
  __ptr = (undefined8 *)FUN_0041b438(0x140);
  if (__ptr != (undefined8 *)0x0) {
    pcVar3 = (char *)(__ptr + 3);
    *__ptr = param_1;
    FUN_0041b444(pcVar3,param_2,0x11);
    snprintf(acStack_100,0x80,"/sys/class/net/%s/phy80211",param_2);
    iVar1 = FUN_004c3da8(acStack_100,auStack_80);
    if (iVar1 == 0) {
      FUN_004161dc(2,"WEXT: cfg80211-based driver detected");
      *(undefined1 *)((long)__ptr + 0x29) = 0;
      *(undefined4 *)((long)__ptr + 0x134) = 1;
      snprintf(acStack_160,0x59,"/sys/class/net/%s/phy80211/name",pcVar3);
      iVar1 = open64(acStack_160,0);
      if (iVar1 < 0) {
        piVar2 = __errno_location();
        __s = strerror(*piVar2);
        pcVar7 = "Could not open file %s: %s";
        pcVar3 = acStack_160;
      }
      else {
        __s = (char *)((long)__ptr + 0x29);
        sVar4 = read(iVar1,__s,0x1f);
        close(iVar1);
        if ((int)sVar4 < 0) {
          piVar2 = __errno_location();
          __s = strerror(*piVar2);
          pcVar7 = "Could not read file %s: %s";
          pcVar3 = acStack_160;
        }
        else {
          *(undefined1 *)((long)__ptr + (long)(int)sVar4 + 0x29) = 0;
          pcVar7 = strchr(__s,10);
          if (pcVar7 != (char *)0x0) {
            *pcVar7 = '\0';
          }
          pcVar7 = "wext: interface %s phy: %s";
        }
      }
      FUN_004161dc(2,pcVar7,pcVar3,__s);
    }
    iVar1 = socket(2,2,0);
    *(int *)(__ptr + 2) = iVar1;
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_004161dc(5,"socket(PF_INET,SOCK_DGRAM): %s",pcVar3);
    }
    else {
      puVar5 = (undefined8 *)FUN_0041b438(0x18);
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = __ptr;
        puVar5[1] = FUN_004c2cfc;
        puVar5[2] = FUN_004c03bc;
        lVar6 = FUN_004bf2d8();
        __ptr[1] = lVar6;
        if (lVar6 == 0) {
          free(puVar5);
        }
        else {
          puVar5 = (undefined8 *)FUN_0041b438(0x28);
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = __ptr;
            FUN_0041b444(puVar5 + 1,param_2,0x10);
            puVar5[3] = &LAB_004c01c0;
            puVar5[4] = FUN_004c1060;
            lVar6 = FUN_004bfc5c(puVar5);
            __ptr[0xc] = lVar6;
            if (lVar6 == 0) {
              FUN_004161dc(2,"WEXT: RFKILL status not available");
              free(puVar5);
            }
            *(undefined4 *)((long)__ptr + 0x14) = 0xffffffff;
            iVar1 = FUN_004c2810(__ptr);
            if (-1 < iVar1) {
              FUN_004c1988(__ptr,7,1);
              return __ptr;
            }
          }
          FUN_004bfeac(__ptr[0xc]);
          FUN_004bf294(__ptr[1]);
        }
        close(*(int *)(__ptr + 2));
      }
    }
    free(__ptr);
  }
  return (undefined8 *)0x0;
}

