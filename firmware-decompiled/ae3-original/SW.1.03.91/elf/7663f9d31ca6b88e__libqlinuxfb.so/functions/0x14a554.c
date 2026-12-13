// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0xe 处的操作。
// rea decompile_all
// name: FUN_0014a554
// address: 0x14a554
// body: available
// range: 0x14a554-0x14a71b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014a554(uint *param_1,uint *param_2,uint *param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int extraout_w11;
  int *piVar5;
  int *extraout_x11;
  uint extraout_w12;
  uint uVar6;
  ulong extraout_x12;
  int extraout_w13;
  int iVar7;
  int *extraout_x14;
  int *piVar8;
  byte *pbVar9;
  byte *extraout_x15;
  ulong uVar10;
  ulong extraout_x18;
  undefined4 *puVar11;
  int local_4;
  
  uVar6 = *param_2;
  uVar2 = FUN_0012f138(param_4,8,0,uVar6 * 2,0,&local_4);
  *(undefined8 *)(param_1 + 4) = uVar2;
  if (local_4 == 0) {
    uVar2 = FUN_0012f138(param_4,0x30,0,(ulong)uVar6,0,&local_4);
    *(undefined8 *)(param_1 + 2) = uVar2;
    if (local_4 == 0) {
      uVar2 = FUN_0012f138(param_4,0x20,0,uVar6 * 2 + 1,0,&local_4);
      *(undefined8 *)(param_1 + 10) = uVar2;
      if (local_4 == 0) {
        puVar3 = *(undefined4 **)(param_2 + 2);
        *param_1 = uVar6;
        param_1[1] = 0;
        *(ulong *)(param_1 + 6) = *(long *)(param_1 + 4) + (ulong)uVar6 * 8;
        param_1[8] = 0;
        puVar11 = puVar3 + (ulong)uVar6 * 3;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        puVar4 = *(undefined4 **)(param_1 + 2);
        for (; puVar3 != puVar11; puVar3 = puVar3 + 3) {
          *puVar4 = *puVar3;
          puVar4[1] = puVar3[1];
          puVar4[6] = puVar3[2];
          puVar4 = puVar4 + 0xc;
        }
        if (param_3 != (uint *)0x0) {
          uVar6 = *param_3;
          piVar5 = *(int **)(param_3 + 2);
          *(uint **)(param_1 + 0xe) = param_3;
          piVar8 = piVar5 + (ulong)uVar6 * 6;
          for (; piVar5 != piVar8; piVar5 = piVar5 + 6) {
            iVar1 = *piVar5;
            pbVar9 = *(byte **)(piVar5 + 2);
            uVar10 = 0;
            uVar6 = 0;
            for (iVar7 = 0; iVar1 != iVar7; iVar7 = iVar7 + 1) {
              if (uVar6 == 0) {
                uVar10 = (ulong)*pbVar9;
                pbVar9 = pbVar9 + 1;
                uVar6 = 0x80;
              }
              if ((uVar6 & (uint)uVar10) != 0) {
                FUN_00149e38(param_1,iVar7);
                piVar5 = extraout_x11;
                piVar8 = extraout_x14;
                pbVar9 = extraout_x15;
                uVar10 = extraout_x18;
                uVar6 = extraout_w12;
                iVar7 = extraout_w13;
              }
              uVar6 = (int)uVar6 >> 1;
            }
          }
        }
        uVar10 = (ulong)*param_1;
        if (param_1[1] != *param_1) {
          iVar7 = 0;
          while ((int)uVar10 != iVar7) {
            FUN_00149e38(param_1,iVar7);
            uVar10 = extraout_x12;
            iVar7 = extraout_w11 + 1;
          }
        }
      }
    }
  }
  return local_4;
}

