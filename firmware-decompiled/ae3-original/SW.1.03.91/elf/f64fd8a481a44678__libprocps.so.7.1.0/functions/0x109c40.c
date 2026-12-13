// 功能：功能未能确认；可见对 procps_linux_version、open64 的调用。
// rea decompile_all
// name: meminfo
// address: 0x109c40
// body: available
// range: 0x109c40-0x10a003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x109d10 to 0x1040d0 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void meminfo(void)

{
  ulong uVar1;
  int __fd;
  int iVar2;
  ssize_t sVar3;
  size_t sVar4;
  void *pvVar5;
  ulonglong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulonglong *puVar9;
  char *pcVar10;
  char *local_38;
  char *local_30;
  undefined8 uStack_28;
  char acStack_20 [32];
  
  iVar2 = procps_linux_version();
  uStack_28 = 0;
  local_30 = acStack_20;
  if ((DAT_0011e31c == -1) && (DAT_0011e31c = open64("/proc/meminfo",0), DAT_0011e31c == -1)) {
LAB_00109c9c:
    fputs("Error: /proc must be mounted\n  To mount /proc at boot you need an /etc/fstab line like:\n      proc   /proc   proc    defaults\n  In the meantime, run \"mount proc /proc -t proc\"\n"
          ,_stderr);
    fflush((FILE *)0x0);
    iVar2 = 0x66;
  }
  else {
    __fd = DAT_0011e31c;
    pcVar10 = &DAT_0012efe0;
    lseek64(DAT_0011e31c,0,0);
    sVar3 = read(__fd,&DAT_0012efe0,0x1fff);
    if ((int)sVar3 < 0) {
      pcVar10 = "/proc/meminfo";
    }
    else {
      (&DAT_0012efe0)[(int)sVar3] = 0;
      kb_inactive = -1;
      kb_main_available = 0;
      kb_low_total = 0;
      while (local_38 = strchr(pcVar10,0x3a), local_38 != (char *)0x0) {
        *local_38 = '\0';
        sVar4 = strlen(pcVar10);
        if (sVar4 < 0x20) {
          strcpy(acStack_20,pcVar10);
          pvVar5 = bsearch(&local_30,&PTR_s_Active_0011d768,0x25,0x10,(__compar_fn_t)&LAB_00109824);
          pcVar10 = local_38 + 1;
          if (pvVar5 != (void *)0x0) {
            puVar9 = *(ulonglong **)((long)pvVar5 + 8);
            uVar6 = strtoull(pcVar10,&local_38,10);
            *puVar9 = uVar6;
          }
        }
        else {
          pcVar10 = local_38 + 1;
        }
        local_38 = strchr(pcVar10,10);
        if (local_38 == (char *)0x0) break;
        pcVar10 = local_38 + 1;
      }
      if (kb_low_total == 0) {
        kb_low_total = kb_main_total;
        kb_low_free = kb_main_free;
      }
      if (kb_inactive == -1) {
        kb_inactive = DAT_00131300 + DAT_001311f8 + DAT_001312e0;
      }
      kb_main_cached = DAT_0011eee0 + DAT_0011eee8;
      kb_swap_used = kb_swap_total - kb_swap_free;
      if (kb_main_total < kb_main_available) {
        kb_main_available = kb_main_free;
      }
      kb_main_used = ((kb_main_total - kb_main_free) - kb_main_cached) - kb_main_buffers;
      if (kb_main_used < 0) {
        kb_main_used = kb_main_total - kb_main_free;
      }
      if (kb_main_available != 0) {
        return;
      }
      if (iVar2 < 0x2061b) {
        kb_main_available = kb_main_free;
        return;
      }
      if ((DAT_0011e320 == -1) &&
         (DAT_0011e320 = open64("/proc/sys/vm/min_free_kbytes",0), DAT_0011e320 == -1))
      goto LAB_00109c9c;
      iVar2 = DAT_0011e320;
      lseek64(DAT_0011e320,0,0);
      sVar3 = read(iVar2,&DAT_0012efe0,0x1fff);
      if (-1 < (int)sVar3) {
        (&DAT_0012efe0)[(int)sVar3] = 0;
        uVar6 = strtoull(&DAT_0012efe0,&local_38,10);
        uVar7 = uVar6 * 5 >> 2;
        uVar8 = (ulong)(DAT_0011eef0 + DAT_0011eef8) >> 1;
        if (uVar7 < uVar8) {
          uVar8 = uVar7;
        }
        uVar1 = DAT_0011eee8 >> 1;
        if (uVar7 < DAT_0011eee8 >> 1) {
          uVar1 = uVar7;
        }
        kb_main_available =
             ((DAT_0011eef0 + kb_main_free + DAT_0011eef8 + DAT_0011eee8) - (uVar8 + uVar1)) - uVar7
        ;
        if ((long)kb_main_available < 0) {
          kb_main_available = 0;
        }
        return;
      }
      pcVar10 = "/proc/sys/vm/min_free_kbytes";
    }
    perror(pcVar10);
    fflush((FILE *)0x0);
    iVar2 = 0x67;
  }
                    /* WARNING: Subroutine does not return */
  _exit(iVar2);
}

