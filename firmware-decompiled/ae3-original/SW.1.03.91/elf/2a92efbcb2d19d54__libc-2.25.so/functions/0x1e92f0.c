// 功能：功能未能确认；可见对 __res_maybe_init、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: FUN_001e92f0
// address: 0x1e92f0
// body: available
// range: 0x1e92f0-0x1e9617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246fe0 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246e28 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001e92f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4,
            undefined8 param_5,long *param_6,undefined4 *param_7,int param_8,undefined8 param_9,
            undefined8 param_10,undefined8 param_11,undefined8 *param_12,int *param_13)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  code *local_10;
  code *local_8;
  
  if (param_8 != 0) {
    puVar2 = PTR_00246fe0;
    lVar1 = tpidr_el0;
    iVar4 = __res_maybe_init(*(undefined8 *)(puVar2 + lVar1),0);
    if (iVar4 == -1) {
      puVar2 = PTR_00246e40;
      *param_13 = -1;
      *param_12 = 0;
      return *(undefined4 *)(puVar2 + lVar1);
    }
  }
  iVar4 = FUN_001e9018(param_1,param_3,&local_10,param_4,param_5,0);
  if (iVar4 != 0) {
    *param_12 = 0;
    return 2;
  }
  puVar2 = PTR_00246e28;
  lVar1 = tpidr_el0;
  puVar3 = PTR_00246e40;
  do {
    lVar7 = *param_4;
    lVar6 = *param_6;
    _dl_mcount_wrapper_check(local_10);
    iVar4 = (*local_10)(param_9,param_10,param_11,puVar3 + lVar1,puVar2 + lVar1);
    if (iVar4 == -2) {
      if (((param_13 == (int *)0x0) || (*param_13 == -1)) && (*(int *)(puVar3 + lVar1) == 0x22)) {
        *param_12 = 0;
LAB_001e9534:
        if ((param_13 == (int *)0x0) || (*param_13 == -1)) {
          return *(undefined4 *)(puVar3 + lVar1);
        }
        return 0xb;
      }
    }
    else if ((iVar4 == 1) && (*(int *)(*param_4 + 0x14) == 2)) {
      if (lVar7 == lVar6) {
        *param_6 = *param_4;
      }
LAB_001e94a8:
      *param_12 = param_9;
      return 0;
    }
    do {
      iVar5 = __nss_next2(param_4,param_1,0,&local_10,iVar4,0);
      if (lVar7 == lVar6) {
        *param_6 = *param_4;
      }
      if (iVar5 != 0) {
        if (iVar4 == 1) goto LAB_001e94a8;
        *param_12 = 0;
        if (iVar4 != -2) {
          return 2;
        }
        goto LAB_001e9534;
      }
      iVar4 = __nss_lookup(param_4,param_2,0,&local_8);
      if (iVar4 != 0) {
        *param_12 = 0;
        return 2;
      }
      if (param_7 == (undefined4 *)0x0) {
        _dl_mcount_wrapper_check(local_8);
        iVar4 = (*local_8)(0);
      }
      else {
        _dl_mcount_wrapper_check(local_8);
        iVar4 = (*local_8)(*param_7);
      }
    } while (iVar4 != 1);
  } while( true );
}

