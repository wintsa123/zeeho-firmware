// 功能：功能未能确认；可见将 0x3e 写入 DAT_005297a8 的操作。
// rea decompile_all
// name: FUN_00415010
// address: 0x415010
// body: available
// range: 0x415010-0x41505b inclusive
// range: 0x415060-0x4150a3 inclusive
// range: 0x4150a8-0x4151df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00415010(ulong param_1,ulong param_2)

{
  int *piVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if (DAT_00529de8 != (int *)0x0) {
    for (piVar1 = DAT_00529de8; piVar1 < DAT_00529de8 + DAT_00529e10 * 0xe; piVar1 = piVar1 + 0xe) {
      if (*piVar1 == 7) {
        uVar4 = *(ulong *)(piVar1 + 0xc);
        uVar10 = *(undefined8 *)(piVar1 + 4);
        uVar9 = *(undefined8 *)(piVar1 + 8);
        uVar5 = *(ulong *)(piVar1 + 10);
        if (param_2 < uVar4) {
          param_2 = uVar4;
        }
        if (uVar4 == 0) goto LAB_004150b4;
        uVar6 = (uVar4 - 1) + param_1;
        param_1 = 0;
        if (uVar4 != 0) {
          param_1 = uVar6 / uVar4;
        }
        uVar6 = uVar4;
        goto LAB_004150bc;
      }
    }
  }
  uVar10 = 0;
  uVar9 = 0;
  uVar5 = 0;
LAB_004150b4:
  uVar4 = 1;
  uVar6 = 0;
LAB_004150bc:
  lVar7 = uVar4 * param_1;
  lVar3 = FUN_0045ff88(DAT_00525220 + 0x6f0 + uVar5 + param_2 + lVar7);
  puVar2 = PTR_DAT_005267d0;
  puVar8 = (undefined8 *)(lVar3 + param_2 + 0x6ef & -param_2);
  DAT_005297a8 = 0x3e;
  DAT_005297d0 = 1;
  DAT_005297c8 = (undefined8 *)((long)puVar8 + lVar7);
  *(long *)(PTR_DAT_005267d0 + 0x438) = lVar7;
  FUN_00401d00((undefined8 *)((long)puVar8 + lVar7),uVar10,uVar9);
  *puVar8 = &DAT_005297b8;
  tpidr_el0 = puVar8;
  DAT_00529ba8 = &DAT_00526ee8;
  DAT_00526f10 = puVar2;
  DAT_005297a0 = 1;
  DAT_00526ee8 = 0x40;
  *(undefined8 *)(puVar2 + 0x410) = uVar10;
  *(undefined8 *)(puVar2 + 0x418) = uVar9;
  *(ulong *)(puVar2 + 0x420) = uVar5;
  *(ulong *)(puVar2 + 0x428) = uVar6;
  *(undefined8 *)(puVar2 + 0x440) = 1;
  uVar4 = 1;
  if (uVar6 != 0) {
    lVar3 = uVar5 + uVar6;
    uVar5 = 0;
    if (uVar6 != 0) {
      uVar5 = (lVar3 - 1U) / uVar6;
    }
    uVar4 = uVar6;
  }
  DAT_00529790 = lVar7 + uVar4 * uVar5;
  if (param_2 < 0x10) {
    param_2 = 0x10;
  }
  DAT_00525220 = DAT_00525220 + 0xf + DAT_00529790 & 0xfffffffffffffff0;
  DAT_00529798 = param_2;
  DAT_00529bb8 = 1;
  return;
}

