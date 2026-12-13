// 功能：功能未能确认；可见对 __nss_lookup_function、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: __internal_getnetgrent_r
// address: 0x1e0a98
// body: available
// range: 0x1e0a98-0x1e0d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
__internal_getnetgrent_r
          (undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,int *param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  size_t sVar5;
  undefined8 *puVar6;
  long lVar7;
  char *__s1;
  long *plVar8;
  long lVar9;
  
  lVar7 = *(long *)(param_4 + 0x14);
  if (lVar7 == 0) {
    return 0;
  }
  if (lVar7 == -1) {
    pcVar4 = (code *)&LAB_001e04d0;
  }
  else {
    pcVar4 = (code *)__nss_lookup_function(lVar7,"getnetgrent_r");
    if (pcVar4 == (code *)0x0) {
      return 0;
    }
  }
  puVar1 = PTR_00246e40;
  lVar7 = tpidr_el0;
LAB_001e0b0c:
  do {
    _dl_mcount_wrapper_check(pcVar4);
    iVar2 = (*pcVar4)(param_4,param_5,param_6,puVar1 + lVar7);
    if (iVar2 == 2) {
      puVar6 = *(undefined8 **)(param_4 + 0x12);
      if (puVar6 == (undefined8 *)0x0) {
        return 0;
      }
    }
    else {
      if (iVar2 != 0) {
        if (iVar2 != 1) {
          return 0;
        }
        __s1 = *(char **)(param_4 + 2);
        if (*param_4 != 1) goto LAB_001e0c78;
        for (plVar8 = *(long **)(param_4 + 0x10); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
          iVar2 = strcmp(__s1,(char *)(plVar8 + 1));
          if (iVar2 == 0) goto LAB_001e0b0c;
        }
        lVar9 = *(long *)(param_4 + 0x12);
        for (plVar8 = (long *)lVar9; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
          iVar2 = strcmp(__s1,(char *)(plVar8 + 1));
          if (iVar2 == 0) goto LAB_001e0b0c;
        }
        sVar5 = strlen(__s1);
        plVar8 = malloc(sVar5 + 9);
        if (plVar8 == (long *)0x0) {
          return 0;
        }
        *plVar8 = lVar9;
        memcpy(plVar8 + 1,__s1,sVar5 + 1);
        *(long **)(param_4 + 0x12) = plVar8;
        goto LAB_001e0b0c;
      }
      puVar6 = *(undefined8 **)(param_4 + 0x12);
      if (puVar6 == (undefined8 *)0x0) {
        return 0;
      }
    }
    do {
      *(undefined8 *)(param_4 + 0x12) = *puVar6;
      *puVar6 = *(undefined8 *)(param_4 + 0x10);
      *(undefined8 **)(param_4 + 0x10) = puVar6;
      iVar3 = FUN_001e06b0(puVar6 + 1,param_4,param_7);
      puVar6 = *(undefined8 **)(param_4 + 0x12);
      if (puVar6 == (undefined8 *)0x0) {
        if (iVar3 == 0) goto LAB_001e0b90;
        break;
      }
    } while (iVar3 == 0);
    if ((*(long *)(param_4 + 0x14) == 0) ||
       (pcVar4 = (code *)__nss_lookup_function(*(long *)(param_4 + 0x14),"getnetgrent_r"),
       pcVar4 == (code *)0x0)) {
LAB_001e0b90:
      if (iVar2 != 1) {
        return 0;
      }
      __s1 = *(char **)(param_4 + 2);
LAB_001e0c78:
      *param_1 = __s1;
      *param_2 = *(undefined8 *)(param_4 + 4);
      *param_3 = *(undefined8 *)(param_4 + 6);
      return 1;
    }
  } while( true );
}

