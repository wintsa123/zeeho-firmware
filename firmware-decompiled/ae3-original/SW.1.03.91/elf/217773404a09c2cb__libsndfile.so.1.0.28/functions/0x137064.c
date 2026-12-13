// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x2f90 处的操作。
// rea decompile_all
// name: FUN_00137064
// address: 0x137064
// body: available
// range: 0x137064-0x13733f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00137064(long param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  code *pcVar6;
  long lVar7;
  
  if (0x3ff < *(int *)(param_1 + 0x2fc4) - 1U) {
    FUN_0012b2d0(param_1,"double64_init : internal error : channels = %d\n");
    return 0x1e;
  }
  if (*(int *)(param_1 + 0x30c4) == 0) {
    iVar4 = 0x23;
  }
  else {
    FUN_0012b2d0(param_1,"Using IEEE replacement code for double.\n");
    iVar4 = 0x45;
  }
  iVar3 = *(int *)(param_1 + 0x2fc4) << 3;
  *(int *)(param_1 + 0x3048) = iVar3;
  if ((*(uint *)(param_1 + 0x121c) & 0xffffffdf) != 0x10) goto LAB_0013717c;
  iVar1 = iVar4 + *(int *)(param_1 + 0x2f8c);
  if (iVar1 == 0x10000056) {
LAB_00137264:
    *(undefined4 *)(param_1 + 0x2f90) = 1;
LAB_00137228:
    *(undefined1 **)(param_1 + 0x30c8) = &LAB_001377f4;
    *(undefined1 **)(param_1 + 0x30d0) = &LAB_001376f8;
    *(undefined1 **)(param_1 + 0x30d8) = &LAB_00137624;
    pcVar6 = (code *)&LAB_00137554;
LAB_0013714c:
    *(code **)(param_1 + 0x30e0) = pcVar6;
  }
  else {
    if (iVar1 < 0x10000057) {
      if (iVar1 != 0x10000034) {
        if (iVar1 != 0x10000045) {
          if (iVar1 != 0x10000023) goto LAB_0013717c;
          goto LAB_0013711c;
        }
LAB_00137224:
        *(undefined4 *)(param_1 + 0x2f90) = 0;
        goto LAB_00137228;
      }
LAB_00137258:
      *(undefined4 *)(param_1 + 0x2f90) = 1;
LAB_00137120:
      *(undefined1 **)(param_1 + 0x30c8) = &LAB_00136978;
      *(undefined1 **)(param_1 + 0x30d0) = &LAB_00136870;
      *(undefined1 **)(param_1 + 0x30d8) = &LAB_001367a8;
      pcVar6 = FUN_00136da4;
      goto LAB_0013714c;
    }
    if (iVar1 == 0x20000034) {
LAB_0013711c:
      *(undefined4 *)(param_1 + 0x2f90) = 0;
      goto LAB_00137120;
    }
    if (iVar1 < 0x20000035) {
      if (iVar1 == 0x20000023) goto LAB_00137258;
    }
    else {
      if (iVar1 == 0x20000045) goto LAB_00137264;
      if (iVar1 == 0x20000056) goto LAB_00137224;
    }
  }
LAB_0013717c:
  if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) != 0x20) goto LAB_00137290;
  iVar4 = iVar4 + *(int *)(param_1 + 0x2f8c);
  if (iVar4 == 0x10000056) {
LAB_0013732c:
    *(undefined4 *)(param_1 + 0x2f90) = 1;
LAB_001372f0:
    *(undefined1 **)(param_1 + 0x30e8) = &LAB_00137df8;
    *(undefined1 **)(param_1 + 0x30f0) = &LAB_00137cd4;
    *(undefined1 **)(param_1 + 0x30f8) = &LAB_00137bf4;
    puVar5 = &LAB_00137b0c;
  }
  else {
    if (iVar4 < 0x10000057) {
      if (iVar4 != 0x10000034) {
        if (iVar4 != 0x10000045) {
          if (iVar4 != 0x10000023) goto LAB_00137290;
          goto LAB_001371d0;
        }
LAB_001372ec:
        *(undefined4 *)(param_1 + 0x2f90) = 0;
        goto LAB_001372f0;
      }
LAB_00137320:
      *(undefined4 *)(param_1 + 0x2f90) = 1;
    }
    else {
      if (iVar4 != 0x20000034) {
        if (0x20000034 < iVar4) {
          if (iVar4 != 0x20000045) {
            if (iVar4 != 0x20000056) goto LAB_00137290;
            goto LAB_001372ec;
          }
          goto LAB_0013732c;
        }
        if (iVar4 != 0x20000023) goto LAB_00137290;
        goto LAB_00137320;
      }
LAB_001371d0:
      *(undefined4 *)(param_1 + 0x2f90) = 0;
    }
    *(undefined1 **)(param_1 + 0x30e8) = &LAB_00136e44;
    *(undefined1 **)(param_1 + 0x30f0) = &LAB_00136f54;
    *(undefined1 **)(param_1 + 0x30f8) = &LAB_001366bc;
    puVar5 = &LAB_00136cb8;
  }
  *(undefined1 **)(param_1 + 0x3100) = puVar5;
LAB_00137290:
  lVar7 = *(long *)(param_1 + 0x3030);
  if (lVar7 < *(long *)(param_1 + 0x3018)) {
    lVar2 = *(long *)(param_1 + 0x3018) - lVar7;
    if (0 < *(long *)(param_1 + 0x3040)) {
      lVar2 = *(long *)(param_1 + 0x3040) - lVar7;
    }
    *(long *)(param_1 + 0x3038) = lVar2;
  }
  else {
    *(undefined8 *)(param_1 + 0x3038) = 0;
  }
  lVar7 = 0;
  if ((long)iVar3 != 0) {
    lVar7 = *(long *)(param_1 + 0x3038) / (long)iVar3;
  }
  *(long *)(param_1 + 0x2fb8) = lVar7;
  return 0;
}

