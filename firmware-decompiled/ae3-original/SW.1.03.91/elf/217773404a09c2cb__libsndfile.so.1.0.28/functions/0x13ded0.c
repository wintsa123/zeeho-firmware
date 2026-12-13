// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_0013ded0
// address: 0x13ded0
// body: available
// range: 0x13ded0-0x13e093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013ded0(long param_1,int param_2)

{
  void *pvVar1;
  code *pcVar2;
  
  pvVar1 = *(void **)(param_1 + 0x3050);
  if (param_2 == 0x10) {
    if (*(int *)(param_1 + 0x30a0) == 500) {
      if (pvVar1 != (void *)0x0) {
        if (*(long *)((long)pvVar1 + 0x30) != 0) {
          *(long *)(param_1 + 0x30c8) = *(long *)((long)pvVar1 + 0x30);
        }
        if (*(long *)((long)pvVar1 + 0x38) != 0) {
          *(long *)(param_1 + 0x30d0) = *(long *)((long)pvVar1 + 0x38);
        }
        if (*(long *)((long)pvVar1 + 0x40) != 0) {
          *(long *)(param_1 + 0x30d8) = *(long *)((long)pvVar1 + 0x40);
        }
        if (*(long *)((long)pvVar1 + 0x48) != 0) {
          *(long *)(param_1 + 0x30e0) = *(long *)((long)pvVar1 + 0x48);
        }
      }
    }
    else if (*(int *)(param_1 + 0x30a0) != 0) {
      if (pvVar1 == (void *)0x0) {
        pvVar1 = calloc(1,0x2070);
        *(void **)(param_1 + 0x3050) = pvVar1;
        if (pvVar1 == (void *)0x0) {
          return 0x11;
        }
      }
      switch(*(uint *)(param_1 + 0x2fc8) & 0xffff) {
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
        *(undefined8 *)((long)pvVar1 + 0x30) = *(undefined8 *)(param_1 + 0x30c8);
        *(undefined1 **)(param_1 + 0x30c8) = &LAB_0013d9e0;
        break;
      case 6:
      case 7:
        *(undefined8 *)((long)pvVar1 + 0x38) = *(undefined8 *)(param_1 + 0x30d0);
        *(undefined1 **)(param_1 + 0x30d0) = &LAB_0013dec8;
      }
    }
  }
  else if (param_2 == 0x20) {
    if (*(int *)(param_1 + 0x3088) == 500) {
      if (pvVar1 == (void *)0x0) {
        return 0;
      }
      if (*(long *)((long)pvVar1 + 0x50) != 0) {
        *(long *)(param_1 + 0x30e8) = *(long *)((long)pvVar1 + 0x50);
      }
      if (*(long *)((long)pvVar1 + 0x58) != 0) {
        *(long *)(param_1 + 0x30f0) = *(long *)((long)pvVar1 + 0x58);
      }
      if (*(long *)((long)pvVar1 + 0x60) != 0) {
        *(long *)(param_1 + 0x30f8) = *(long *)((long)pvVar1 + 0x60);
      }
      pcVar2 = *(code **)((long)pvVar1 + 0x68);
      if (pcVar2 == (code *)0x0) {
        return 0;
      }
    }
    else {
      if (*(int *)(param_1 + 0x3088) == 0) {
        return 0;
      }
      if (pvVar1 == (void *)0x0) {
        pvVar1 = calloc(1,0x2070);
        *(void **)(param_1 + 0x3050) = pvVar1;
        if (pvVar1 == (void *)0x0) {
          return 0x11;
        }
      }
      if ((*(uint *)(param_1 + 0x2fc8) & 0xffff) - 6 < 2) {
        *(code **)(param_1 + 0x30f0) = FUN_0013db08;
      }
      *(undefined8 *)((long)pvVar1 + 0x50) = *(undefined8 *)(param_1 + 0x30e8);
      *(code **)(param_1 + 0x30e8) = FUN_0013d9e8;
      *(undefined8 *)((long)pvVar1 + 0x58) = *(undefined8 *)(param_1 + 0x30f0);
      *(code **)(param_1 + 0x30f0) = FUN_0013db08;
      *(undefined8 *)((long)pvVar1 + 0x60) = *(undefined8 *)(param_1 + 0x30f8);
      *(code **)(param_1 + 0x30f8) = FUN_0013dc40;
      *(undefined8 *)((long)pvVar1 + 0x68) = *(undefined8 *)(param_1 + 0x3100);
      pcVar2 = FUN_0013dd84;
    }
    *(code **)(param_1 + 0x3100) = pcVar2;
  }
  return 0;
}

