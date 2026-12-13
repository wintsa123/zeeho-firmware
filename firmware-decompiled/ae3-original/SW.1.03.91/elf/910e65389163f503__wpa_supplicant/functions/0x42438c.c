// 功能：功能未能确认；可见将 1 写入 param_2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_0042438c
// address: 0x42438c
// body: available
// range: 0x42438c-0x424693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0042438c(long param_1,undefined1 *param_2,ulong param_3)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  char *pcVar8;
  int iVar9;
  ulong uVar10;
  
  iVar1 = *(int *)(param_1 + 0x414);
  iVar4 = *(int *)(param_1 + 0x418);
  iVar9 = *(int *)(param_1 + 0x41c);
  if (*(int *)(param_1 + 0x410) == 2) {
    uVar6 = 0x16;
    if (*(long *)(param_1 + 0x330) != 0) {
      uVar6 = 0x28;
    }
    if (param_3 < uVar6) {
      FUN_004161dc(2,"RSN: Too short IE buffer (%lu bytes)");
      return 0xffffffff;
    }
    *param_2 = 0x30;
    *(undefined2 *)(param_2 + 2) = 1;
    iVar3 = FUN_00427310(2,iVar4);
    if (iVar3 == 0) {
LAB_00424414:
      pcVar8 = "Invalid group cipher (%d).";
      iVar9 = iVar4;
      goto LAB_00424420;
    }
    param_2[4] = (char)((uint)iVar3 >> 0x18);
    param_2[5] = (char)((uint)iVar3 >> 0x10);
    param_2[7] = (char)iVar3;
    param_2[6] = (char)((uint)iVar3 >> 8);
    *(undefined2 *)(param_2 + 8) = 1;
    uVar6 = FUN_00427310(2,iVar1);
    uVar10 = uVar6 & 0xffffffff;
    if (((int)uVar6 == 0) || ((iVar4 = FUN_00426948(iVar1), iVar4 == 0 && (iVar1 != 1)))) {
LAB_00424460:
      pcVar8 = "Invalid pairwise cipher (%d).";
      iVar9 = iVar1;
      goto LAB_00424420;
    }
    param_2[10] = (char)(uVar10 >> 0x18);
    param_2[0xb] = (char)(uVar10 >> 0x10);
    param_2[0xc] = (char)(uVar10 >> 8);
    param_2[0xd] = (char)uVar10;
    *(undefined2 *)(param_2 + 0xe) = 1;
    if (iVar9 == 1) {
      uVar5 = 0x1ac0f00;
LAB_004244b8:
      *(undefined4 *)(param_2 + 0x10) = uVar5;
      *(undefined2 *)(param_2 + 0x14) = 0;
      if (*(long *)(param_1 + 0x330) == 0) {
        puVar7 = param_2 + 0x16;
      }
      else {
        *(undefined2 *)(param_2 + 0x16) = 1;
        uVar2 = *(undefined8 *)(*(long *)(param_1 + 0x330) + 0x10);
        *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(*(long *)(param_1 + 0x330) + 8);
        *(undefined8 *)(param_2 + 0x20) = uVar2;
        puVar7 = param_2 + 0x28;
      }
      param_2[1] = (char)((long)puVar7 - (long)param_2) + -2;
      return (long)puVar7 - (long)param_2;
    }
    if (iVar9 == 2) {
      uVar5 = 0x2ac0f00;
      goto LAB_004244b8;
    }
    if (iVar9 == 0x4000) {
      uVar5 = 0x964000;
      goto LAB_004244b8;
    }
    if (iVar9 == 0x20) {
      uVar5 = 0x3ac0f00;
      goto LAB_004244b8;
    }
    if (iVar9 == 0x40) {
      uVar5 = 0x4ac0f00;
      goto LAB_004244b8;
    }
    if (iVar9 == 0x20000) {
      uVar5 = 0xcac0f00;
      goto LAB_004244b8;
    }
    if (iVar9 == 0x10000) {
      uVar5 = 0xbac0f00;
      goto LAB_004244b8;
    }
  }
  else {
    if (param_3 < 0x18) {
      return 0xffffffff;
    }
    *param_2 = 0xdd;
    *(undefined4 *)(param_2 + 2) = 0x1f25000;
    *(undefined2 *)(param_2 + 6) = 1;
    iVar3 = FUN_00427310(1,iVar4);
    if (iVar3 == 0) goto LAB_00424414;
    param_2[8] = (char)((uint)iVar3 >> 0x18);
    param_2[9] = (char)((uint)iVar3 >> 0x10);
    param_2[0xb] = (char)iVar3;
    param_2[10] = (char)((uint)iVar3 >> 8);
    *(undefined2 *)(param_2 + 0xc) = 1;
    uVar6 = FUN_00427310(1,iVar1);
    uVar10 = uVar6 & 0xffffffff;
    if (((int)uVar6 == 0) || ((iVar4 = FUN_00426948(iVar1), iVar4 == 0 && (iVar1 != 1))))
    goto LAB_00424460;
    param_2[0xe] = (char)(uVar10 >> 0x18);
    param_2[0xf] = (char)(uVar10 >> 0x10);
    param_2[0x10] = (char)(uVar10 >> 8);
    param_2[0x11] = (char)uVar10;
    *(undefined2 *)(param_2 + 0x12) = 1;
    if (iVar9 == 1) {
      uVar5 = 0x1f25000;
LAB_00424634:
      *(undefined4 *)(param_2 + 0x14) = uVar5;
      param_2[1] = 0x16;
      return 0x18;
    }
    if (iVar9 == 2) {
      uVar5 = 0x2f25000;
      goto LAB_00424634;
    }
    if (iVar9 == 0x10) {
      uVar5 = 0xf25000;
      goto LAB_00424634;
    }
    if (iVar9 == 0x4000) {
      uVar5 = 0x964000;
      goto LAB_00424634;
    }
  }
  pcVar8 = "Invalid key management type (%d).";
LAB_00424420:
  FUN_004161dc(4,pcVar8,iVar9);
  return 0xffffffff;
}

