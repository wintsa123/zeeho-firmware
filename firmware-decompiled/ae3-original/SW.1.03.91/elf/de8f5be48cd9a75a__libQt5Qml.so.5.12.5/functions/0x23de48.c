// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0023de48
// address: 0x23de48
// body: available
// range: 0x23de48-0x23df73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0023de48(long param_1,undefined8 param_2,long param_3,undefined1 *param_4)

{
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long local_18;
  long local_10;
  undefined8 uStack_8;
  
  if (*(uint *)(param_1 + 0x10) < *(uint *)(param_1 + 0x14)) {
    FUN_001c0778(&local_10);
    puVar6 = *(undefined8 **)(param_1 + 8);
    if ((puVar6 != (undefined8 *)0x0) && (cVar2 = FUN_001c05cc(puVar6), cVar2 == '\0')) {
      puVar6 = (undefined8 *)0x0;
    }
    puVar7 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar7 + 1;
    if ((puVar6 == (undefined8 *)0x0) || (cVar2 = FUN_00212538(puVar6), cVar2 == '\0')) {
      *puVar7 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x23df74);
      (*pcVar1)();
    }
    plVar5 = (long *)*puVar6;
    *puVar7 = plVar5;
    uVar4 = (**(code **)(*(long *)(*plVar5 + 0x10) + 0x38))
                      (puVar7,(ulong)*(uint *)(param_1 + 0x10) | 0x3800000000000,puVar7,0);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    if (param_3 != 0 || param_4 != (undefined1 *)0x0) {
      FUN_0022de24(&local_18,&local_10);
      if (param_3 == 0) {
        param_3 = local_18;
      }
      uVar3 = FUN_002235b0(param_2,uVar4,param_3);
      if (param_4 != (undefined1 *)0x0) {
        *param_4 = uVar3;
      }
    }
    *(undefined8 *)(local_10 + 8) = uStack_8;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

