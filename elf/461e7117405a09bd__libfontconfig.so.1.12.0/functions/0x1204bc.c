// 功能：功能未能确认；可见对 strdup、FcRangeCopy 的调用。
// rea decompile_all
// name: FUN_001204bc
// address: 0x1204bc
// body: available
// range: 0x1204bc-0x1206bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_001204bc(long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  lVar3 = FUN_0011f6a0();
  if (lVar3 == 0) {
    return (undefined4 *)0x0;
  }
  switch(*(undefined4 *)(lVar3 + 0x10)) {
  case 1:
  case 2:
    pcVar4 = *(char **)(lVar3 + 0x18);
    puVar5 = (undefined4 *)FUN_0010b224(*(undefined8 *)(param_1 + 0x20));
    if (puVar5 == (undefined4 *)0x0) goto LAB_00120550;
    uVar2 = 2;
    goto LAB_0012051c;
  case 3:
    pcVar4 = *(char **)(lVar3 + 0x18);
    puVar5 = (undefined4 *)FUN_0010b224(*(undefined8 *)(param_1 + 0x20));
    if (puVar5 == (undefined4 *)0x0) goto LAB_00120550;
    uVar2 = 10;
LAB_0012051c:
    *puVar5 = uVar2;
    pcVar4 = strdup(pcVar4);
    break;
  default:
    puVar5 = (undefined4 *)0x0;
    goto LAB_00120550;
  case 5:
    uVar2 = *(undefined4 *)(lVar3 + 0x18);
    uVar1 = *(undefined4 *)(lVar3 + 0x1c);
    puVar5 = (undefined4 *)FUN_0010b224(*(undefined8 *)(param_1 + 0x20));
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 9;
      puVar5[2] = uVar2;
      puVar5[3] = uVar1;
    }
    goto LAB_00120550;
  case 7:
  case 8:
  case 9:
  case 0x12:
    puVar5 = *(undefined4 **)(lVar3 + 0x18);
    *(undefined4 *)(lVar3 + 0x10) = 0;
    goto LAB_00120550;
  case 10:
    uVar2 = *(undefined4 *)(lVar3 + 0x18);
    puVar5 = (undefined4 *)FUN_0010b224(*(undefined8 *)(param_1 + 0x20));
    if (puVar5 == (undefined4 *)0x0) goto LAB_00120550;
    *puVar5 = 0;
    goto LAB_001205a4;
  case 0xb:
    uVar7 = *(undefined8 *)(lVar3 + 0x18);
    puVar5 = (undefined4 *)FUN_0010b224(*(undefined8 *)(param_1 + 0x20));
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 1;
      *(undefined8 *)(puVar5 + 2) = uVar7;
    }
    goto LAB_00120550;
  case 0xc:
    puVar6 = *(undefined8 **)(lVar3 + 0x18);
    puVar5 = (undefined4 *)FUN_0010b224(*(undefined8 *)(param_1 + 0x20));
    if (puVar5 == (undefined4 *)0x0) goto LAB_00120550;
    *puVar5 = 3;
    pcVar4 = malloc(0x20);
    if (pcVar4 != (char *)0x0) {
      uVar7 = puVar6[1];
      *(undefined8 *)pcVar4 = *puVar6;
      *(undefined8 *)(pcVar4 + 8) = uVar7;
      uVar7 = puVar6[3];
      *(undefined8 *)(pcVar4 + 0x10) = puVar6[2];
      *(undefined8 *)(pcVar4 + 0x18) = uVar7;
    }
    break;
  case 0xd:
    uVar7 = *(undefined8 *)(lVar3 + 0x18);
    puVar5 = (undefined4 *)FUN_0010b224(*(undefined8 *)(param_1 + 0x20));
    if (puVar5 == (undefined4 *)0x0) goto LAB_00120550;
    *puVar5 = 4;
    pcVar4 = (char *)FcRangeCopy(uVar7);
    break;
  case 0xe:
    uVar2 = *(undefined4 *)(lVar3 + 0x18);
    puVar5 = (undefined4 *)FUN_0010b224(*(undefined8 *)(param_1 + 0x20));
    if (puVar5 == (undefined4 *)0x0) goto LAB_00120550;
    *puVar5 = 5;
LAB_001205a4:
    puVar5[2] = uVar2;
    goto LAB_00120550;
  case 0xf:
    uVar7 = *(undefined8 *)(lVar3 + 0x18);
    puVar5 = (undefined4 *)FUN_0010b224(*(undefined8 *)(param_1 + 0x20));
    if (puVar5 == (undefined4 *)0x0) goto LAB_00120550;
    *puVar5 = 6;
    pcVar4 = (char *)FcCharSetCopy(uVar7);
    break;
  case 0x10:
    uVar7 = *(undefined8 *)(lVar3 + 0x18);
    puVar5 = (undefined4 *)FUN_0010b224(*(undefined8 *)(param_1 + 0x20));
    if (puVar5 == (undefined4 *)0x0) goto LAB_00120550;
    *puVar5 = 7;
    pcVar4 = (char *)FcLangSetCopy(uVar7);
  }
  *(char **)(puVar5 + 2) = pcVar4;
LAB_00120550:
  FUN_00120298(param_1);
  return puVar5;
}

