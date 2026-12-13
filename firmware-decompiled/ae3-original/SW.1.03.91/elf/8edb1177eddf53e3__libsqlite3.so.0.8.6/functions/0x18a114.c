// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_0018a114
// address: 0x18a114
// body: available
// range: 0x18a114-0x18a30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18a178 to 0x12d23c FUN_0012d23c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018a114(undefined8 *param_1,uint *param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  long lVar4;
  ulong uVar5;
  long extraout_x8;
  long lVar6;
  long extraout_x9;
  long extraout_x9_00;
  ulong uVar7;
  ulong extraout_x10;
  ulong extraout_x10_00;
  long extraout_x11;
  long lVar8;
  long extraout_x12;
  undefined8 extraout_x13;
  undefined8 *puVar9;
  uint *puVar10;
  uint uVar11;
  ulong uVar12;
  
  puVar9 = (undefined8 *)param_1[0x27];
  puVar10 = param_2;
  if (puVar9 != (undefined8 *)0x0) {
    if ((*(uint *)(puVar9 + 8) >> 2 & 1) == 0) {
      *(uint *)(puVar9 + 8) = *(uint *)(puVar9 + 8) | 4;
      if (param_2 == (uint *)0x0) {
        iVar1 = 1;
        uVar11 = (int)*(short *)((long)puVar9 + 0x46) - 1;
        lVar4 = puVar9[1] + (-(ulong)(uVar11 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar11 << 5);
        *(byte *)(lVar4 + 0x1b) = *(byte *)(lVar4 + 0x1b) | 1;
      }
      else {
        uVar7 = (ulong)*param_2;
        lVar6 = 0;
        uVar12 = 0xffffffff;
        lVar4 = 0;
        while( true ) {
          uVar11 = (uint)uVar12;
          iVar1 = (int)uVar7;
          if (iVar1 <= (int)lVar6) break;
          pcVar3 = (char *)FUN_001151e4(*(undefined8 *)(param_2 + lVar6 * 8 + 2));
          FUN_0011eaac();
          lVar6 = extraout_x9;
          uVar7 = extraout_x10;
          if (*pcVar3 == ';') {
            lVar8 = (long)*(short *)((long)puVar9 + 0x46);
            uVar5 = 0;
            uVar2 = *(undefined8 *)(pcVar3 + 8);
            do {
              uVar12 = uVar5 & 0xffffffff;
              if ((int)lVar8 <= (int)uVar5) goto LAB_0018a2b0;
              iVar1 = FUN_00112fe0(uVar2,*(undefined8 *)(puVar9[1] + uVar5 * 0x20));
              uVar5 = extraout_x8 + 1;
              lVar6 = extraout_x9_00;
              uVar7 = extraout_x10_00;
              lVar8 = extraout_x12;
              uVar2 = extraout_x13;
            } while (iVar1 != 0);
            *(byte *)(extraout_x11 + 0x1b) = *(byte *)(extraout_x11 + 0x1b) | 1;
            lVar4 = extraout_x11;
          }
LAB_0018a2b0:
          lVar6 = lVar6 + 1;
        }
      }
      if (lVar4 != 0 && iVar1 == 1) {
        uVar2 = FUN_001220cc(lVar4,"");
        iVar1 = FUN_00112fe0(uVar2,"INTEGER");
        if ((iVar1 == 0) && (param_5 != 1)) {
          if ((1 < *(byte *)((long)param_1 + 0x10c)) && (param_2 != (uint *)0x0)) {
            FUN_0011e8dc(param_1[0x32],(long)puVar9 + 0x44,*(undefined8 *)(param_2 + 2));
          }
          *(short *)((long)puVar9 + 0x44) = (short)uVar11;
          *(char *)((long)puVar9 + 0x4c) = (char)param_3;
          *(uint *)(puVar9 + 8) = *(uint *)(puVar9 + 8) | param_4 << 3;
          if (param_2 != (uint *)0x0) {
            *(char *)((long)param_1 + 0x10a) = (char)param_2[8];
          }
          goto LAB_0018a158;
        }
      }
      if (param_4 == 0) {
        puVar10 = (uint *)0x0;
        FUN_001894f0(param_1,0,0,0,param_2,param_3,0,0,param_5,0,2);
      }
      else {
        FUN_001454c0(param_1,"AUTOINCREMENT is only allowed on an INTEGER PRIMARY KEY");
      }
    }
    else {
      FUN_001454c0(param_1,"table \"%s\" has more than one primary key",*puVar9);
    }
  }
LAB_0018a158:
  FUN_0012d23c(*param_1,puVar10);
  return;
}

