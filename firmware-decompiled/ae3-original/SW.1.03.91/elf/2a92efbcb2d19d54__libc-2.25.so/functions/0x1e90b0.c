// 功能：功能未能确认；可见对 __res_maybe_init、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: FUN_001e90b0
// address: 0x1e90b0
// body: available
// range: 0x1e90b0-0x1e91fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246fe0 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246e28 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e90b0(undefined8 param_1,undefined8 param_2,long *param_3,undefined8 param_4,
                 long *param_5,undefined4 param_6,undefined4 *param_7,int param_8)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  code *local_8;
  
  if (param_8 != 0) {
    puVar1 = PTR_00246fe0;
    lVar3 = tpidr_el0;
    iVar2 = __res_maybe_init(*(undefined8 *)(puVar1 + lVar3),0);
    if (iVar2 == -1) {
      puVar1 = PTR_00246e28;
      *(undefined4 *)(puVar1 + lVar3) = 0xffffffff;
      return;
    }
  }
  iVar2 = FUN_001e9018(param_1,param_2,&local_8,param_3,param_4,1);
  do {
    if (iVar2 != 0) {
LAB_001e9184:
      if (param_7 != (undefined4 *)0x0) {
        *param_7 = param_6;
      }
      return;
    }
    lVar4 = *param_3;
    lVar3 = *param_5;
    if (param_7 == (undefined4 *)0x0) {
      _dl_mcount_wrapper_check(local_8);
      iVar2 = (*local_8)(0);
    }
    else {
      _dl_mcount_wrapper_check(local_8);
      iVar2 = (*local_8)(*param_7);
    }
    if (*(int *)(*param_3 + (long)(iVar2 + 2) * 4 + 8) == 2) {
      if (lVar4 == lVar3) {
        *param_5 = *param_3;
      }
      goto LAB_001e9184;
    }
    iVar2 = __nss_next2(param_3,param_1,0,&local_8,iVar2,0);
    if (lVar4 == lVar3) {
      *param_5 = *param_3;
    }
  } while( true );
}

