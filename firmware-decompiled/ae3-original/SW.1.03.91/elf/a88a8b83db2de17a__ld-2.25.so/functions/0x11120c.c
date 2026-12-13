// 功能：功能未能确认；可见对 _dl_signal_error、_dl_debug_initialize 的调用。
// rea decompile_all
// name: FUN_0011120c
// address: 0x11120c
// body: available
// range: 0x11120c-0x11120f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001113b0) */
/* WARNING: Removing unreachable block (ram,0x00111490) */
/* WARNING: Removing unreachable block (ram,0x001113b4) */

undefined8 FUN_0011120c(undefined8 param_1,uint param_2,undefined8 param_3,ulong param_4)

{
  size_t __n;
  char *__src;
  undefined4 uVar1;
  long lVar2;
  long *plVar3;
  size_t sVar4;
  size_t sVar5;
  char *pcVar6;
  char acStack_150 [128];
  char cStack_59;
  char *pcStack_58;
  char *pcStack_50;
  undefined8 uStack_48;
  uint uStack_40;
  undefined8 uStack_38;
  
  if ((param_2 & 3) == 0) {
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0x16,param_1,0,"invalid mode for dlopen()");
  }
  (*DAT_0012cfb8)(&DAT_0012c9c0);
  if (param_4 == 0xffffffffffffffff) {
    if (DAT_0012c9b8 < 2) {
      param_4 = 1;
LAB_00111354:
      if (DAT_0012c9b8 == param_4) {
        DAT_0012c9b8 = DAT_0012c9b8 + 1;
        lVar2 = param_4 * 0x98;
        *(undefined8 *)(lVar2 + 0x12c068) = 0;
        *(undefined8 *)(lVar2 + 0x12c070) = 0;
        *(undefined8 *)(lVar2 + 0x12c058) = 0;
        *(undefined8 *)(lVar2 + 0x12c060) = 0;
        *(undefined4 *)(lVar2 + 0x12c068) = 1;
        *(undefined8 *)(lVar2 + 0x12c078) = 0;
        *(undefined8 *)(lVar2 + 0x12c080) = 0;
      }
    }
    else if (DAT_0012c0d0 == 0) {
      param_4 = 1;
    }
    else {
      param_4 = 1;
      plVar3 = &DAT_0012c168;
      do {
        param_4 = param_4 + 1;
        if (DAT_0012c9b8 == param_4) {
          if (DAT_0012c9b8 == 0x10) goto LAB_001114a8;
          goto LAB_00111354;
        }
        lVar2 = *plVar3;
        plVar3 = plVar3 + 0x13;
      } while (lVar2 != 0);
      if (param_4 == 0x10) {
LAB_001114a8:
        (*DAT_0012cfc0)(&DAT_0012c9c0);
                    /* WARNING: Subroutine does not return */
        _dl_signal_error(0x16,param_1,0,"no more namespaces available for dlmopen()");
      }
    }
    lVar2 = _dl_debug_initialize(0,param_4);
    *(undefined4 *)(lVar2 + 0x18) = 0;
  }
  else if (((param_4 + 2 & 0xfffffffffffffffd) != 0) &&
          (((((long)param_4 < 0 || (DAT_0012c9b8 <= param_4)) ||
            ((&DAT_0012c040)[param_4 * 0x26] == 0)) ||
           ((*(byte *)((&_rtld_global)[param_4 * 0x13] + 0x315) >> 3 & 1) != 0)))) {
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0x16,param_1,0,"invalid target namespace in dlmopen()");
  }
  uStack_48 = param_1;
  uStack_40 = param_2;
  uStack_38 = param_3;
  uVar1 = _dl_catch_error(&pcStack_58,&pcStack_50,&cStack_59,dl_open_worker,&uStack_48);
  _dl_unload_cache();
  if (pcStack_50 == (char *)0x0) {
    lVar2 = _dl_debug_initialize(0,param_4);
    if (*(int *)(lVar2 + 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("_dl_debug_initialize (0, args.nsid)->r_state == RT_CONSISTENT","dl-open.c",
                    0x2c2,"_dl_open");
    }
    (*DAT_0012cfc0)(&DAT_0012c9c0);
    return 0;
  }
  lVar2 = _dl_debug_initialize(0,param_4);
  if (*(int *)(lVar2 + 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("_dl_debug_initialize (0, args.nsid)->r_state == RT_CONSISTENT","dl-open.c",0x2a5,
                  "_dl_open");
  }
  (*DAT_0012cfc0)(&DAT_0012c9c0);
  __src = pcStack_50;
  sVar4 = strlen(pcStack_50);
  __n = sVar4 + 1;
  if (__src + __n == pcStack_58) {
    sVar5 = strlen(__src + __n);
    sVar5 = sVar4 + 2 + sVar5;
    lVar2 = -(sVar5 + 0x1e & 0xfffffffffffffff0);
    pcVar6 = acStack_150 + lVar2 + 0x80;
    memcpy(acStack_150 + lVar2 + 0x80,__src,sVar5);
    pcStack_58 = acStack_150 + __n + lVar2 + 0x80;
  }
  else {
    lVar2 = -(sVar4 + 0x1f & 0xfffffffffffffff0);
    pcVar6 = acStack_150 + lVar2 + 0x80;
    memcpy(acStack_150 + lVar2 + 0x80,__src,__n);
  }
  if (cStack_59 != '\0') {
    free(pcStack_50);
  }
                    /* WARNING: Subroutine does not return */
  _dl_signal_error(uVar1,pcStack_58,0,pcVar6);
}

