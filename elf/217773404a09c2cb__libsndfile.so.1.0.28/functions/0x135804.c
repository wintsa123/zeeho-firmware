// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x2f90 处的操作。
// rea decompile_all
// name: FUN_00135804
// address: 0x135804
// body: available
// range: 0x135804-0x135aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00135804(long param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  long lVar6;
  
  if (*(int *)(param_1 + 0x2fc4) < 1) {
    FUN_0012b2d0(param_1,"float32_init : internal error : channels = %d\n");
    return 0x1e;
  }
  if (*(int *)(param_1 + 0x30c4) == 0) {
    iVar4 = 0x12;
  }
  else {
    FUN_0012b2d0(param_1,"Using IEEE replacement code for float.\n");
    iVar4 = 0x34;
  }
  iVar3 = *(int *)(param_1 + 0x2fc4) * 4;
  *(int *)(param_1 + 0x3048) = iVar3;
  if ((*(uint *)(param_1 + 0x121c) & 0xffffffdf) != 0x10) goto LAB_00135918;
  iVar1 = iVar4 + *(int *)(param_1 + 0x2f8c);
  if (iVar1 == 0x10000045) {
LAB_001359d4:
    *(undefined4 *)(param_1 + 0x2f90) = 1;
LAB_001359dc:
    *(undefined1 **)(param_1 + 0x30c8) = &LAB_00135f34;
    *(undefined1 **)(param_1 + 0x30d0) = &LAB_00135e34;
    *(undefined1 **)(param_1 + 0x30d8) = &LAB_00135d60;
    puVar5 = &LAB_00135c80;
LAB_001358e8:
    *(undefined1 **)(param_1 + 0x30e0) = puVar5;
  }
  else {
    if (iVar1 < 0x10000046) {
      if (iVar1 == 0x10000023) {
LAB_001359c8:
        *(undefined4 *)(param_1 + 0x2f90) = 1;
        goto LAB_001358bc;
      }
      if (iVar1 != 0x10000034) {
        if (iVar1 != 0x10000012) goto LAB_00135918;
        goto LAB_001358b8;
      }
LAB_001359c0:
      *(undefined4 *)(param_1 + 0x2f90) = 0;
      goto LAB_001359dc;
    }
    if (iVar1 == 0x20000023) {
LAB_001358b8:
      *(undefined4 *)(param_1 + 0x2f90) = 0;
LAB_001358bc:
      *(undefined1 **)(param_1 + 0x30c8) = &LAB_00134f54;
      *(undefined1 **)(param_1 + 0x30d0) = &LAB_00134e4c;
      *(undefined1 **)(param_1 + 0x30d8) = &LAB_00135730;
      puVar5 = &LAB_00135360;
      goto LAB_001358e8;
    }
    if (iVar1 < 0x20000024) {
      if (iVar1 == 0x20000012) goto LAB_001359c8;
    }
    else {
      if (iVar1 == 0x20000034) goto LAB_001359d4;
      if (iVar1 == 0x20000045) goto LAB_001359c0;
    }
  }
LAB_00135918:
  if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) != 0x20) goto LAB_00135a2c;
  iVar4 = iVar4 + *(int *)(param_1 + 0x2f8c);
  if (iVar4 == 0x10000045) {
LAB_00135aa4:
    *(undefined4 *)(param_1 + 0x2f90) = 1;
LAB_00135aac:
    *(undefined1 **)(param_1 + 0x30e8) = &LAB_00136430;
    *(undefined1 **)(param_1 + 0x30f0) = &LAB_00136310;
    *(undefined1 **)(param_1 + 0x30f8) = &LAB_00136228;
    puVar5 = &LAB_00136128;
  }
  else {
    if (iVar4 < 0x10000046) {
      if (iVar4 == 0x10000023) goto LAB_00135a98;
      if (iVar4 == 0x10000034) {
LAB_00135a90:
        *(undefined4 *)(param_1 + 0x2f90) = 0;
        goto LAB_00135aac;
      }
      if (iVar4 != 0x10000012) goto LAB_00135a2c;
LAB_0013596c:
      *(undefined4 *)(param_1 + 0x2f90) = 0;
    }
    else {
      if (iVar4 == 0x20000023) goto LAB_0013596c;
      if (0x20000023 < iVar4) {
        if (iVar4 != 0x20000034) {
          if (iVar4 != 0x20000045) goto LAB_00135a2c;
          goto LAB_00135a90;
        }
        goto LAB_00135aa4;
      }
      if (iVar4 != 0x20000012) goto LAB_00135a2c;
LAB_00135a98:
      *(undefined4 *)(param_1 + 0x2f90) = 1;
    }
    *(undefined1 **)(param_1 + 0x30e8) = &LAB_00135624;
    *(undefined1 **)(param_1 + 0x30f0) = &LAB_00135518;
    *(undefined1 **)(param_1 + 0x30f8) = &LAB_00135274;
    puVar5 = &LAB_0013542c;
  }
  *(undefined1 **)(param_1 + 0x3100) = puVar5;
LAB_00135a2c:
  lVar6 = *(long *)(param_1 + 0x3030);
  if (lVar6 < *(long *)(param_1 + 0x3018)) {
    lVar2 = *(long *)(param_1 + 0x3018) - lVar6;
    if (0 < *(long *)(param_1 + 0x3040)) {
      lVar2 = *(long *)(param_1 + 0x3040) - lVar6;
    }
    *(long *)(param_1 + 0x3038) = lVar2;
  }
  else {
    *(undefined8 *)(param_1 + 0x3038) = 0;
  }
  if (iVar3 < 1) {
    lVar6 = 0;
  }
  else {
    lVar6 = 0;
    if ((long)iVar3 != 0) {
      lVar6 = *(long *)(param_1 + 0x3038) / (long)iVar3;
    }
  }
  *(long *)(param_1 + 0x2fb8) = lVar6;
  return 0;
}

