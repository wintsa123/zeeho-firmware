// 功能：功能未能确认；可见对 memchr、memmove 的调用。
// rea decompile_all
// name: FUN_001c8570
// address: 0x1c8570
// body: available
// range: 0x1c8570-0x1c87c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1c87c0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_001c8570(int param_1,undefined *param_2,ulong *param_3,long *param_4,long param_5)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined1 *__s;
  ulong __n;
  undefined1 auVar7 [16];
  
  puVar5 = (undefined *)*param_3;
  lVar6 = *param_4;
  pvVar3 = memchr(puVar5,10,lVar6 - (long)puVar5);
  if (pvVar3 == (void *)0x0) {
    if ((puVar5 == param_2) || (lVar6 != param_5)) {
      pvVar3 = (void *)(lVar6 + -1);
      goto LAB_001c85bc;
    }
    memmove(param_2,puVar5,lVar6 - (long)puVar5);
    __n = (ulong)param_1;
    *param_4 = (long)(param_2 + (*param_4 - *param_3));
    *param_3 = (ulong)param_2;
    puVar4 = (undefined *)*param_4;
    CallSupervisor(0);
    if (0xfffffffffffff000 < __n) {
      puVar4 = PTR_00246e40;
      lVar6 = tpidr_el0;
      puVar5 = (undefined *)0x0;
      *(int *)(puVar4 + lVar6) = -param_1;
      goto LAB_001c85d8;
    }
    if (-1 < (long)__n) {
      lVar1 = *param_4 + __n;
      *param_4 = lVar1;
      puVar5 = (undefined *)*param_3;
      pvVar3 = memchr(puVar5,10,lVar1 - (long)puVar5);
      if (pvVar3 == (void *)0x0) {
        if (lVar6 == lVar1) {
          lVar2 = (lVar1 - (long)param_2) * 3;
          lVar6 = lVar2 + 3;
          if (-1 < lVar2) {
            lVar6 = lVar2;
          }
          puVar4 = param_2 + (lVar6 >> 2);
          *param_4 = (long)puVar4;
          CallSupervisor(0);
          while (__n < 0xfffffffffffff001) {
            if ((long)__n < 0) goto LAB_001c8748;
            __s = (undefined1 *)*param_4;
            pvVar3 = memchr(__s,10,__n);
            *__s = 10;
            lVar6 = *param_4 + __n;
            *param_4 = lVar6;
            if (pvVar3 != (void *)0x0) {
              puVar5 = (undefined *)*param_3;
              goto LAB_001c85bc;
            }
            if (lVar1 != lVar6) {
              pvVar3 = (void *)(lVar6 + -1);
              puVar5 = (undefined *)*param_3;
              goto LAB_001c85bc;
            }
            *param_4 = (long)puVar4;
            CallSupervisor(0);
          }
          puVar5 = PTR_00246e40;
          puVar4 = (undefined *)tpidr_el0;
          *(int *)(puVar4 + (long)puVar5) = -param_1;
          puVar5 = (undefined *)0x0;
          goto LAB_001c85d8;
        }
        pvVar3 = (void *)(lVar1 + -1);
      }
      goto LAB_001c85bc;
    }
  }
  else {
LAB_001c85bc:
    *param_3 = (long)pvVar3 + 1U;
    puVar4 = (undefined *)*param_4;
    if (puVar4 < (undefined *)((long)pvVar3 + 1U)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("*cp <= *re","../sysdeps/unix/sysv/linux/getsysstats.c",0x77,"next_line");
    }
    if (puVar4 != puVar5) goto LAB_001c85d8;
  }
LAB_001c8748:
  puVar5 = (undefined *)0x0;
LAB_001c85d8:
  auVar7._8_8_ = puVar4;
  auVar7._0_8_ = puVar5;
  return auVar7;
}

