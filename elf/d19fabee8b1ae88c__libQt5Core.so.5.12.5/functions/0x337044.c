// 功能：功能未能确认；函数体调用了 FUN_003338f0、FUN_00334520。
// rea decompile_all
// name: FUN_00337044
// address: 0x337044
// body: available
// range: 0x337044-0x3374df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33737c to 0x336dec FUN_00336dec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00337044(undefined8 *param_1,ushort *param_2,ushort *param_3,int param_4)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  undefined8 uVar9;
  
  param_4 = param_4 << 3;
  uVar9 = *param_1;
  if (param_3 == (ushort *)0x0) {
    lVar7 = FUN_003338f0(param_2);
    param_3 = (ushort *)(lVar7 + -4);
    if (*param_2 != 0x87 && *param_2 != 0x8c) {
      param_2 = (ushort *)FUN_00334520(param_1 + 0x38,param_2);
    }
  }
  bVar2 = false;
  bVar3 = false;
  bVar4 = false;
LAB_00337340:
  lVar7 = (long)param_4;
  if (param_3 <= param_2) {
    FUN_00336dec(uVar9,0x20,0x99,lVar7,0x40,0);
    return;
  }
  uVar1 = *param_2;
  uVar6 = (uint)uVar1;
  if (0x8c < uVar1) {
    if (uVar1 != 0x99) {
      if (uVar1 < 0x9a) {
        bVar5 = uVar6 == 0x97;
      }
      else {
        if (uVar1 == 0x9d) goto LAB_00337248;
        bVar5 = uVar1 == 0x9f;
      }
      if (!bVar5) goto LAB_003370e4;
    }
LAB_00337248:
    if (!bVar3) {
      FUN_00336dec(uVar9,0x20,1,0,0x9b,(long)*(int *)(param_1 + 0xc));
      FUN_00336dec(uVar9,0x20,0x99,lVar7,0x40,(long)-*(int *)(param_1 + 0xc));
      iVar8 = param_4 + -8;
      param_4 = param_4 + -0x10;
      FUN_00336dec(uVar9,0x20,0x99,(long)iVar8,1,0);
    }
    bVar3 = true;
    param_2 = param_2 + (ulong)param_2[1] + 3;
    goto LAB_00337340;
  }
  if (0x8a < uVar6) {
LAB_00337104:
    iVar8 = param_4;
    if ((*(int *)(param_1 + 0xd) != 0) && (!bVar2)) {
      FUN_00336dec(uVar9,0x20,1,0,0x9b,(long)*(int *)(param_1 + 0xd));
      iVar8 = param_4 + -0x10;
      FUN_00336dec(uVar9,0x20,0x99,lVar7,0x40,(long)-*(int *)(param_1 + 0xd));
      bVar2 = true;
      FUN_00336dec(uVar9,0x20,0x99,(long)(param_4 + -8),1,0);
    }
    lVar7 = (ulong)param_2[2] * 0x10;
    FUN_00336dec(uVar9,0x20,0x99,(long)iVar8,0x40,*(int *)((long)param_1 + 0x44) + lVar7);
    FUN_00336dec(uVar9,0x20,1,0,0x9b,*(int *)((long)param_1 + 0x44) + lVar7);
    FUN_00336dec(uVar9,0x20,3,0,0x9b,(long)*(int *)((long)param_1 + 0x44) + lVar7 + 8);
    param_2 = param_2 + 3;
    FUN_00336dec(uVar9,0x20,0x99,(long)(iVar8 + -8),1,0);
    param_4 = iVar8 + -0x18;
    FUN_00336dec(uVar9,0x20,0x99,(long)(iVar8 + -0x10),3,0);
    goto LAB_00337340;
  }
  if (uVar6 == 0x75) {
    if ((*(int *)(param_1 + 0x13) != 0) && (!bVar4)) {
      bVar4 = true;
      FUN_00336dec(uVar9,0x20,1,0,0x9b,(long)*(int *)((long)param_1 + 0x44));
      FUN_00336dec(uVar9,0x20,0x99,lVar7,0x40,-(long)*(int *)((long)param_1 + 0x44));
      iVar8 = param_4 + -8;
      param_4 = param_4 + -0x10;
      FUN_00336dec(uVar9,0x20,0x99,(long)iVar8,1,0);
    }
    if ((*(int *)(param_1 + 0xc) != 0) && (!bVar3)) {
      FUN_00336dec(uVar9,0x20,1,0,0x9b,(long)*(int *)(param_1 + 0xc));
      bVar3 = true;
      FUN_00336dec(uVar9,0x20,0x99,(long)param_4,0x40,(long)-*(int *)(param_1 + 0xc));
      iVar8 = param_4 + -8;
      param_4 = param_4 + -0x10;
      FUN_00336dec(uVar9,0x20,0x99,(long)iVar8,1,0);
    }
    if ((*(int *)(param_1 + 0xd) != 0) && (!bVar2)) {
      FUN_00336dec(uVar9,0x20,1,0,0x9b,(long)*(int *)(param_1 + 0xd));
      bVar2 = true;
      FUN_00336dec(uVar9,0x20,0x99,(long)param_4,0x40,(long)-*(int *)(param_1 + 0xd));
      iVar8 = param_4 + -8;
      param_4 = param_4 + -0x10;
      FUN_00336dec(uVar9,0x20,0x99,(long)iVar8,1,0);
    }
    param_2 = param_2 + 2;
    goto LAB_00337340;
  }
  if (uVar6 < 0x76) {
    if (uVar6 != 3) goto LAB_003370e4;
    if (!bVar4) {
      FUN_00336dec(uVar9,0x20,1,0,0x9b,(long)*(int *)((long)param_1 + 0x44));
      FUN_00336dec(uVar9,0x20,0x99,lVar7,0x40,-(long)*(int *)((long)param_1 + 0x44));
      iVar8 = param_4 + -8;
      param_4 = param_4 + -0x10;
      FUN_00336dec(uVar9,0x20,0x99,(long)iVar8,1,0);
    }
    param_2 = param_2 + 1;
    bVar4 = true;
    goto LAB_00337340;
  }
  if (uVar6 - 0x86 < 2) goto LAB_00337104;
LAB_003370e4:
  param_2 = (ushort *)FUN_00334520(param_1 + 0x38,param_2);
  goto LAB_00337340;
}

