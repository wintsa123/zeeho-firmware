// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: kbasep_js_suspend
// address: 0x10e530
// body: available
// range: 0x10e530-0x10e58b inclusive
// range: 0x10e590-0x10e5db inclusive
// range: 0x10e5ec-0x10e64f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbasep_js_suspend(long param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  undefined4 local_10;
  undefined4 uStack_c;
  
  plVar6 = (long *)(param_1 + 0x2770);
  _mcount();
  iVar8 = 0;
  uVar3 = 0;
  uVar4 = 0xf;
  uVar2 = _raw_spin_lock_irqsave(param_1 + 0x2fb0);
  *(undefined2 *)(param_1 + 0x390) = 0;
  do {
    lVar7 = *plVar6;
    uVar3 = (uVar3 & 0x7fff) << 1;
    if ((lVar7 != 0) && ((*(ushort *)(param_1 + 0x26f0) >> (ulong)(uVar4 & 0x1f) & 1) == 0)) {
      uVar3 = uVar3 | 1;
      kbase_ctx_sched_retain_ctx_refcount(lVar7);
      if ((*(uint *)(lVar7 + 0xd8) >> 7 & 1) != 0) {
        iVar8 = iVar8 + 1;
        if (iVar8 != 1) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(0x800,0x10e5dc);
          (*pcVar1)();
        }
      }
    }
    uVar4 = uVar4 - 1;
    plVar6 = plVar6 + -1;
  } while (uVar4 != 0xffffffff);
  puVar5 = (undefined8 *)(param_1 + 0x26f8);
  _raw_spin_unlock_irqrestore(param_1 + 0x2fb0,uVar2);
  do {
    if ((uVar3 & 1) != 0) {
      local_10 = 0;
      uStack_c = 0;
      kbasep_js_runpool_release_ctx_and_katom_retained_state(param_1,*puVar5,&local_10);
    }
    puVar5 = puVar5 + 1;
    uVar3 = uVar3 >> 1;
  } while (puVar5 != (undefined8 *)(param_1 + 0x2778));
  return;
}

