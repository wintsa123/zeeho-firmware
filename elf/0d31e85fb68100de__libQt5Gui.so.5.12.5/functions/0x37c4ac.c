// 功能：功能未能确认；检查条件 *param_4 == 0。
// rea decompile_all
// name: FUN_0037c4ac
// address: 0x37c4ac
// body: available
// range: 0x37c4ac-0x37c843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0037c4ac(long param_1,undefined8 param_2,long param_3,int *param_4)

{
  long lVar1;
  byte bVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  uint uVar10;
  undefined8 extraout_x10;
  long extraout_x11;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  int local_78;
  int iStack_74;
  undefined8 local_70;
  undefined8 local_68;
  int iStack_60;
  uint local_5c;
  
  if ((((param_4[3] <= *(int *)(param_3 + 4)) || (param_4[4] <= *(int *)(param_3 + 8))) ||
      (*(int *)(param_3 + 0xc) <= param_4[1])) || (*(int *)(param_3 + 0x10) <= param_4[2])) {
    return '\0';
  }
  lVar11 = *(long *)(param_4 + 6);
  if (*param_4 == 0) {
    if ((*(byte *)(lVar11 + 0x39) & 1) == 0) {
      return '\0';
    }
    lVar12 = *(long *)(param_3 + 0x18);
    if (lVar12 == lVar11) {
      return '\0';
    }
    bVar2 = *(byte *)(lVar11 + 0x38);
    if ((uint)bVar2 == (uint)*(byte *)(lVar12 + 0x38)) {
      uVar10 = 1;
      lVar14 = *(long *)(*(long *)(param_1 + 0x18) + 8);
      for (lVar13 = 8; lVar13 != (ulong)(bVar2 + 1) * 4 + 8; lVar13 = lVar13 + 4) {
        uVar5 = FUN_0037d310(lVar14 + (long)*(int *)(lVar11 + lVar13) * 8,
                             lVar14 + (long)*(int *)(lVar12 + lVar13) * 8);
        uVar10 = uVar5 & uVar10;
      }
      lVar13 = 0;
      uVar5 = 1;
      do {
        lVar1 = lVar12 + lVar13;
        lVar7 = (ulong)bVar2 * 4 - lVar13;
        lVar13 = lVar13 + 4;
        uVar6 = FUN_0037d310(lVar14 + (long)*(int *)(lVar11 + lVar7 + 8) * 8,
                             lVar14 + (long)*(int *)(lVar1 + 8) * 8);
        uVar5 = uVar6 & uVar5;
      } while ((ulong)bVar2 * 4 + 4 != lVar13);
      if (uVar10 != 0 || uVar5 != 0) {
        return '\0';
      }
    }
    else if (*(byte *)(lVar12 + 0x38) != 1) goto LAB_0037c6b8;
    if (bVar2 != 1) {
LAB_0037c6b8:
      local_68 = &iStack_60;
      local_70 = 0xc;
      piVar3 = local_68;
      while (piVar8 = piVar3, local_68 != piVar8) {
        piVar3 = piVar8 + -2;
        if (piVar3 != (int *)0x0) {
          *piVar3 = 0;
          piVar8[-1] = 0;
        }
      }
      lVar13 = param_1 + 0x18;
      FUN_0037c260(lVar13,&local_70,lVar12);
      FUN_0037c260(lVar13,&local_70,*(undefined8 *)(param_4 + 6));
      lVar14 = 0;
      do {
        if (local_70._4_4_ <= (int)lVar14) {
          if (1 < *(byte *)(lVar11 + 0x38)) {
            FUN_0037bdc8(param_1,param_2,param_4);
          }
          if (*(byte *)(lVar12 + 0x38) < 2) {
            cVar4 = FUN_0037c4ac(param_1,param_2,param_3,*(undefined8 *)(param_4 + 6));
            if (cVar4 == '\0') {
              cVar4 = FUN_0037c4ac(param_1,param_2,param_3,*(undefined8 *)(param_4 + 8));
            }
          }
          else {
            cVar4 = '\x01';
            FUN_0037bdc8(param_1,param_2,param_3);
          }
          goto LAB_0037c768;
        }
        FUN_0037a310(lVar13,local_68 + lVar14 * 2,*(undefined8 *)(param_3 + 0x18));
        uVar9 = FUN_0037a310(lVar13,extraout_x1,*(undefined8 *)(param_4 + 6));
      } while (((int)extraout_x10 < (int)((ulong)uVar9 >> 0x20)) &&
              (lVar14 = extraout_x11 + 1, (int)uVar9 < (int)((ulong)extraout_x10 >> 0x20)));
      cVar4 = '\0';
LAB_0037c768:
      if (local_68 == &iStack_60) {
        return cVar4;
      }
      free(local_68);
      return cVar4;
    }
    lVar13 = *(long *)(*(long *)(param_1 + 0x18) + 8);
    FUN_0037a790(&local_70,lVar13 + (long)*(int *)(lVar12 + 8) * 8,
                 lVar13 + (long)*(int *)(lVar12 + 0xc) * 8,lVar13 + (long)*(int *)(lVar11 + 8) * 8,
                 lVar13 + (long)*(int *)(lVar11 + 0xc) * 8);
    if ((uint)local_68 == 0) {
      return '\0';
    }
    if (local_5c == 0) {
      return '\0';
    }
    if ((uint)local_68 <= (uint)(local_70._4_4_ * 2)) {
      local_70._0_4_ = (int)local_70 + 1;
    }
    if (local_5c <= (uint)(iStack_60 * 2)) {
      local_68._4_4_ = local_68._4_4_ + 1;
    }
    local_78 = (int)local_70;
    iStack_74 = local_68._4_4_;
    FUN_0037d388(*(undefined8 *)(param_1 + 0x18),&local_78);
    FUN_001efff0(param_1,param_2,param_4,*(int *)(*(long *)(param_1 + 0x18) + 4) + -1,
                 local_70._4_4_ != 0 || iStack_60 != 0);
    cVar4 = FUN_001efff0(param_1,param_2,param_3,*(int *)(*(long *)(param_1 + 0x18) + 4) + -1,0);
  }
  else {
    cVar4 = FUN_0037c4ac();
    if (cVar4 != '\0') {
      return cVar4;
    }
    cVar4 = FUN_0037c4ac(param_1,param_2,param_3,*(undefined8 *)(param_4 + 8));
  }
  return cVar4;
}

