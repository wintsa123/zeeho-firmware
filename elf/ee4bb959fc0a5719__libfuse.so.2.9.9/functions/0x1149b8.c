// 功能：功能未能确认；可见对 fuse_chan_session、fuse_session_data 的调用。
// rea decompile_all
// name: fuse_lowlevel_notify_retrieve
// address: 0x1149b8
// body: available
// range: 0x1149b8-0x114aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int fuse_lowlevel_notify_retrieve
              (long param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,long param_5)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  long lVar2;
  long *__ptr;
  long lVar3;
  long lVar4;
  long local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined1 auStack_20 [16];
  long *local_10;
  undefined8 local_8;
  
  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    fuse_chan_session();
    lVar2 = fuse_session_data();
    if (lVar2 == 0) {
      iVar1 = -0x13;
    }
    else if (*(uint *)(lVar2 + 0x198) < 0xf) {
      iVar1 = -0x26;
    }
    else {
      __ptr = malloc(0x28);
      if (__ptr == (long *)0x0) {
        iVar1 = -0xc;
      }
      else {
        __mutex = (pthread_mutex_t *)(lVar2 + 0x328);
        pthread_mutex_lock(__mutex);
        lVar3 = *(long *)(lVar2 + 0x368);
        __ptr[4] = param_5;
        *(long *)(lVar2 + 0x368) = lVar3 + 1;
        lVar4 = *(long *)(lVar2 + 0x388);
        *__ptr = lVar3;
        __ptr[1] = (long)FUN_00113d98;
        __ptr[3] = lVar4;
        __ptr[2] = lVar2 + 0x370;
        *(long **)(lVar4 + 0x10) = __ptr;
        *(long **)(lVar2 + 0x388) = __ptr;
        pthread_mutex_unlock(__mutex);
        local_40 = *__ptr;
        local_10 = &local_40;
        local_8 = 0x20;
        uStack_38 = param_2;
        local_30 = param_4;
        local_28 = param_3;
        iVar1 = FUN_00111ab8(lVar2,param_1,5,auStack_20,2);
        if (iVar1 != 0) {
          pthread_mutex_lock(__mutex);
          lVar2 = __ptr[2];
          lVar3 = __ptr[3];
          *(long *)(lVar3 + 0x10) = lVar2;
          *(long *)(lVar2 + 0x18) = lVar3;
          pthread_mutex_unlock(__mutex);
          free(__ptr);
        }
      }
    }
  }
  return iVar1;
}

