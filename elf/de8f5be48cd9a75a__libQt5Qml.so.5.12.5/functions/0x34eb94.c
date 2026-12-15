// 功能：功能未能确认；函数体调用了 FUN_001c02cc、FUN_0034bca0。
// rea decompile_all
// name: FUN_0034eb94
// address: 0x34eb94
// body: available
// range: 0x34eb94-0x34eefb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034eb94(long param_1,long *param_2,long param_3,long param_4)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  int *piVar16;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined8 *local_48;
  undefined8 local_40;
  int local_38;
  undefined4 uStack_34;
  int aiStack_30 [12];
  
  lVar7 = 0;
  iVar14 = *(int *)(param_1 + 0x22c);
  while (lVar7 = lVar7 + 1, (int)lVar7 < iVar14) {
    aiStack_30[lVar7] = 0;
  }
  lVar11 = *param_2;
  iVar14 = 0;
  lVar7 = *(long *)(lVar11 + 0x10);
  iVar6 = *(int *)(lVar11 + 4);
  for (piVar16 = (int *)(lVar11 + lVar7); lVar1 = param_1 + 0x208,
      piVar16 != (int *)(lVar11 + lVar7 + (long)iVar6 * 0x38); piVar16 = piVar16 + 0xe) {
    for (; uVar2 = *(undefined4 *)(param_1 + 0x22c), iVar14 < piVar16[3]; iVar14 = iVar14 + 1) {
      puVar8 = (undefined8 *)FUN_001c02cc(lVar1,iVar14);
      FUN_0034bca0(*puVar8,uVar2,aiStack_30);
    }
    lVar15 = 1;
    while( true ) {
      if (*(int *)(param_1 + 0x22c) <= (int)(uint)lVar15) break;
      if (((uint)piVar16[1] >> (ulong)((uint)lVar15 & 0x1f) & 1) != 0) {
        local_38 = piVar16[2];
        uStack_34 = 0;
        local_40 = CONCAT44(*piVar16,piVar16[lVar15 + 3]);
        FUN_001b8d00(*(long *)(param_3 + 8) + lVar15 * 8,&local_40);
        aiStack_30[lVar15] = aiStack_30[lVar15] + *piVar16;
      }
      lVar15 = lVar15 + 1;
    }
    iVar5 = iVar14;
    if ((piVar16[1] & 1U) != 0) {
      if ((param_4 != 0) && (-1 < piVar16[2])) {
        FUN_0035575c(auStack_68,param_4,piVar16 + 2);
        FUN_003561cc(auStack_60,lVar1,0,piVar16[3]);
        FUN_0033c564(auStack_58,auStack_60);
        FUN_003558c4(auStack_58,auStack_68);
        FUN_003561cc(auStack_50,lVar1,piVar16[3],0xffffffff);
        FUN_0033c564(&local_48,auStack_58);
        FUN_003558c4(&local_48,auStack_50);
        puVar8 = local_48;
        local_48 = &QListData::shared_null;
        local_40 = *(undefined8 *)(param_1 + 0x208);
        *(undefined8 **)(param_1 + 0x208) = puVar8;
        FUN_0033c4ec(&local_40);
        FUN_0033c4ec(&local_48);
        FUN_0033c4ec(auStack_50);
        FUN_0033c4ec(auStack_58);
        FUN_0033c4ec(auStack_60);
        FUN_0033c4ec(auStack_68);
      }
      if ((piVar16[1] & 0xffffffeU) == 0) {
        iVar5 = piVar16[3] + *piVar16;
      }
      else {
        while( true ) {
          if (piVar16[3] + *piVar16 <= iVar5) break;
          plVar9 = (long *)FUN_001c02cc(lVar1,iVar5);
          lVar15 = *plVar9;
          lVar13 = *(long *)(lVar15 + 0x48);
          uVar4 = piVar16[1] & 0xffffffeU | *(uint *)(lVar15 + 100);
          *(uint *)(lVar15 + 100) = uVar4;
          if (lVar13 != 0) {
            iVar3 = *(int *)(param_1 + 0x22c);
            for (lVar10 = 1; (int)(uint)lVar10 < iVar3; lVar10 = lVar10 + 1) {
              iVar12 = piVar16[lVar10 + 3];
              if (((int)uVar4 >> ((uint)lVar10 & 0x1f) & 1U) != 0) {
                iVar12 = iVar12 + (iVar5 - iVar14);
              }
              *(int *)(lVar13 + lVar10 * 4 + 0x20) = iVar12;
            }
          }
          lVar13 = FUN_001c2f98(lVar15 + 0x38);
          if (lVar13 != 0) {
            iVar3 = *(int *)(param_1 + 0x22c);
            for (lVar10 = 1; (int)(uint)lVar10 < iVar3; lVar10 = lVar10 + 1) {
              iVar12 = piVar16[lVar10 + 3];
              if ((*(int *)(lVar15 + 100) >> ((uint)lVar10 & 0x1f) & 1U) != 0) {
                iVar12 = iVar12 + (iVar5 - iVar14);
              }
              *(int *)(lVar13 + lVar10 * 4 + 0x1c) = iVar12;
            }
          }
          iVar5 = iVar5 + 1;
        }
      }
    }
    iVar14 = iVar5;
  }
  FUN_0033c564(&local_40,lVar1);
  for (; iVar6 = FUN_001c02bc(&local_40), iVar14 < iVar6; iVar14 = iVar14 + 1) {
    puVar8 = (undefined8 *)FUN_001c02cc(&local_40,iVar14);
    FUN_0034bca0(*puVar8,*(undefined4 *)(param_1 + 0x22c),aiStack_30);
  }
  FUN_0033c4ec(&local_40);
  return;
}

