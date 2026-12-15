// 功能：功能未能确认；根据 param_2[0x2c] 分派处理分支。
// rea decompile_all
// name: FUN_004074f8
// address: 0x4074f8
// body: available
// range: 0x4074f8-0x40783f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_004074f8(long param_1,uint *param_2)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  short extraout_w8;
  long lVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  lVar13 = *(long *)(param_2 + 0x24);
  uVar9 = FUN_00406174(param_1 + 2,param_1);
  uVar6 = *(uint *)(lVar13 + 0xac);
  uVar8 = FUN_00401ed4(uVar9,*(undefined4 *)(*(long *)(lVar13 + 0xc0) + (ulong)uVar6 * 0x14));
  puVar5 = &DAT_00466bd0;
  if (uVar8 < CONCAT11(*(undefined1 *)(param_1 + 4),*(undefined1 *)(param_1 + 5))) {
    puVar5 = (undefined1 *)(param_1 + 4 + (ulong)uVar8 * 4 + 2);
  }
  if (CONCAT11(puVar5[2],puVar5[3]) != 0) {
    FUN_004005b0(param_2,uVar6,1);
    cVar7 = FUN_00404ab0(param_2);
    if (cVar7 != '\0') {
      uVar9 = FUN_00406174(param_1 + 2,param_1);
      uVar6 = *param_2;
      lVar15 = (ulong)uVar6 * 0x14;
      uVar8 = FUN_00401ed4(uVar9,*(undefined4 *)(*(long *)(lVar13 + 0xc0) + lVar15));
      puVar3 = &DAT_00466bd0;
      if (uVar8 < CONCAT11(*(undefined1 *)(param_1 + 4),*(undefined1 *)(param_1 + 5))) {
        puVar3 = (undefined1 *)(param_1 + 4 + (ulong)uVar8 * 4 + 2);
      }
      if (CONCAT11(*puVar3,puVar3[1]) != 0) {
        uVar8 = *(uint *)(lVar13 + 0xac);
        FUN_003fffd0(lVar13,uVar8,uVar6);
        lVar14 = (ulong)uVar8 * 0x14;
        puVar4 = &DAT_00466bd0;
        if (CONCAT11(puVar5[2],puVar5[3]) != 0) {
          puVar4 = (undefined1 *)(param_1 + (ulong)CONCAT11(puVar5[2],puVar5[3]));
        }
        FUN_00407310(puVar4,param_2,*(undefined4 *)(*(long *)(lVar13 + 0xc0) + lVar14),&local_8,
                     &local_4);
        puVar5 = &DAT_00466bd0;
        if (CONCAT11(*puVar3,puVar3[1]) != 0) {
          puVar5 = (undefined1 *)(param_1 + (ulong)CONCAT11(*puVar3,puVar3[1]));
        }
        FUN_00407310(puVar5,param_2,*(undefined4 *)(*(long *)(lVar13 + 0xc0) + lVar15),&local_10,
                     &local_c);
        lVar10 = *(long *)(lVar13 + 0xd0);
        if (param_2[0x2c] - 4 < 4) {
          lVar1 = lVar10 + lVar14;
          lVar2 = lVar10 + lVar15;
          switch(param_2[0x2c]) {
          case 4:
            *(int *)(lVar10 + lVar14) = *(int *)(lVar1 + 8) + local_8;
            *(int *)(lVar10 + lVar15) = *(int *)(lVar10 + lVar15) - (local_10 + *(int *)(lVar2 + 8))
            ;
            *(int *)(lVar2 + 8) = -local_10;
            break;
          case 5:
            *(int *)(lVar10 + lVar14) = *(int *)(lVar10 + lVar14) - (local_8 + *(int *)(lVar1 + 8));
            *(int *)(lVar1 + 8) = -local_8;
            *(int *)(lVar10 + lVar15) = *(int *)(lVar2 + 8) + local_10;
            break;
          case 6:
            *(int *)(lVar1 + 4) = *(int *)(lVar1 + 0xc) + local_4;
            iVar11 = *(int *)(lVar2 + 0xc);
            *(int *)(lVar2 + 0xc) = -local_c;
            *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) - (local_c + iVar11);
            break;
          case 7:
            iVar11 = *(int *)(lVar1 + 0xc);
            *(int *)(lVar1 + 0xc) = -local_4;
            *(int *)(lVar1 + 4) = *(int *)(lVar1 + 4) - (local_4 + iVar11);
            *(int *)(lVar2 + 4) = local_c;
          }
        }
        iVar11 = local_10 - local_8;
        iVar12 = local_c - local_4;
        if ((param_2[0x30] & 1) == 0) {
          iVar11 = -iVar11;
          iVar12 = -iVar12;
          uVar16 = uVar6;
        }
        else {
          uVar16 = uVar8;
          uVar8 = uVar6;
        }
        FUN_003ffc20(lVar10,uVar16,param_2[0x2c],uVar8);
        lVar10 = lVar10 + (ulong)uVar16 * 0x14;
        *(short *)(lVar10 + 0x10) = extraout_w8 - (short)uVar16;
        *(undefined1 *)(lVar10 + 0x12) = 2;
        *(uint *)(lVar13 + 0x74) = *(uint *)(lVar13 + 0x74) | 8;
        if ((param_2[0x2c] & 0xfffffffe) == 4) {
          *(int *)(lVar10 + 0xc) = iVar12;
        }
        else {
          *(int *)(lVar10 + 8) = iVar11;
        }
        *(uint *)(lVar13 + 0xac) = uVar6;
        return cVar7;
      }
    }
  }
  return '\0';
}

