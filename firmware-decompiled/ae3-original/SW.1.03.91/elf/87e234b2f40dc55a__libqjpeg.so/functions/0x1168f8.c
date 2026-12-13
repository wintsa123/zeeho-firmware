// 功能：功能未能确认；根据 *(undefined4 *)((long)param_1 + 0x3c) 分派处理分支。
// rea decompile_all
// name: FUN_001168f8
// address: 0x1168f8
// body: available
// range: 0x11667c-0x11695f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001168f8(long *param_1)

{
  long lVar1;
  int iVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  
  switch(*(undefined4 *)((long)param_1 + 0x3c)) {
  case 0:
    uVar5 = 0;
    break;
  case 1:
    uVar5 = 1;
    break;
  case 2:
  case 3:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    uVar5 = 3;
    break;
  case 4:
    uVar5 = 4;
    break;
  case 5:
    uVar5 = 5;
    break;
  default:
    puVar6 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar6 + 5) = 10;
                    /* WARNING: Could not recover jumptable at 0x0011695c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar6)();
    return;
  }
  iVar2 = *(int *)((long)param_1 + 0x24);
  if (iVar2 != 100) {
    puVar6 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar6 + 5) = 0x15;
    *(int *)((long)puVar6 + 0x2c) = iVar2;
    (*(code *)*puVar6)();
  }
  *(undefined4 *)(param_1 + 0xc) = uVar5;
  *(undefined4 *)((long)param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  switch(uVar5) {
  case 0:
    iVar2 = (int)param_1[7];
    *(int *)((long)param_1 + 0x5c) = iVar2;
    if (9 < iVar2 - 1U) {
      puVar6 = (undefined8 *)*param_1;
      *(undefined4 *)(puVar6 + 5) = 0x1b;
      *(int *)((long)puVar6 + 0x2c) = iVar2;
      *(undefined4 *)(puVar6 + 6) = 10;
      (*(code *)*puVar6)(param_1);
    }
    iVar2 = *(int *)((long)param_1 + 0x5c);
    for (lVar4 = 0; (int)lVar4 < iVar2; lVar4 = lVar4 + 1) {
      lVar1 = param_1[0xd] + lVar4 * 0x60;
      *(int *)(param_1[0xd] + lVar4 * 0x60) = (int)lVar4;
      *(undefined8 *)(lVar1 + 8) = 0x100000001;
      *(undefined8 *)(lVar1 + 0x10) = 0;
      *(undefined4 *)(lVar1 + 0x18) = 0;
    }
    break;
  case 1:
    puVar3 = (undefined4 *)param_1[0xd];
    *(undefined4 *)((long)param_1 + 0x5c) = 1;
    *(undefined4 *)((long)param_1 + 0x144) = 1;
    *puVar3 = 1;
    *(undefined8 *)(puVar3 + 2) = 0x100000001;
    *(undefined8 *)(puVar3 + 4) = 0;
    puVar3[6] = 0;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0x2a) = 1;
    *(undefined4 *)((long)param_1 + 0x5c) = 3;
    puVar3 = (undefined4 *)param_1[0xd];
    *puVar3 = 0x52;
    *(undefined8 *)(puVar3 + 2) = 0x100000001;
    *(undefined8 *)(puVar3 + 4) = 0;
    puVar3[6] = 0;
    puVar3[0x18] = 0x47;
    *(undefined8 *)(puVar3 + 0x1a) = 0x100000001;
    *(undefined8 *)(puVar3 + 0x1c) = 0;
    puVar3[0x1e] = 0;
    puVar3[0x30] = 0x42;
    *(undefined8 *)(puVar3 + 0x32) = 0x100000001;
    *(undefined8 *)(puVar3 + 0x34) = 0;
    puVar3[0x36] = 0;
    break;
  case 3:
    puVar3 = (undefined4 *)param_1[0xd];
    *(undefined4 *)((long)param_1 + 0x144) = 1;
    *(undefined4 *)((long)param_1 + 0x5c) = 3;
    *(undefined8 *)(puVar3 + 2) = 0x200000002;
    *(undefined8 *)(puVar3 + 4) = 0;
    *puVar3 = 1;
    puVar3[6] = 0;
    puVar3[0x18] = 2;
    *(undefined8 *)(puVar3 + 0x1a) = 0x100000001;
    *(undefined8 *)(puVar3 + 0x1c) = 0x100000001;
    puVar3[0x1e] = 1;
    puVar3[0x30] = 3;
    *(undefined8 *)(puVar3 + 0x32) = 0x100000001;
    *(undefined8 *)(puVar3 + 0x34) = 0x100000001;
    puVar3[0x36] = 1;
    break;
  case 4:
    *(undefined4 *)(param_1 + 0x2a) = 1;
    *(undefined4 *)((long)param_1 + 0x5c) = 4;
    puVar3 = (undefined4 *)param_1[0xd];
    puVar3[0x18] = 0x4d;
    *puVar3 = 0x43;
    *(undefined8 *)(puVar3 + 2) = 0x100000001;
    *(undefined8 *)(puVar3 + 4) = 0;
    puVar3[6] = 0;
    *(undefined8 *)(puVar3 + 0x1a) = 0x100000001;
    *(undefined8 *)(puVar3 + 0x1c) = 0;
    puVar3[0x1e] = 0;
    puVar3[0x30] = 0x59;
    *(undefined8 *)(puVar3 + 0x32) = 0x100000001;
    *(undefined8 *)(puVar3 + 0x34) = 0;
    puVar3[0x36] = 0;
    puVar3[0x48] = 0x4b;
    *(undefined8 *)(puVar3 + 0x4a) = 0x100000001;
    goto LAB_0011680c;
  case 5:
    puVar3 = (undefined4 *)param_1[0xd];
    *(undefined4 *)(param_1 + 0x2a) = 1;
    *(undefined4 *)((long)param_1 + 0x5c) = 4;
    *puVar3 = 1;
    *(undefined8 *)(puVar3 + 2) = 0x200000002;
    *(undefined8 *)(puVar3 + 4) = 0;
    puVar3[6] = 0;
    puVar3[0x18] = 2;
    *(undefined8 *)(puVar3 + 0x1a) = 0x100000001;
    *(undefined8 *)(puVar3 + 0x1c) = 0x100000001;
    puVar3[0x1e] = 1;
    puVar3[0x30] = 3;
    *(undefined8 *)(puVar3 + 0x32) = 0x100000001;
    *(undefined8 *)(puVar3 + 0x34) = 0x100000001;
    puVar3[0x36] = 1;
    puVar3[0x48] = 4;
    *(undefined8 *)(puVar3 + 0x4a) = 0x200000002;
LAB_0011680c:
    *(undefined8 *)(puVar3 + 0x4c) = 0;
    puVar3[0x4e] = 0;
    break;
  default:
    puVar6 = (undefined8 *)*param_1;
    *(undefined4 *)(puVar6 + 5) = 0xb;
                    /* WARNING: Could not recover jumptable at 0x001168f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar6)(param_1);
    return;
  }
  return;
}

