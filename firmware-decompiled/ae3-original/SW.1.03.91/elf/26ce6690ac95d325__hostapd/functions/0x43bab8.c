// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0043bab8
// address: 0x43bab8
// body: available
// range: 0x43bab8-0x43bc2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043bab8(long param_1)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  void *pvVar6;
  
  FUN_00426024(&LAB_00439d38,param_1,0xffffffffffffffff);
  if (*(long **)(param_1 + 0x128) != (long *)0x0) {
    for (plVar2 = (long *)**(long **)(param_1 + 0x128); plVar2 != (long *)0x0;
        plVar2 = (long *)*plVar2) {
      if (plVar2[0xd] != 0) {
        FUN_00439bbc(param_1,plVar2[0xd],0);
        free((void *)plVar2[0xd]);
        plVar2[0xd] = 0;
      }
    }
  }
  if (*(long **)(param_1 + 0x130) != (long *)0x0) {
    for (plVar2 = (long *)**(long **)(param_1 + 0x130); plVar2 != (long *)0x0;
        plVar2 = (long *)*plVar2) {
      if (plVar2[7] != 0) {
        FUN_00439bbc(param_1,plVar2[7],0);
        free((void *)plVar2[7]);
        plVar2[7] = 0;
      }
    }
  }
  if (*(undefined8 **)(param_1 + 0x128) != (undefined8 *)0x0) {
    puVar3 = (void *)**(undefined8 **)(param_1 + 0x128);
    puVar5 = (undefined8 *)0x0;
    while (puVar3 != (void *)0x0) {
      pvVar6 = (void *)*puVar3;
      iVar1 = FUN_00426024(&LAB_00439c38,param_1,puVar3);
      puVar4 = puVar3;
      if (0 < iVar1) {
        if (puVar5 == (undefined8 *)0x0) {
          **(undefined8 **)(param_1 + 0x128) = pvVar6;
        }
        else {
          *puVar5 = pvVar6;
        }
        free(puVar3);
        puVar4 = puVar5;
      }
      puVar3 = pvVar6;
      puVar5 = puVar4;
    }
  }
  if (*(undefined8 **)(param_1 + 0x130) != (undefined8 *)0x0) {
    puVar3 = (void *)**(undefined8 **)(param_1 + 0x130);
    puVar5 = (undefined8 *)0x0;
    while (puVar3 != (void *)0x0) {
      pvVar6 = (void *)*puVar3;
      iVar1 = FUN_00426024(&LAB_00439cb8,param_1,puVar3);
      puVar4 = puVar3;
      if (0 < iVar1) {
        if (puVar5 == (undefined8 *)0x0) {
          **(undefined8 **)(param_1 + 0x130) = pvVar6;
        }
        else {
          *puVar5 = pvVar6;
        }
        free(puVar3);
        puVar4 = puVar5;
      }
      puVar3 = pvVar6;
      puVar5 = puVar4;
    }
  }
  return;
}

