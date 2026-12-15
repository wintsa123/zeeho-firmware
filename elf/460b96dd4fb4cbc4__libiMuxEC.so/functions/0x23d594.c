// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x15 处的操作。
// rea decompile_all
// name: FUN_0023d594
// address: 0x23d594
// body: available
// range: 0x23d594-0x23d597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0023d594(long *param_1,undefined8 param_2)

{
  long *plVar1;
  code *pcVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  
  *(undefined4 *)(param_1 + 0x15) = 0;
  uVar4 = (*(code *)param_1[2])(param_2);
  uVar8 = (ulong)*(uint *)((long)param_1 + 0x24);
  uVar5 = 0;
  if (uVar8 != 0) {
    uVar5 = uVar4 / uVar8;
  }
  uVar8 = uVar4 - uVar5 * uVar8;
  param_1[0xc] = param_1[0xc] + 1;
  if (uVar8 < *(uint *)(param_1 + 4)) {
    uVar5 = (ulong)*(uint *)((long)param_1 + 0x1c);
    uVar8 = 0;
    if (uVar5 != 0) {
      uVar8 = uVar4 / uVar5;
    }
    uVar8 = uVar4 - uVar8 * uVar5;
  }
  pcVar2 = (code *)param_1[1];
  puVar7 = *(undefined8 **)(*param_1 + (long)(int)uVar8 * 8);
  plVar1 = (long *)(*param_1 + (long)(int)uVar8 * 8);
  do {
    if (puVar7 == (undefined8 *)0x0) {
LAB_0023d648:
      param_1[0x13] = param_1[0x13] + 1;
      return 0;
    }
    uVar8 = puVar7[2];
    param_1[0x14] = param_1[0x14] + 1;
    if (uVar4 == uVar8) {
      uVar6 = *puVar7;
      param_1[0xd] = param_1[0xd] + 1;
      iVar3 = (*pcVar2)(uVar6,param_2);
      if (iVar3 == 0) {
        if ((undefined8 *)*plVar1 != (undefined8 *)0x0) {
          uVar6 = *(undefined8 *)*plVar1;
          param_1[0x12] = param_1[0x12] + 1;
          return uVar6;
        }
        goto LAB_0023d648;
      }
    }
    plVar1 = puVar7 + 1;
    puVar7 = (undefined8 *)puVar7[1];
  } while( true );
}

