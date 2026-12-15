// 功能：功能未能确认；检查 uVar9 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_003133a4
// address: 0x3133a4
// body: available
// range: 0x3133a4-0x31368b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x31366c to 0x30d9f4 FUN_0030d9f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003133a4(int param_1,short *param_2,long *param_3)

{
  long lVar1;
  ushort *puVar2;
  uint uVar3;
  bool bVar4;
  byte bVar5;
  ushort uVar6;
  short sVar7;
  uint uVar8;
  ulong uVar9;
  ushort *puVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  
  lVar14 = *param_3;
  if (*(int *)(lVar14 + 0xc) == 0) {
    if ((param_3[0x13] & 0xffff000000000000U) != 0xffff000000000000) {
      while (param_1 = param_1 + -1, param_1 != -1) {
        uVar6 = param_2[1];
        uVar8 = (uint)uVar6;
        if (uVar8 != 0) {
          uVar9 = FUN_0023e0bc(param_3 + 0x13);
          uVar9 = ((uVar9 & 0xffffffff | (uVar9 & 0xffffffff) << 0x18) & 0xff00ff00ff00ff) *
                  (ulong)*(byte *)(param_2 + 3);
          sVar7 = FUN_0023e22c();
          lVar13 = *(long *)(lVar14 + 0x30);
          uVar3 = (~((uint)((uVar9 >> 8 & 0xff00ff00ff00ff) + uVar9 + 0x80008000800080 >> 0x20) &
                    0xff00ff00) >> 0x18) + 1;
          lVar1 = (long)(int)param_2[2] * (long)*(int *)(lVar14 + 0x28) + (long)(int)*param_2 * 2;
          uVar9 = lVar13 + lVar1;
          if ((uVar9 & 3) != 0) {
            uVar9 = uVar9 + 2;
            uVar8 = uVar6 - 1;
            *(ushort *)(lVar13 + lVar1) =
                 sVar7 + ((ushort)((*(ushort *)(lVar13 + lVar1) & 0xfffff81f) * (uVar3 >> 2) >> 6) &
                          0xf81f | (ushort)((*(ushort *)(lVar13 + lVar1) & 0x7e0) * uVar3 >> 8) &
                                   0x7e0);
          }
          bVar4 = (uVar8 & 1) != 0;
          if (bVar4) {
            uVar8 = uVar8 - 1;
          }
          uVar11 = -(ulong)((uint)((int)uVar8 >> 1) >> 0x1f) & 0xfffffffc00000000 |
                   (ulong)(uint)((int)uVar8 >> 1) << 2;
          for (uVar12 = 0; uVar11 != uVar12; uVar12 = uVar12 + 4) {
            *(uint *)(uVar9 + uVar12) =
                 ((*(uint *)(uVar9 + uVar12) & 0x7e0f81f) * ((int)uVar3 >> 3) >> 5 & 0x7e0f81f |
                 (*(uint *)(uVar9 + uVar12) >> 5 & 0x7c0f83f) * ((int)uVar3 >> 3) & 0xf81f07e0) +
                 CONCAT22(sVar7,sVar7);
          }
          if (bVar4) {
            *(ushort *)(uVar9 + uVar11) =
                 sVar7 + ((ushort)((*(ushort *)(uVar9 + uVar11) & 0xfffff81f) * (uVar3 >> 2) >> 6) &
                          0xf81f | (ushort)((*(ushort *)(uVar9 + uVar11) & 0x7e0) * uVar3 >> 8) &
                                   0x7e0);
          }
        }
        param_2 = param_2 + 4;
      }
      return;
    }
  }
  else if (*(int *)(lVar14 + 0xc) != 3) {
    FUN_0030d9f4();
    return;
  }
  uVar8 = FUN_00316208(param_3 + 0x13);
  while (param_1 = param_1 + -1, param_1 != -1) {
    if (param_2[1] != 0) {
      bVar5 = *(byte *)(param_2 + 3);
      puVar10 = (ushort *)
                (*(long *)(*param_3 + 0x30) +
                (long)(int)param_2[2] * (long)*(int *)(*param_3 + 0x28) + (long)(int)*param_2 * 2);
      if (bVar5 == 0xff) {
        FUN_003164fc(puVar10,uVar8 & 0xffff);
      }
      else {
        uVar3 = bVar5 + 1;
        puVar2 = puVar10 + (ushort)param_2[1];
        for (; puVar10 < puVar2; puVar10 = puVar10 + 1) {
          *puVar10 = ((ushort)((uVar3 >> 2) * (uVar8 & 0xf81f) >> 6) & 0xf81f |
                     (ushort)((uVar8 & 0x7e0) * uVar3 >> 8) & 0x7e0) +
                     ((ushort)((*puVar10 & 0xfffff81f) * (0x100 - bVar5 >> 2) >> 6) & 0xf81f |
                     (ushort)((*puVar10 & 0x7e0) * (0x100 - bVar5) >> 8) & 0x7e0);
        }
      }
    }
    param_2 = param_2 + 4;
  }
  return;
}

