// 功能：功能未能确认；可见对 QString::toLatin1_helper、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_002827f4
// address: 0x2827f4
// body: available
// range: 0x2827f4-0x282c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_002827f4(uint param_1,long param_2,QString *param_3,QString *param_4,long *param_5,
                undefined8 param_6)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  undefined8 *puVar8;
  char cVar9;
  undefined4 uVar10;
  uint uVar11;
  long lVar12;
  int *piVar13;
  char *pcVar14;
  uint *puVar15;
  ulong uVar16;
  uint *puVar17;
  ulong uVar18;
  char cVar19;
  uint uVar20;
  char *pcVar21;
  undefined8 in_stack_ffffffffffffff10;
  undefined4 uVar22;
  int local_4c;
  byte local_38;
  byte bStack_37;
  byte local_36;
  int local_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  long local_20;
  long local_18;
  long local_10;
  long lStack_8;
  
  uVar22 = (undefined4)((ulong)in_stack_ffffffffffffff10 >> 0x20);
  bVar2 = *(byte *)(param_2 + 0x2c);
  uVar1 = *(byte *)(param_2 + 0x2b) & 0x7f;
  if ((*(ushort *)(param_2 + 0x2c) & 0x3ffc) == 0) {
    uVar18 = 100;
  }
  else {
    uVar18 = (long)((ulong)*(ushort *)(param_2 + 0x2c) << 0x32) >> 0x34;
  }
  if ((*(byte *)(param_2 + 0x2e) & 1) == 0) {
    uVar10 = 0x70;
    if (*(char *)(param_2 + 0x2b) < '\0') {
      uVar10 = 0x6d;
    }
  }
  else {
    uVar10 = 0x2a;
  }
  lVar12 = FUN_0027e5c4();
  cVar9 = FUN_002850bc(lVar12 + 0x10);
  if (cVar9 != '\0') {
    lVar12 = FUN_0027e5c4();
    lStack_8 = *(long *)(lVar12 + 8);
    local_10 = 0;
    local_20 = 2;
    local_18 = 0;
    if (*(int *)(*(long *)param_3 + 4) == 0) {
      pcVar21 = "-- first in script --";
      cVar19 = '\0';
    }
    else {
      QString::toLatin1_helper(param_3);
      pcVar21 = (char *)(CONCAT44(uStack_2c,local_30) +
                        *(long *)(CONCAT44(uStack_2c,local_30) + 0x10));
      cVar19 = cVar9;
    }
    if (*(int *)(*(long *)param_4 + 4) == 0) {
      pcVar14 = "-- any --";
      cVar9 = '\0';
    }
    else {
      QString::toLatin1_helper(param_4);
      pcVar14 = (char *)((long)local_28 + local_28[2]);
    }
    QMessageLogger::debug
              ((char *)&local_20,*(undefined8 *)(param_2 + 0x20),
               "QFontDatabase::match\n  request:\n    family: %s [%s], script: %d\n    weight: %d, style: %d\n    stretch: %d\n    pixelSize: %g\n    pitch: %c"
               ,pcVar21,pcVar14,(ulong)param_1,(ulong)(*(byte *)(param_2 + 0x2b) & 0x7f),
               (ulong)(*(byte *)(param_2 + 0x2c) & 3),
               (ulong)(*(ushort *)(param_2 + 0x2c) >> 2) & 0xfff,CONCAT44(uVar22,uVar10));
    if (cVar9 != '\0') {
      FUN_002016dc(&local_28);
    }
    if (cVar19 != '\0') {
      FUN_002016dc(&local_30);
    }
  }
  *param_5 = 0;
  param_5[1] = 0;
  param_5[2] = 0;
  param_5[3] = 0;
  FUN_00281618();
  puVar15 = &DAT_0042fc44;
  do {
    puVar17 = puVar15;
    puVar15 = puVar17 + -4;
    if (puVar17[-4] == param_1) goto LAB_00282974;
    if (puVar17[-3] == param_1) {
      puVar15 = puVar17 + -3;
      goto LAB_00282974;
    }
    if (puVar17[-2] == param_1) {
      puVar15 = puVar17 + -2;
      goto LAB_00282974;
    }
    if (puVar17[-1] == param_1) {
      puVar15 = puVar17 + -1;
      goto LAB_00282974;
    }
    puVar15 = puVar17 + 4;
  } while (puVar17 + 4 != (uint *)&DAT_0042fcc4);
  lVar12 = (long)&DAT_0042fcbc - (long)puVar17 >> 2;
  puVar15 = puVar17;
  if (lVar12 == 2) {
LAB_00282c34:
    if (*puVar15 == param_1) goto LAB_00282974;
    puVar17 = puVar15 + 1;
  }
  else {
    if (lVar12 == 3) {
      if (*puVar17 == param_1) goto LAB_00282974;
      puVar15 = puVar17 + 1;
      goto LAB_00282c34;
    }
    if (lVar12 != 1) {
      puVar15 = (uint *)&DAT_0042fcbc;
      goto LAB_00282974;
    }
  }
  puVar15 = puVar17;
  if (*puVar17 != param_1) {
    puVar15 = (uint *)&DAT_0042fcbc;
  }
LAB_00282974:
  uVar20 = 0xffffffff;
  uVar16 = (long)(puVar15 + -0x10bf0d) >> 2;
  if (0x21 < uVar16) {
    uVar16 = 0;
  }
  piVar13 = (int *)FUN_0027ed6c();
  local_4c = -1;
  local_30 = 0;
  bVar6 = (byte)(uVar18 >> 6) & 0x3f;
  do {
    iVar7 = local_30;
    if (*piVar13 <= local_30) {
      return local_4c;
    }
    cVar9 = FUN_0027e4e4(param_6,&local_30);
    if (cVar9 == '\0') {
      local_18 = 0;
      local_10 = 0;
      lStack_8 = 0;
      local_20 = *(long *)(*(long *)(piVar13 + 2) + (long)iVar7 * 8);
      if ((*(int *)(*(long *)param_3 + 4) == 0) ||
         (cVar9 = FUN_0027e89c(local_20,param_3), cVar9 != '\0')) {
        FUN_0027e900(local_20);
        puVar8 = local_28;
        if ((uVar16 == 0) || ((*(byte *)(local_20 + uVar16 + 0x28) & 1) != 0)) {
          iVar3 = uVar1 << 2;
          bVar4 = (byte)(((uint)uVar18 & 0x3f) << 2);
          local_28._2_1_ = SUB81(puVar8,2);
          bVar5 = local_28._2_1_ & 0xc0;
          local_28._3_5_ = SUB85(puVar8,3);
          local_28._0_3_ =
               CONCAT12(bVar5 | bVar6,
                        CONCAT11((byte)((uint)iVar3 >> 8) | bVar4,bVar2 & 3 | (byte)iVar3));
          uVar11 = FUN_00280bb8(uVar20,*(undefined2 *)(param_2 + 0x28),local_20,param_4,&local_28,
                                (int)*(double *)(param_2 + 0x20),uVar10,&local_20,param_2 + 8);
          if ((local_18 == 0) && (*(int *)(*(long *)param_4 + 4) != 0)) {
            local_28 = &QArrayData::shared_null;
            iVar3 = uVar1 << 2;
            _local_38 = CONCAT11((byte)((uint)iVar3 >> 8) | bVar4,bVar2 & 3 | (byte)iVar3);
            local_36 = bVar6 | local_36 & 0xc0;
            uVar11 = FUN_00280bb8(uVar20,*(undefined2 *)(param_2 + 0x28),local_20,&local_28,
                                  &local_38,(int)*(double *)(param_2 + 0x20),uVar10,&local_20,
                                  param_2 + 8);
            FUN_001f37ac(&local_28);
          }
          if (uVar11 < uVar20) {
            *param_5 = local_20;
            param_5[1] = local_18;
            local_4c = iVar7;
            param_5[2] = local_10;
            param_5[3] = lStack_8;
            uVar20 = uVar11;
          }
          if (uVar11 < 10) {
            return local_4c;
          }
        }
      }
    }
    local_30 = iVar7 + 1;
  } while( true );
}

