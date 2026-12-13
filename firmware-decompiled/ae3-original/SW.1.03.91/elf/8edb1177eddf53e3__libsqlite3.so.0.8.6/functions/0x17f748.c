// 功能：功能未能确认；可见将 param_4 写入 plVar10 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0017f748
// address: 0x17f748
// body: available
// range: 0x17f748-0x17fc7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0017f748(long *param_1,long *param_2,long param_3,int param_4)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 *puVar11;
  long lVar12;
  long *plVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 *puVar16;
  char *pcVar17;
  long *plVar18;
  long lVar19;
  long lVar20;
  long *plVar21;
  int local_64;
  undefined1 local_58 [4];
  undefined8 local_54;
  undefined8 local_4c;
  undefined4 local_44;
  long *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  plVar21 = (long *)param_1[0x14];
  plVar18 = param_1;
  if (plVar21 != (long *)0x0) {
    plVar18 = plVar21;
  }
  plVar18 = (long *)plVar18[0x2f];
  while( true ) {
    if (plVar18 == (long *)0x0) {
      lVar20 = *param_1;
      if (plVar21 == (long *)0x0) {
        plVar21 = param_1;
      }
      plVar10 = (long *)FUN_0012584c(lVar20,0x28);
      plVar18 = (long *)0x0;
      if (plVar10 != (long *)0x0) {
        plVar10[1] = plVar21[0x2f];
        plVar21[0x2f] = (long)plVar10;
        puVar11 = (undefined8 *)FUN_0012584c(lVar20,0x30);
        plVar10[2] = (long)puVar11;
        if (puVar11 != (undefined8 *)0x0) {
          lVar12 = plVar21[2];
          puVar11[5] = *(undefined8 *)(lVar12 + 0x110);
          *(undefined8 **)(lVar12 + 0x110) = puVar11;
          *plVar10 = (long)param_2;
          *(int *)(plVar10 + 3) = param_4;
          *(undefined8 *)((long)plVar10 + 0x1c) = 0xffffffffffffffff;
          plVar13 = (long *)FUN_0012584c(lVar20,0x198);
          if (plVar13 != (long *)0x0) {
            local_30 = 0;
            uStack_28 = 0;
            lVar12 = *param_2;
            local_20 = 0;
            uStack_18 = 0;
            local_10 = 0;
            uStack_8 = 0;
            *plVar13 = lVar20;
            plVar13[0x14] = (long)plVar21;
            plVar13[0x15] = param_3;
            plVar13[0x2a] = lVar12;
            *(char *)(plVar13 + 0x18) = (char)param_2[2];
            *(undefined4 *)((long)plVar13 + 0xb4) = *(undefined4 *)((long)param_1 + 0xb4);
            local_38 = plVar13;
            lVar12 = FUN_0013a18c();
            if (lVar12 != 0) {
              if (*param_2 != 0) {
                uVar14 = FUN_00149c7c(lVar20,"-- TRIGGER %s");
                FUN_001287c4(lVar12,0xffffffff,uVar14,0xfffffff9);
              }
              if (param_2[3] == 0) {
                local_64 = 0;
              }
              else {
                uVar14 = FUN_0012a48c(lVar20,param_2[3],0);
                iVar3 = FUN_001459ec(&local_38,uVar14);
                if (iVar3 == 0) {
                  local_64 = 0;
                  if (*(char *)(lVar20 + 0x61) == '\0') {
                    local_64 = FUN_00139e74(*(undefined8 *)(lVar12 + 0x18));
                    FUN_0016c240(plVar13,uVar14,local_64,0x10);
                  }
                }
                else {
                  local_64 = 0;
                }
                FUN_0012d1c4(lVar20,uVar14);
              }
              lVar15 = plVar13[2];
              lVar19 = *plVar13;
              for (pcVar17 = (char *)param_2[7]; pcVar17 != (char *)0x0;
                  pcVar17 = *(char **)(pcVar17 + 0x48)) {
                if (param_4 == 0xb) {
                  cVar2 = pcVar17[1];
                }
                else {
                  cVar2 = (char)param_4;
                }
                *(char *)((long)plVar13 + 0xc1) = cVar2;
                if (*(long *)(pcVar17 + 0x40) != 0) {
                  uVar14 = FUN_00149c7c(lVar19,"-- %s");
                  FUN_0013a214(lVar15,0xa9,0x7fffffff,1,0,uVar14,0xfffffff9);
                }
                cVar2 = *pcVar17;
                if (cVar2 == 'u') {
                  uVar14 = FUN_0013b4e8(*plVar13,pcVar17);
                  uVar4 = FUN_0012a48c(lVar19,*(undefined8 *)(pcVar17 + 0x20),0);
                  FUN_0018083c(plVar13,uVar14,uVar4);
                }
                else if (cVar2 == 'v') {
                  uVar14 = FUN_0013b4e8(*plVar13,pcVar17);
                  uVar4 = FUN_0012a4a0(lVar19,*(undefined8 *)(pcVar17 + 0x28),0);
                  uVar5 = FUN_0012a48c(lVar19,*(undefined8 *)(pcVar17 + 0x20),0);
                  FUN_0017c9f8(plVar13,uVar14,uVar4,uVar5,*(undefined1 *)((long)plVar13 + 0xc1),0);
                }
                else if (cVar2 == 't') {
                  uVar4 = FUN_0013b4e8(*plVar13,pcVar17);
                  uVar5 = FUN_0012a934(lVar19,*(undefined8 *)(pcVar17 + 0x10),0);
                  uVar6 = FUN_0012820c(lVar19,*(undefined8 *)(pcVar17 + 0x30));
                  puVar16 = *(undefined8 **)(pcVar17 + 0x38);
                  uVar1 = *(undefined1 *)((long)plVar13 + 0xc1);
                  uVar14 = 0;
                  if (puVar16 != (undefined8 *)0x0) {
                    uVar14 = FUN_0012a4a0(lVar19,*puVar16,0);
                    uVar7 = FUN_0012a48c(lVar19,puVar16[1],0);
                    uVar8 = FUN_0012a4a0(lVar19,puVar16[2],0);
                    uVar9 = FUN_0012a48c(lVar19,puVar16[3],0);
                    uVar14 = FUN_0012d5cc(lVar19,uVar14,uVar7,uVar8,uVar9);
                  }
                  FUN_0017de14(plVar13,uVar4,uVar5,uVar6,uVar1,uVar14);
                }
                else {
                  uVar14 = FUN_0012a934(lVar19,*(undefined8 *)(pcVar17 + 0x10),0);
                  local_58[0] = 4;
                  local_54 = 0;
                  local_4c = 0;
                  local_44 = 0;
                  FUN_001674a4(plVar13,uVar14,local_58);
                  FUN_0012da98(lVar19,uVar14);
                }
                if (*pcVar17 != '\x7f') {
                  FUN_0013a1bc(lVar15,0x7d);
                }
              }
              if (local_64 != 0) {
                FUN_00114b68(lVar12,local_64);
              }
              FUN_0013a1bc(lVar12,0x45);
              if ((int)param_1[6] == 0) {
                param_1[1] = plVar13[1];
                *(int *)(param_1 + 6) = (int)plVar13[6];
                *(int *)(param_1 + 3) = (int)plVar13[3];
              }
              else {
                FUN_001269e8(*plVar13,plVar13[1]);
              }
              if ((*(char *)(lVar20 + 0x61) == '\0') && ((int)param_1[6] == 0)) {
                uVar14 = *(undefined8 *)(lVar12 + 0x68);
                FUN_00126a38(lVar12,plVar21 + 0x10);
                *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(lVar12 + 0xb8);
                *(undefined8 *)(lVar12 + 0x68) = 0;
                *puVar11 = uVar14;
              }
              *(int *)((long)puVar11 + 0xc) = (int)plVar13[7];
              *(undefined4 *)(puVar11 + 2) = *(undefined4 *)((long)plVar13 + 0x34);
              puVar11[4] = param_2;
              *(int *)((long)plVar10 + 0x1c) = (int)plVar13[0x17];
              *(undefined4 *)(plVar10 + 4) = *(undefined4 *)((long)plVar13 + 0xbc);
              FUN_00128638(lVar12);
            }
            FUN_0012d248(plVar13);
            FUN_001269e8(lVar20,plVar13);
            plVar18 = plVar10;
          }
        }
      }
      return plVar18;
    }
    if (((long *)*plVar18 == param_2) && ((int)plVar18[3] == param_4)) break;
    plVar18 = (long *)plVar18[1];
  }
  return plVar18;
}

