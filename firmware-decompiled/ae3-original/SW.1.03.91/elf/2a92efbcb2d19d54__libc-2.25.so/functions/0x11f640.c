// 功能：启动 C 运行时并调用主函数。
// rea decompile_all
// name: __libc_start_main
// address: 0x11f640
// body: available
// range: 0x11f640-0x11f80b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11f724 to 0x133ae8 exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11f7e4 to 0x133ae8 exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __libc_start_main(code *param_1,undefined4 param_2,undefined8 *param_3,code *param_4,
                      undefined8 param_5,long param_6)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  __jmp_buf_tag _Stack_d8;
  
  DAT_00247038 = (uint)(__dl_starting_up == 0);
  if (param_6 != 0) {
    __cxa_atexit(param_6,0,0);
  }
  uVar2 = __rtld_global_ro & 2;
  if ((__rtld_global_ro >> 1 & 1) != 0) {
    (*_DAT_0024d0d8)("\ninitialize program: %s\n\n",*param_3);
  }
  if (param_4 != (code *)0x0) {
    (*param_4)(param_2,param_3,environ);
  }
  if (_DAT_0024d120 != 0) {
    lVar7 = __rtld_global + 0x468;
    lVar1 = lVar7 + (ulong)_DAT_0024d120 * 0x10;
    lVar8 = _DAT_0024d118;
    for (; lVar7 != lVar1; lVar7 = lVar7 + 0x10) {
      if (*(code **)(lVar8 + 0x18) != (code *)0x0) {
        (**(code **)(lVar8 + 0x18))(lVar7);
      }
      lVar8 = *(long *)(lVar8 + 0x40);
    }
  }
  if (uVar2 != 0) {
    (*_DAT_0024d0d8)("\ntransferring control: %s\n\n",*param_3);
  }
  iVar5 = _setjmp(&_Stack_d8);
  if (iVar5 == 0) {
    lVar1 = tpidr_el0;
    _Stack_d8.__saved_mask.__val[0xe] = *(ulong *)(lVar1 + -0x5f0);
    *(__jmp_buf_tag **)(lVar1 + -0x5f0) = &_Stack_d8;
    _Stack_d8.__saved_mask.__val[0xf] = *(ulong *)(lVar1 + -0x5f8);
    iVar5 = (*param_1)(param_2,param_3,environ);
                    /* WARNING: Subroutine does not return */
    exit(iVar5);
  }
  (*(code *)(DAT_0024c018 ^ ___pointer_chk_guard))();
  piVar6 = (int *)(DAT_0024c008 ^ ___pointer_chk_guard);
  do {
    iVar5 = *piVar6;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
    if (bVar4) {
      *piVar6 = iVar5 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar5 == 1) {
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  do {
    CallSupervisor(0);
  } while( true );
}

