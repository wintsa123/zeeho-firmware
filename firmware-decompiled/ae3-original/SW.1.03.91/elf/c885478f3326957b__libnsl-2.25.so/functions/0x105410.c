// 功能：功能未能确认；可见对 __pthread_mutex_lock、strcmp 的调用。
// rea decompile_all
// name: FUN_00105410
// address: 0x105410
// body: available
// range: 0x105410-0x10562f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x121f80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00105410(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6)

{
  undefined4 uVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long *local_8;
  
  lVar2 = tpidr_el0;
  puVar3 = PTR_00121f80;
  uVar1 = *(undefined4 *)(puVar3 + lVar2);
  __pthread_mutex_lock(&DAT_00122360);
  for (plVar6 = (long *)DAT_00122358; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
    local_8 = plVar6;
    iVar5 = strcmp(param_1,(char *)(plVar6 + 1));
    if (iVar5 == 0) {
      if (*param_1 == '\0') {
LAB_001054b8:
        iVar5 = 6;
      }
      else {
        iVar5 = FUN_00104f40(param_1,&local_8);
        if (iVar5 != 0) goto LAB_001054b8;
        iVar5 = FUN_00104a40(param_2,param_3,param_4,param_5,param_6,&local_8,0);
        if (iVar5 == 0) {
          __pthread_mutex_unlock(&DAT_00122360);
          goto LAB_00105520;
        }
      }
      FUN_00104770(param_1);
      goto LAB_001054cc;
    }
  }
  iVar5 = 6;
  local_8 = plVar6;
LAB_001054cc:
  __pthread_mutex_unlock(&DAT_00122360);
  local_8 = (long *)0x0;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar4 = FUN_00104f40(param_1,&local_8);
    if (iVar4 == 0) {
      iVar5 = FUN_00104a40(param_2,param_3,param_4,param_5,param_6,&local_8,1);
      plVar6 = local_8;
      (**(code **)(*(long *)(local_8[0xc] + 8) + 0x20))(local_8[0xc]);
      free(plVar6);
      if (iVar5 == 0) goto LAB_00105520;
    }
  }
  local_8 = calloc(1,0x68);
  if ((local_8 == (long *)0x0) || (iVar4 = FUN_00104db8(param_1,local_8), iVar4 != 0)) {
    free(local_8);
  }
  else {
    iVar5 = FUN_00104a40(param_2,param_3,param_4,param_5,param_6,&local_8,1);
    plVar6 = local_8;
    (**(code **)(*(long *)(local_8[0xc] + 8) + 0x20))(local_8[0xc]);
    free(plVar6);
  }
LAB_00105520:
  *(undefined4 *)(puVar3 + lVar2) = uVar1;
  return iVar5;
}

