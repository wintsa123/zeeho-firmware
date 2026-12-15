// 功能：功能未能确认；可见对 calloc、snprintf 的调用。
// rea decompile_all
// name: FUN_00103070
// address: 0x103070
// body: available
// range: 0x103070-0x10328b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 91cd7fd2d5325570e0fa4e44f67c1249fea95ed76451cdb187f19ec794ffdd74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00103070(long param_1,undefined4 param_2,int param_3)

{
  char *param6;
  undefined1 uVar1;
  code *pcVar2;
  uint uVar3;
  long *__ptr;
  ulong uVar4;
  long lVar5;
  char *param4;
  ulong uVar6;
  char *param3;
  char acStack_40 [63];
  undefined1 local_1;
  
  __ptr = calloc(1,0x78);
  if (__ptr == (long *)0x0) {
    uVar6 = 0xfffffffa;
  }
  else {
    param3 = *(char **)(param_1 + 0x38);
    *(undefined1 *)((long)__ptr + 0x1c) = *(undefined1 *)(param_1 + 0x9a);
    uVar1 = *(undefined1 *)(param_1 + 0x9b);
    *__ptr = param_1;
    *(undefined4 *)(__ptr + 3) = param_2;
    *(undefined1 *)((long)__ptr + 0x1d) = uVar1;
    if (param3 == (char *)0x0) {
      param3 = "imptcp";
    }
    uVar3 = (*DAT_001182d8)(__ptr + 5);
    uVar6 = (ulong)uVar3;
    if (uVar3 == 0) {
      param4 = *(char **)(param_1 + 0x10);
      if (param4 == (char *)0x0) {
        param4 = "*";
      }
      param6 = "IPv6";
      if (param_3 == 0) {
        param6 = "IPv4";
      }
      snprintf(acStack_40,0x40,"%s(%s/%s/%s)",param3,param4,*(char **)(param_1 + 8),param6);
      local_1 = 0;
      uVar3 = (*DAT_001182f0)(__ptr[5],acStack_40);
      uVar6 = (ulong)uVar3;
      if (uVar3 == 0) {
        uVar3 = (*DAT_001182f8)(__ptr[5],"imptcp");
        uVar6 = (ulong)uVar3;
        if (uVar3 == 0) {
          pthread_mutex_init((pthread_mutex_t *)(__ptr + 9),(pthread_mutexattr_t *)0x0);
          pcVar2 = DAT_00118320;
          __ptr[8] = 0;
          uVar3 = (*pcVar2)(__ptr[5],"submitted",0,1);
          pcVar2 = DAT_00118320;
          uVar6 = (ulong)uVar3;
          if (uVar3 == 0) {
            __ptr[6] = 0;
            __ptr[7] = 0;
            uVar3 = (*pcVar2)(__ptr[5],"bytes.received",0,1,__ptr + 6);
            uVar6 = (ulong)uVar3;
            if (uVar3 == 0) {
              uVar3 = (*DAT_00118320)(__ptr[5],"bytes.decompressed",0,1,__ptr + 7);
              uVar6 = (ulong)uVar3;
              if (uVar3 == 0) {
                uVar4 = (*DAT_001182e0)(__ptr[5]);
                uVar6 = uVar4 & 0xffffffff;
                if ((int)uVar4 == 0) {
                  uVar3 = FUN_00102f44(uVar4,__ptr,param_2,__ptr + 4);
                  uVar6 = (ulong)uVar3;
                  if (uVar3 == 0) {
                    lVar5 = *(long *)(param_1 + 0x58);
                    __ptr[1] = 0;
                    __ptr[2] = lVar5;
                    if (lVar5 != 0) {
                      *(long **)(lVar5 + 8) = __ptr;
                    }
                    *(long **)(param_1 + 0x58) = __ptr;
                    return 0;
                  }
                }
              }
            }
          }
        }
      }
    }
    if (__ptr[5] != 0) {
      (*DAT_001182e8)(__ptr + 5);
    }
    free(__ptr);
  }
  return uVar6;
}

