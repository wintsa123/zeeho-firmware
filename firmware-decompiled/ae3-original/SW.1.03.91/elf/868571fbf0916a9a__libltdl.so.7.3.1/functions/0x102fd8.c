// 功能：功能未能确认；可见对 lt__get_last_error、strcmp 的调用。
// rea decompile_all
// name: FUN_00102fd8
// address: 0x102fd8
// body: available
// range: 0x102fd8-0x10313f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d84d7d013d5476a62604ff36e9bd34fc1eeb7b0c0133759f2dd3c8fc2730cd53
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00102fd8(long *param_1,char *param_2,byte *param_3,long param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  char *__s1;
  long lVar6;
  long *plVar7;
  
  plVar7 = (long *)DAT_00117290;
  uVar2 = lt__get_last_error();
  for (; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
    __s1 = (char *)plVar7[2];
    if ((__s1 == param_2) ||
       (((__s1 != (char *)0x0 && (param_2 != (char *)0x0)) &&
        (iVar1 = strcmp(__s1,param_2), iVar1 == 0)))) {
      *(int *)(plVar7 + 4) = *(int *)(plVar7 + 4) + 1;
      *param_1 = (long)plVar7;
      return 0;
    }
  }
  lVar6 = *param_1;
  if (param_2 == (char *)0x0) {
    *(undefined8 *)(lVar6 + 0x10) = 0;
  }
  else {
    lVar3 = lt__strdup(param_2);
    *(long *)(lVar6 + 0x10) = lVar3;
    if (lVar3 == 0) {
      return 1;
    }
  }
  lVar3 = lt_dlloader_next(0);
  if (param_4 != 0) {
    lVar4 = param_4;
    goto LAB_0010303c;
  }
  do {
    lVar4 = lt_dlloader_get(lVar3);
LAB_0010303c:
    lVar5 = (**(code **)(lVar4 + 0x10))(*(undefined8 *)(lVar4 + 0x38),param_2,param_3);
    *(long *)(lVar6 + 0x38) = lVar5;
    if (lVar5 != 0) {
      if (param_3 != (byte *)0x0) {
        *(byte *)(lVar6 + 0x24) =
             *(byte *)(lVar6 + 0x24) & 0xf8 |
             *param_3 >> 1 & 1 | (*param_3 >> 2 & 1) << 1 | (*param_3 >> 3 & 1) << 2;
      }
      break;
    }
    if (param_4 != 0) goto LAB_0010311c;
    lVar3 = lt_dlloader_next(lVar3);
  } while (lVar3 != 0);
  if (param_4 != 0 || lVar3 != 0) {
    *(long *)(lVar6 + 8) = lVar4;
    lt__set_last_error(uVar2);
    return 0;
  }
LAB_0010311c:
  free(*(void **)(lVar6 + 0x10));
  *(undefined8 *)(lVar6 + 0x10) = 0;
  return 1;
}

