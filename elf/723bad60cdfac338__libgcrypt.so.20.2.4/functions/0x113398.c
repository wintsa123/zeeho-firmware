// 功能：功能未能确认；函数体调用了 FUN_00112f3c、FUN_00112f90。
// rea decompile_all
// name: FUN_00113398
// address: 0x113398
// body: available
// range: 0x113398-0x1135af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00113398(undefined8 *param_1)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  
  puVar5 = &DAT_001aa720;
  while (*(int *)(puVar5 + 3) == 0) {
    puVar5 = (undefined8 *)*puVar5;
    if (puVar5 == (undefined8 *)0x0) {
      return 0;
    }
  }
  do {
    iVar1 = FUN_00112f3c(puVar5,param_1);
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + -1);
      uVar2 = (ulong)iVar1;
      if (uVar2 < 8) {
        puVar4 = param_1;
        uVar6 = uVar2;
      }
      else {
        uVar3 = uVar2 - 8 >> 3;
        puVar4 = param_1;
        do {
          puVar7 = puVar4 + 1;
          *puVar4 = 0xffffffffffffffff;
          puVar4 = puVar7;
        } while (puVar7 != param_1 + uVar3 + 1);
        uVar6 = (uVar2 - 8) + uVar3 * -8;
        puVar4 = param_1 + uVar3 + 1;
      }
      puVar7 = (undefined8 *)((long)puVar4 + uVar6);
      for (; puVar4 != puVar7; puVar4 = (undefined8 *)((long)puVar4 + 1)) {
        *(undefined1 *)puVar4 = 0xff;
      }
      if (uVar2 < 8) {
        puVar4 = param_1;
        uVar6 = uVar2;
      }
      else {
        uVar3 = uVar2 - 8 >> 3;
        puVar4 = param_1;
        do {
          puVar7 = puVar4 + 1;
          *puVar4 = 0xaaaaaaaaaaaaaaaa;
          puVar4 = puVar7;
        } while (puVar7 != param_1 + uVar3 + 1);
        uVar6 = (uVar2 - 8) + uVar3 * -8;
        puVar4 = param_1 + uVar3 + 1;
      }
      puVar7 = (undefined8 *)((long)puVar4 + uVar6);
      for (; puVar4 != puVar7; puVar4 = (undefined8 *)((long)puVar4 + 1)) {
        *(undefined1 *)puVar4 = 0xaa;
      }
      if (uVar2 < 8) {
        puVar4 = param_1;
        uVar6 = uVar2;
      }
      else {
        uVar3 = uVar2 - 8 >> 3;
        puVar4 = param_1;
        do {
          puVar7 = puVar4 + 1;
          *puVar4 = 0x5555555555555555;
          puVar4 = puVar7;
        } while (puVar7 != param_1 + uVar3 + 1);
        uVar6 = (uVar2 - 8) + uVar3 * -8;
        puVar4 = param_1 + uVar3 + 1;
      }
      puVar7 = (undefined8 *)((long)puVar4 + uVar6);
      for (; puVar4 != puVar7; puVar4 = (undefined8 *)((long)puVar4 + 1)) {
        *(undefined1 *)puVar4 = 0x55;
      }
      if (uVar2 < 8) {
        puVar4 = param_1;
        uVar6 = uVar2;
      }
      else {
        uVar3 = uVar2 - 8 >> 3;
        puVar4 = param_1;
        do {
          puVar7 = puVar4 + 1;
          *puVar4 = 0;
          puVar4 = puVar7;
        } while (puVar7 != param_1 + uVar3 + 1);
        uVar6 = (uVar2 - 8) + uVar3 * -8;
        puVar4 = param_1 + uVar3 + 1;
      }
      puVar7 = (undefined8 *)((long)puVar4 + uVar6);
      for (; puVar4 != puVar7; puVar4 = (undefined8 *)((long)puVar4 + 1)) {
        *(undefined1 *)puVar4 = 0;
      }
      if (uVar2 != 0) {
        *(int *)(puVar5 + 4) = *(int *)(puVar5 + 4) - iVar1;
        *(int *)((long)puVar5 + 0x24) = *(int *)((long)puVar5 + 0x24) + -1;
      }
      *(uint *)((long)param_1 + -4) = *(uint *)((long)param_1 + -4) & 0xfffffffe;
      FUN_00112f90(puVar5,param_1 + -1);
      return 1;
    }
    do {
      puVar5 = (undefined8 *)*puVar5;
      if (puVar5 == (undefined8 *)0x0) {
        return 0;
      }
    } while (*(int *)(puVar5 + 3) == 0);
  } while( true );
}

