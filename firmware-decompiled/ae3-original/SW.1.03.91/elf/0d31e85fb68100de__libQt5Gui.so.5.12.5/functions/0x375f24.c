// 功能：功能未能确认；检查 uVar15 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00375f24
// address: 0x375f24
// body: available
// range: 0x375f24-0x3762cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00375f24(long *param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  uint uVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  undefined1 auVar19 [16];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  uint *local_20;
  uint local_18 [6];
  
  FUN_00375b1c();
  local_20 = local_18;
  local_28 = 6;
  do {
    if (*(int *)((long)param_1 + 0x2c) == 0) {
      if (local_20 != local_18) {
        free(local_20);
      }
      return;
    }
    puVar2 = (undefined8 *)(param_1[6] + (long)*(int *)((long)param_1 + 0x2c) * 0x10 + -0x10);
    iVar14 = (int)local_28;
    if ((int)local_28 < 0) {
      iVar14 = 0;
    }
    local_38 = *puVar2;
    uStack_30 = puVar2[1];
    FUN_003729dc(&local_28,0,iVar14);
    auVar19 = FUN_00372f84(param_1,&local_38);
    piVar7 = auVar19._0_8_;
    if ((int *)param_1[3] != (int *)0x0) {
      piVar8 = piVar7;
      piVar9 = (int *)param_1[3];
      if (piVar7 == (int *)0x0) {
        do {
          piVar8 = piVar9;
          if (*(int **)(piVar9 + 4) == (int *)0x0) goto LAB_00375fd8;
          piVar9 = *(int **)(piVar9 + 4);
        } while( true );
      }
      while( true ) {
        piVar8 = (int *)FUN_0036dbe0(piVar8);
LAB_00375fd8:
        if (piVar8 == auVar19._8_8_) break;
        FUN_00372af4(param_1,&local_28,*piVar8);
      }
    }
    do {
      puVar2 = (undefined8 *)(param_1[6] + (long)*(int *)((long)param_1 + 0x2c) * 0x10 + -0x10);
      local_38 = *puVar2;
      uVar10 = puVar2[1];
      *(int *)((long)param_1 + 0x2c) = *(int *)((long)param_1 + 0x2c) + -1;
      uStack_30._4_4_ = (uint)((ulong)uVar10 >> 0x20);
      uVar13 = uStack_30._4_4_;
      uVar15 = (ulong)uStack_30._4_4_;
      uVar18 = -(ulong)(uStack_30._4_4_ >> 0x1f) & 0xffffffe000000000 | uVar15 << 5;
      uStack_30 = uVar10;
      if (*(long *)(param_1[2] + uVar18) == 0) {
        uVar10 = FUN_003736d4(param_1,uVar15,piVar7);
        lVar12 = param_1[2];
        uVar11 = FUN_0036dc50(param_1 + 4);
        *(undefined8 *)(lVar12 + uVar18) = uVar11;
        FUN_00373e28(param_1 + 3,uVar10,uVar11);
        **(uint **)(param_1[2] + uVar18) = uVar13;
      }
      else {
        FUN_00373b74(param_1 + 3,param_1[2] + uVar18);
      }
    } while ((*(int *)((long)param_1 + 0x2c) != 0) &&
            (cVar6 = FUN_0036e91c(param_1[6] + (long)*(int *)((long)param_1 + 0x2c) * 0x10 + -0x10,
                                  &local_38), cVar6 != '\0'));
    piVar8 = (int *)param_1[3];
    if (piVar8 != (int *)0x0) {
      if (piVar7 == (int *)0x0) {
        for (piVar9 = piVar8; *(int **)(piVar9 + 4) != (int *)0x0; piVar9 = *(int **)(piVar9 + 4)) {
        }
        uVar15 = 0;
      }
      else {
        piVar9 = (int *)FUN_0036dbe0(piVar7);
        uVar15 = (ulong)*(uint *)(param_1[2] + (long)*piVar7 * 0x20 + 0x18);
      }
      while (piVar9 != auVar19._8_8_) {
        lVar12 = param_1[2] + (long)*piVar9 * 0x20;
        iVar14 = (int)uVar15;
        *(int *)(lVar12 + 0x18) = iVar14;
        if (*(char *)(lVar12 + 0x1e) == '\0') {
          uVar15 = (ulong)(iVar14 + 1U);
          *(uint *)(lVar12 + 0x18) = iVar14 + 1U;
        }
        else {
          *(int *)(lVar12 + 0x18) = iVar14 + -1;
        }
        uVar18 = (ulong)*(uint *)(lVar12 + 0x18);
        if ((uVar15 & 1) == 0) {
          uVar3 = *(undefined4 *)(lVar12 + 8);
          *(undefined4 *)(lVar12 + 8) = *(undefined4 *)(lVar12 + 0xc);
          *(undefined4 *)(lVar12 + 0xc) = uVar3;
          *(byte *)(lVar12 + 0x1d) = *(byte *)(lVar12 + 0x1d) ^ 1;
        }
        piVar9 = (int *)FUN_0036dbe0();
        uVar15 = uVar18 & 0xffffffff;
      }
      if (piVar9 == (int *)0x0) {
        do {
          piVar9 = piVar8;
          if (*(int **)(piVar8 + 6) == (int *)0x0) goto LAB_00376168;
          piVar8 = *(int **)(piVar8 + 6);
        } while( true );
      }
      while( true ) {
        piVar9 = (int *)FUN_0036dc18(piVar9);
LAB_00376168:
        if (piVar9 == piVar7) break;
        FUN_00372af4(param_1,&local_28,*piVar9);
      }
    }
    if (local_28._4_4_ != 0) {
      cVar6 = FUN_0036e91c(*(long *)(*param_1 + 8) +
                           (long)*(int *)(param_1[2] +
                                          (-(ulong)(*local_20 >> 0x1f) & 0xffffffe000000000 |
                                          (ulong)*local_20 << 5) + 8) * 8,&local_38);
      if (cVar6 != '\0') {
        FUN_00372a90(&local_28);
      }
      uVar13 = (uint)(cVar6 != '\0');
      iVar14 = 0x7fffffff;
      lVar12 = (long)(int)uVar13;
      while ((int)lVar12 < local_28._4_4_) {
        lVar16 = lVar12 + 1;
        puVar1 = local_20 + lVar12;
        lVar12 = lVar12 + 2;
        iVar4 = *(int *)(param_1[2] + (long)(int)*puVar1 * 0x20 + 0xc);
        iVar5 = *(int *)(param_1[2] + (long)(int)local_20[lVar16] * 0x20 + 8);
        if (iVar4 < iVar5) {
          iVar5 = iVar4;
        }
        if (iVar5 < iVar14) {
          iVar14 = iVar5;
        }
      }
      lVar12 = ((long)(int)uVar13 + 1) * 4;
      for (; (int)uVar13 < local_28._4_4_; uVar13 = uVar13 + 2) {
        lVar17 = lVar12 + -4;
        lVar16 = param_1[2];
        *(int *)(lVar16 + (long)*(int *)((long)local_20 + lVar12) * 0x20 + 8) = iVar14;
        *(int *)(lVar16 + (long)*(int *)((long)local_20 + lVar17) * 0x20 + 0xc) = iVar14;
        *(undefined4 *)(lVar16 + (long)*(int *)((long)local_20 + lVar17) * 0x20 + 0x10) =
             *(undefined4 *)((long)local_20 + lVar12);
        piVar7 = (int *)((long)local_20 + lVar12);
        lVar12 = lVar12 + 8;
        *(undefined4 *)(lVar16 + (long)*piVar7 * 0x20 + 0x14) =
             *(undefined4 *)((long)local_20 + lVar17);
      }
    }
  } while( true );
}

