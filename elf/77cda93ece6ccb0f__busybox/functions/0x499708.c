// 功能：功能未能确认；通过 lVar5 + lVar7 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00499708
// address: 0x499708
// body: available
// range: 0x499708-0x499803 inclusive
// range: 0x499808-0x49981f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00499708(long *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long local_8;
  
  plVar6 = param_1 + 0x71;
  local_8 = 0;
  plVar1 = (long *)FUN_00492c00("_dl_var_init",param_1,&local_8,plVar6,0,0,1,0);
  puVar2 = (undefined8 *)param_1[0x71];
  while (puVar2 != (undefined8 *)0x0) {
    while ((ulong)*(uint *)(puVar2 + 1) != 0) {
      if (plVar1 != *(long **)*puVar2) {
        uVar3 = 0;
        do {
          uVar3 = uVar3 + 1;
          if (uVar3 == *(uint *)(puVar2 + 1)) goto LAB_00499788;
        } while (plVar1 != (long *)((long *)*puVar2)[uVar3]);
      }
      plVar6 = plVar6 + 1;
      puVar2 = (undefined8 *)*plVar6;
      param_1 = plVar1;
      if (puVar2 == (undefined8 *)0x0) goto LAB_00499790;
    }
LAB_00499788:
    plVar6 = plVar6 + 1;
    puVar2 = (undefined8 *)*plVar6;
  }
LAB_00499790:
  if (local_8 != 0) {
    if (plVar1 == (long *)0x0) {
      lVar5 = 0;
    }
    else {
      lVar5 = *plVar1;
    }
    lVar7 = *(long *)(local_8 + 8);
    uVar3 = *param_1 + param_1[0x8a] & -DAT_005262b8;
    uVar4 = *param_1 + param_1[0x8a] + param_1[0x8b] & -DAT_005262b8;
    if (uVar3 != uVar4) {
      FUN_004026d0(uVar3,uVar4 - uVar3,3);
    }
    (*(code *)(lVar5 + lVar7))(&PTR_DAT_00526ca8);
    FUN_00493bf0(param_1);
  }
  return;
}

