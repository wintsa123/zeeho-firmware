// 功能：功能未能确认；可见将 6 写入 puVar5 偏移 5 处的操作。
// rea decompile_all
// name: FUN_0012e6c4
// address: 0x12e6c4
// body: available
// range: 0x12e6c4-0x12e927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012e6c4(long *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  undefined2 *puVar14;
  byte local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulong local_18;
  uint local_10;
  long *local_8;
  
  lVar1 = param_1[0x44];
  lVar11 = param_1[0x4d];
  if (((*(int *)((long)param_1 + 0x174) == 0) || (*(int *)(lVar11 + 0x3c) != 0)) ||
     (iVar2 = FUN_0012dccc(), iVar2 != 0)) {
    if (*(int *)(lVar11 + 0x10) == 0) {
      local_40 = *(undefined8 *)(lVar11 + 0x28);
      local_28 = *(undefined8 *)param_1[5];
      local_20 = ((undefined8 *)param_1[5])[1];
      uVar6 = *(ulong *)(lVar11 + 0x18);
      uVar8 = (ulong)*(uint *)(lVar11 + 0x20);
      uStack_38 = *(undefined8 *)(lVar11 + 0x30);
      local_30 = *(undefined4 *)(lVar11 + 0x38);
      local_8 = param_1;
      for (lVar9 = 0; (int)lVar9 < (int)param_1[0x3d]; lVar9 = lVar9 + 1) {
        puVar14 = *(undefined2 **)(param_2 + lVar9 * 8);
        lVar10 = (long)*(int *)((long)param_1 + lVar9 * 4 + 0x1ec);
        lVar13 = *(long *)(lVar11 + ((long)*(int *)(param_1[lVar10 + 0x38] + 0x14) + 8) * 8);
        if ((int)uVar8 < 8) {
          iVar2 = FUN_0011df60(&local_28,uVar6,uVar8,0);
          if (iVar2 == 0) goto LAB_0012e728;
          uVar8 = (ulong)local_10;
          uVar6 = local_18;
          if (7 < (int)local_10) goto LAB_0012e80c;
          iVar2 = 1;
LAB_0012e8c4:
          uVar3 = FUN_0011e0ac(&local_28,uVar6,uVar8,lVar13,iVar2);
          if ((int)uVar3 < 0) goto LAB_0012e728;
          uVar6 = local_18;
          uVar7 = local_10;
        }
        else {
LAB_0012e80c:
          uVar3 = *(uint *)(lVar13 + (uVar6 >> ((ulong)((int)uVar8 - 8) & 0x3f) & 0xff) * 4 + 0x128)
          ;
          iVar2 = (int)uVar3 >> 8;
          if (8 < iVar2) goto LAB_0012e8c4;
          uVar3 = uVar3 & 0xff;
          uVar7 = (int)uVar8 - iVar2;
        }
        uVar8 = (ulong)uVar7;
        uVar12 = 0;
        if (uVar3 != 0) {
          if ((int)uVar7 < (int)uVar3) {
            iVar2 = FUN_0011df60(&local_28,uVar6,uVar8,uVar3);
            if (iVar2 == 0) goto LAB_0012e728;
            uVar6 = local_18;
            uVar7 = local_10;
          }
          uVar8 = (ulong)(uVar7 - uVar3);
          uVar7 = (1 << (ulong)(uVar3 & 0x1f)) - 1U & (uint)(uVar6 >> (uVar8 & 0x3f));
          uVar12 = (-1 << (ulong)(uVar3 & 0x1f)) + 1 + uVar7;
          if (1 << (ulong)(uVar3 - 1 & 0x1f) <= (int)uVar7) {
            uVar12 = uVar7;
          }
        }
        iVar2 = *(int *)((long)&local_40 + lVar10 * 4 + 4);
        if (iVar2 < 0) {
          if ((int)uVar12 < -0x80000000 - iVar2) goto LAB_0012e8f4;
        }
        else if (0x7fffffff - iVar2 < (int)uVar12) {
LAB_0012e8f4:
          puVar5 = (undefined8 *)*param_1;
          *(undefined4 *)(puVar5 + 5) = 6;
          (*(code *)*puVar5)(param_1);
        }
        local_44 = (byte)lVar1;
        *(uint *)((long)&local_40 + lVar10 * 4 + 4) = iVar2 + uVar12;
        *puVar14 = (short)((long)(int)(iVar2 + uVar12) << ((ulong)local_44 & 0x3f));
      }
      puVar5 = (undefined8 *)param_1[5];
      *puVar5 = local_28;
      puVar5[1] = local_20;
      *(ulong *)(lVar11 + 0x18) = uVar6;
      *(int *)(lVar11 + 0x20) = (int)uVar8;
      *(undefined8 *)(lVar11 + 0x28) = local_40;
      *(undefined8 *)(lVar11 + 0x30) = uStack_38;
      *(undefined4 *)(lVar11 + 0x38) = local_30;
    }
    *(int *)(lVar11 + 0x3c) = *(int *)(lVar11 + 0x3c) + -1;
    uVar4 = 1;
  }
  else {
LAB_0012e728:
    uVar4 = 0;
  }
  return uVar4;
}

