// 功能：功能未能确认；函数体调用了 FUN_0012cf58、FUN_0012cec4。
// rea decompile_all
// name: FUN_0012d26c
// address: 0x12d26c
// body: available
// range: 0x12d26c-0x12d4cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012d26c(long param_1,undefined8 *param_2)

{
  short *psVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  short *psVar15;
  ulong local_b8;
  ulong local_b0;
  ulong local_a8;
  short local_a0 [80];
  
  uVar4 = *(undefined4 *)(param_1 + 0x1d8);
  lVar8 = *(long *)(param_1 + 0x230);
  iVar2 = (*(int *)(param_1 + 0x1d0) - *(int *)(param_1 + 0x1cc)) + 1;
  uVar3 = (*(undefined8 **)(param_1 + 0x28))[1];
  *(undefined8 *)(lVar8 + 0x30) = **(undefined8 **)(param_1 + 0x28);
  *(undefined8 *)(lVar8 + 0x38) = uVar3;
  if ((*(int *)(param_1 + 0x13c) != 0) && (*(int *)(lVar8 + 0x80) == 0)) {
    FUN_0012cf58(lVar8,*(undefined4 *)(lVar8 + 0x84));
  }
  iVar5 = (**(code **)(lVar8 + 0x20))
                    (*param_2,&DAT_00131068 + *(int *)(param_1 + 0x1cc),iVar2,uVar4,local_a0,
                     &local_b0);
  lVar14 = *(long *)(lVar8 + 0x78) + (ulong)*(uint *)(lVar8 + 0x70);
  local_b8 = local_a8;
  uVar13 = local_b0;
  psVar15 = local_a0;
  do {
    uVar9 = 0;
    uVar10 = 0;
    while( true ) {
      if (uVar13 == 0) {
        if (0 < (int)(uVar10 | (uint)((long)local_a0 + ((long)iVar2 * 2 - (long)psVar15) >> 1)) ||
            (int)uVar9 != 0) {
          iVar2 = *(int *)(lVar8 + 0x6c) + 1;
          uVar10 = (int)uVar9 + *(int *)(lVar8 + 0x70);
          *(int *)(lVar8 + 0x6c) = iVar2;
          *(uint *)(lVar8 + 0x70) = uVar10;
          if ((iVar2 == 0x7fff) || (0x3a9 < uVar10)) {
            FUN_0012cec4(lVar8);
          }
        }
        puVar7 = *(undefined8 **)(param_1 + 0x28);
        *puVar7 = *(undefined8 *)(lVar8 + 0x30);
        puVar7[1] = *(undefined8 *)(lVar8 + 0x38);
        if (*(int *)(param_1 + 0x13c) != 0) {
          if (*(int *)(lVar8 + 0x80) == 0) {
            *(int *)(lVar8 + 0x80) = *(int *)(param_1 + 0x13c);
            *(uint *)(lVar8 + 0x84) = *(int *)(lVar8 + 0x84) + 1U & 7;
          }
          *(int *)(lVar8 + 0x80) = *(int *)(lVar8 + 0x80) + -1;
        }
        return 1;
      }
      uVar12 = 0;
      while( true ) {
        uVar6 = uVar13 & 1;
        uVar13 = uVar13 >> 1;
        iVar11 = (int)uVar12;
        if (uVar6 != 0) break;
        uVar12 = (ulong)(iVar11 + 1);
      }
      uVar10 = uVar10 + iVar11;
      psVar1 = psVar15 + iVar11;
      uVar12 = local_b8 >> (uVar12 & 0x3f);
      while (0xf < (int)uVar10 && psVar1 <= local_a0 + iVar5) {
        FUN_0012cec4(lVar8);
        uVar10 = uVar10 - 0x10;
        FUN_0012ce3c(lVar8,*(undefined4 *)(lVar8 + 0x68),0xf0);
        if (*(int *)(lVar8 + 0x28) == 0) {
          FUN_0012ce7c(lVar8,lVar14,uVar9);
        }
        uVar9 = 0;
        lVar14 = *(long *)(lVar8 + 0x78);
      }
      local_b8 = uVar12 >> 1;
      psVar15 = psVar1 + 1;
      if (*psVar1 < 2) break;
      *(byte *)(lVar14 + uVar9) = (byte)*psVar1 & 1;
      uVar9 = (ulong)((int)uVar9 + 1);
    }
    FUN_0012cec4(lVar8);
    FUN_0012ce3c(lVar8,*(undefined4 *)(lVar8 + 0x68),uVar10 * 0x10 + 1);
    FUN_0012ca88(lVar8,(uint)uVar12 & 1);
    if (*(int *)(lVar8 + 0x28) == 0) {
      FUN_0012ce7c(lVar8,lVar14,uVar9);
    }
    lVar14 = *(long *)(lVar8 + 0x78);
  } while( true );
}

