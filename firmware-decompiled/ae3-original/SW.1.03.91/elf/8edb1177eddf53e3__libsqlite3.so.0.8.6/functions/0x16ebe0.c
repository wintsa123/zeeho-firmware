// 功能：功能未能确认；可见将 0 写入 param_3 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_0016ebe0
// address: 0x16ebe0
// body: available
// range: 0x16ebe0-0x16f123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0016ebe0(long *param_1,long *param_2,long param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  int *piVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  char *pcVar19;
  undefined4 *puVar20;
  long lVar21;
  int iVar22;
  long lVar23;
  int iVar24;
  uint local_10;
  int local_c;
  long local_8;
  
  pcVar19 = (char *)*param_2;
  cVar5 = *pcVar19;
  if (cVar5 == '5' || cVar5 == '-') {
    local_c = FUN_0016a2f8(param_1,*(undefined8 *)(pcVar19 + 0x18),param_6);
  }
  else {
    lVar23 = param_1[2];
    local_c = param_6;
    if (cVar5 == '2') {
      FUN_0013a0f4(lVar23,0x49,0,param_6);
    }
    else {
      lVar18 = *(long *)(param_3 + 0x48);
      if ((((*(uint *)(lVar18 + 0x28) >> 10 & 1) == 0) && (*(long *)(lVar18 + 0x20) != 0)) &&
         (*(char *)(*(long *)(*(long *)(lVar18 + 0x20) + 0x38) + (long)param_4) != '\0')) {
        param_5 = (uint)(param_5 == 0);
      }
      for (lVar9 = 0; (int)lVar9 < param_4; lVar9 = lVar9 + 1) {
        puVar11 = *(undefined8 **)(*(long *)(lVar18 + 0x38) + lVar9 * 8);
        if ((puVar11 != (undefined8 *)0x0) && ((char *)*puVar11 == pcVar19)) goto LAB_0016ec30;
      }
      lVar15 = (long)param_4 << 3;
      local_10 = 0;
      lVar9 = lVar15;
      iVar7 = param_4;
      while (iVar7 < (int)(uint)*(ushort *)(lVar18 + 0x2c)) {
        iVar7 = iVar7 + 1;
        puVar11 = (undefined8 *)(*(long *)(lVar18 + 0x38) + lVar9);
        lVar9 = lVar9 + 8;
        if (*(char **)*puVar11 == pcVar19) {
          local_10 = local_10 + 1;
        }
      }
      if (((*(uint *)(pcVar19 + 4) >> 0xb & 1) == 0) ||
         (*(int *)**(undefined8 **)(pcVar19 + 0x20) == 1)) {
        iVar7 = FUN_00169dc8(param_1,pcVar19,4,0,0);
        local_8 = 0;
      }
      else {
        lVar21 = *param_1;
        lVar9 = FUN_0012a48c(lVar21,pcVar19,0);
        if (*(char *)(lVar21 + 0x61) == '\0') {
          piVar13 = (int *)0x0;
          uVar16 = 0;
          lVar17 = **(long **)(lVar9 + 0x20);
          lVar10 = *(long *)(*(long *)(lVar9 + 0x10) + 0x20);
          for (iVar7 = param_4; iVar7 < (int)(uint)*(ushort *)(lVar18 + 0x2c); iVar7 = iVar7 + 1) {
            puVar11 = *(undefined8 **)(*(long *)(lVar18 + 0x38) + lVar15);
            if (pcVar19 == (char *)*puVar11) {
              lVar14 = (long)*(int *)(puVar11 + 4) * 0x20;
              lVar2 = lVar17 + lVar14;
              if (*(long *)(lVar2 + -0x18) != 0) {
                uVar16 = FUN_0013b714(*param_1,uVar16);
                lVar14 = lVar10 + lVar14;
                lVar12 = *param_1;
                *(undefined8 *)(lVar2 + -0x18) = 0;
                piVar13 = (int *)FUN_0013b714(lVar12,piVar13,*(undefined8 *)(lVar14 + -0x18));
                *(undefined8 *)(lVar14 + -0x18) = 0;
              }
            }
            lVar15 = lVar15 + 8;
          }
          FUN_0012d23c(lVar21,lVar17);
          FUN_0012d23c(lVar21,lVar10);
          *(int **)(*(long *)(lVar9 + 0x10) + 0x20) = piVar13;
          **(undefined8 **)(lVar9 + 0x20) = uVar16;
          if ((piVar13 != (int *)0x0) && (*piVar13 == 1)) {
            uVar16 = *(undefined8 *)(piVar13 + 2);
            piVar13[2] = 0;
            piVar13[3] = 0;
            FUN_0012d1c4(lVar21);
            *(undefined8 *)(lVar9 + 0x10) = uVar16;
          }
          piVar13 = *(int **)(*(long *)(lVar9 + 0x20) + 0x48);
          if (piVar13 != (int *)0x0) {
            iVar7 = *piVar13;
            for (lVar15 = 0; (int)lVar15 < iVar7; lVar15 = lVar15 + 1) {
              *(undefined2 *)(piVar13 + lVar15 * 8 + 9) = 0;
            }
          }
        }
        if (*(char *)(lVar21 + 0x61) == '\0') {
          local_8 = FUN_0012584c(*param_1,-(ulong)(local_10 >> 0x1f) & 0xfffffffc00000000 |
                                          (ulong)local_10 << 2);
          iVar7 = FUN_00169dc8(param_1,lVar9,4,0,local_8);
          *(undefined4 *)(*param_2 + 0x2c) = *(undefined4 *)(lVar9 + 0x2c);
        }
        else {
          iVar7 = 5;
          local_8 = 0;
        }
        FUN_0012d1c4(lVar21,lVar9);
        pcVar19 = (char *)*param_2;
      }
      if (iVar7 == 4) {
        param_5 = (uint)(param_5 == 0);
      }
      uVar3 = *(undefined4 *)(pcVar19 + 0x2c);
      uVar8 = 0x20;
      if (param_5 == 0) {
        uVar8 = 0x24;
      }
      FUN_0013a0f4(lVar23,uVar8,uVar3,0);
      *(uint *)(lVar18 + 0x28) = *(uint *)(lVar18 + 0x28) | 0x800;
      if (*(int *)(param_3 + 0x38) == 0) {
        uVar8 = FUN_00139e74(*(undefined8 *)(lVar23 + 0x18));
        *(undefined4 *)(param_3 + 0x10) = uVar8;
      }
      iVar24 = *(int *)(param_3 + 0x38);
      iVar22 = local_10 + iVar24;
      lVar9 = *param_1;
      *(int *)(param_3 + 0x38) = iVar22;
      lVar9 = FUN_00137384(lVar9,*(undefined8 *)(param_3 + 0x40),(long)iVar22 * 0x14);
      *(long *)(param_3 + 0x40) = lVar9;
      if (lVar9 == 0) {
        *(undefined4 *)(param_3 + 0x38) = 0;
      }
      else {
        lVar15 = 0;
        iVar22 = 0;
        puVar20 = (undefined4 *)(lVar9 + (long)iVar24 * 0x14);
        uVar6 = 4;
        if (param_5 == 0) {
          uVar6 = 5;
        }
        while( true ) {
          iVar24 = (int)lVar15;
          if ((int)(uint)*(ushort *)(lVar18 + 0x2c) <= param_4 + iVar24) break;
          if ((char *)**(undefined8 **)(*(long *)(lVar18 + 0x38) + (param_4 + lVar15) * 8) ==
              pcVar19) {
            iVar1 = iVar24 + param_6;
            if (iVar7 == 1) {
              uVar8 = FUN_0013a0f4(lVar23,0x81,uVar3,iVar1);
            }
            else {
              if (local_8 == 0) {
                uVar8 = 0;
              }
              else {
                uVar8 = *(undefined4 *)(local_8 + (long)iVar22 * 4);
                iVar22 = iVar22 + 1;
              }
              uVar8 = FUN_0013a098(lVar23,0x5a,uVar3,uVar8,iVar1);
            }
            puVar20[1] = uVar8;
            FUN_0013a76c(lVar23,0x32,iVar1);
            if (param_4 == param_4 + iVar24) {
              *puVar20 = uVar3;
              *(undefined1 *)(puVar20 + 4) = uVar6;
              if ((param_4 + iVar24 < 1) ||
                 (uVar4 = *(uint *)(lVar18 + 0x28), (uVar4 >> 10 & 1) != 0)) {
                puVar20[3] = 0;
              }
              else {
                puVar20[2] = (param_6 - param_4) - iVar24;
                puVar20[3] = param_4;
                *(uint *)(lVar18 + 0x28) = uVar4 | 0x40000;
              }
            }
            else {
              *(undefined1 *)(puVar20 + 4) = 0xab;
            }
            puVar20 = puVar20 + 5;
          }
          lVar15 = lVar15 + 1;
        }
      }
      FUN_001269e8(*param_1,local_8);
    }
  }
LAB_0016ec30:
  FUN_001161d0(param_3,param_2);
  return local_c;
}

