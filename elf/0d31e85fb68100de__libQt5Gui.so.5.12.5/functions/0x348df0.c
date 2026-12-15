// 功能：功能未能确认；可见对 realloc、sqrt 的调用。
// rea decompile_all
// name: FUN_00348df0
// address: 0x348df0
// body: available
// range: 0x348df0-0x349207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00348df0(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auVar4 [8];
  bool bVar5;
  int *piVar6;
  int *piVar7;
  long lVar8;
  void *pvVar9;
  double dVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined1 auVar18 [12];
  int local_38 [4];
  int local_28 [2];
  undefined1 local_20 [8];
  undefined8 local_18;
  double local_10;
  long local_8;
  
  if (param_2 == param_3) {
    iVar14 = -1;
  }
  else {
    piVar6 = (int *)FUN_0034d960();
    piVar7 = (int *)FUN_0034d960(param_1,param_3);
    if ((-1 < *piVar6) && (-1 < *piVar7)) {
      local_10 = (double)CONCAT44(local_10._4_4_,*piVar6);
      lVar8 = FUN_0034d928(param_1);
      local_10 = (double)((ulong)local_10 & 0xffffffff);
      local_8 = CONCAT44(local_8._4_4_,(uint)(*(int *)(lVar8 + 0xc) == param_2));
      do {
        iVar14 = local_10._0_4_;
        lVar8 = FUN_0034d928(param_1,(ulong)local_10 & 0xffffffff);
        if (param_2 == *(int *)(lVar8 + 0xc)) {
          bVar5 = param_3 == *(int *)(lVar8 + 0x10);
LAB_00348e90:
          if (bVar5) {
            if (-1 < iVar14) {
              return iVar14;
            }
            break;
          }
        }
        else if (param_3 == *(int *)(lVar8 + 0xc)) {
          bVar5 = param_2 == *(int *)(lVar8 + 0x10);
          goto LAB_00348e90;
        }
        auVar18 = FUN_00348754(param_1,&local_10);
        local_10 = auVar18._0_8_;
        local_8 = CONCAT44(local_8._4_4_,auVar18._8_4_);
        FUN_0034d97c(&local_10);
      } while (local_10._0_4_ != *piVar6);
    }
    if (*param_1 < param_1[1] + 1) {
      if (*param_1 != 0) goto LAB_00348ee4;
      iVar14 = 1;
      while( true ) {
        *param_1 = iVar14;
LAB_00348ee4:
        iVar14 = *param_1;
        if (param_1[1] + 1 <= iVar14) break;
        iVar14 = iVar14 << 1;
      }
      pvVar9 = realloc(*(void **)(param_1 + 2),(long)iVar14 * 0x38);
      *(void **)(param_1 + 2) = pvVar9;
    }
    iVar14 = param_1[1];
    lVar8 = *(long *)(param_1 + 2) + (long)iVar14 * 0x38;
    *(undefined8 *)(*(long *)(param_1 + 2) + (long)iVar14 * 0x38) = 0;
    *(undefined4 *)(lVar8 + 8) = 0;
    *(int *)(lVar8 + 0xc) = param_2;
    *(int *)(lVar8 + 0x10) = param_3;
    *(undefined8 *)(lVar8 + 0x18) = 0;
    *(undefined8 *)(lVar8 + 0x20) = 0;
    *(undefined4 *)(lVar8 + 0x28) = 0xffffffff;
    *(undefined4 *)(lVar8 + 0x30) = 0xffffffff;
    param_1[1] = iVar14 + 1;
    dVar10 = (double)FUN_0034d944(param_1,param_2);
    lVar8 = FUN_0034d944(param_1,param_3);
    lVar11 = FUN_0034d90c(param_1,iVar14);
    local_20 = *(undefined1 (*) [8])(lVar8 + 8);
    local_18 = *(undefined8 *)(lVar8 + 0x10);
    dVar17 = *(double *)((long)dVar10 + 8);
    local_8 = *(undefined8 *)((long)dVar10 + 0x10);
    local_10 = dVar17;
    dVar15 = (double)FUN_0020da94(local_20,&local_10);
    if (dVar15 == 0.0) {
      dVar16 = 0.0;
      if (0.0 < dVar17) {
        dVar16 = 64.0;
      }
    }
    else if (dVar17 == 0.0) {
      dVar16 = 32.0;
      if (0.0 < dVar15) {
        dVar16 = 96.0;
      }
    }
    else {
      dVar16 = sqrt(dVar17 * dVar17 + dVar15 * dVar15);
      dVar15 = dVar15 * (1.0 / dVar16);
      if (0.0 <= (1.0 / dVar16) * dVar17) {
        dVar16 = dVar15 * 32.0 + 64.0;
      }
      else if (0.0 <= dVar15) {
        dVar16 = 128.0 - dVar15 * 32.0;
      }
      else {
        dVar16 = dVar15 * -32.0;
      }
    }
    *(double *)(lVar11 + 0x18) = dVar16;
    dVar16 = dVar16 + 64.0;
    if (128.0 <= dVar16) {
      dVar16 = dVar16 - 128.0;
    }
    *(double *)(lVar11 + 0x20) = dVar16;
    local_10 = dVar10;
    local_8 = lVar8;
    lVar8 = 0;
    local_38[0] = 1;
    local_38[1] = 0;
    while( true ) {
      piVar6 = (int *)(&local_10)[lVar8];
      if (*piVar6 < 0) {
        lVar12 = lVar11 + (long)local_38[lVar8] * 4;
        *piVar6 = iVar14;
        *(int *)(lVar12 + 0x28) = iVar14;
        *(int *)(lVar12 + 0x30) = iVar14;
      }
      else {
        puVar1 = (undefined4 *)(lVar11 + 0x10);
        if (local_38[lVar8] == 1) {
          puVar1 = (undefined4 *)(lVar11 + 0xc);
        }
        auVar18 = FUN_00348b50(param_1,*puVar1,iVar14);
        local_28[0] = auVar18._8_4_;
        local_38[2] = auVar18._0_4_;
        local_38[3] = auVar18._4_4_;
        lVar12 = FUN_0034d90c(param_1,auVar18._0_8_ & 0xffffffff);
        auVar18 = FUN_00348754(param_1,local_38 + 2);
        _local_20 = auVar18;
        FUN_00347908(&local_18);
        auVar4 = local_20;
        uVar3 = local_20._0_4_;
        lVar13 = FUN_0034d90c(param_1,(ulong)auVar4 & 0xffffffff);
        iVar2 = local_38[2];
        *(int *)(lVar12 + ((long)local_28[0] + (long)local_38[3] * 2) * 4 + 0x28) = iVar14;
        *(int *)(lVar13 + ((long)(int)local_18 + (long)(int)local_20._4_4_ * 2) * 4 + 0x28) = iVar14
        ;
        auVar18 = FUN_00348754(param_1,local_38 + 2);
        local_28[0] = auVar18._8_4_;
        local_38[2] = auVar18._0_4_;
        local_38[3] = auVar18._4_4_;
        auVar18 = FUN_00348754(param_1,local_20);
        local_20 = auVar18._0_8_;
        local_18 = CONCAT44(local_18._4_4_,auVar18._8_4_);
        FUN_00347908(local_28);
        FUN_00347908(&local_18);
        *(int *)(lVar11 + ((long)local_28[0] + (long)local_38[3] * 2) * 4 + 0x28) = iVar2;
        *(undefined4 *)(lVar11 + ((long)(int)local_18 + (long)(int)local_20._4_4_ * 2) * 4 + 0x28) =
             uVar3;
      }
      if (lVar8 != 0) break;
      lVar8 = 1;
    }
  }
  return iVar14;
}

