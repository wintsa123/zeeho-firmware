// 功能：功能未能确认；函数体调用了 FUN_003338f0、FUN_00334520。
// rea decompile_all
// name: FUN_00334a0c
// address: 0x334a0c
// body: available
// range: 0x334a0c-0x334c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00334a0c(long param_1,ushort *param_2,ushort *param_3,uint param_4,undefined4 *param_5)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 extraout_x8;
  long extraout_x9;
  long extraout_x9_00;
  long extraout_x9_01;
  ulong extraout_x10;
  ulong extraout_x10_00;
  ulong uVar8;
  undefined8 extraout_x11;
  undefined8 extraout_x11_00;
  undefined8 uVar9;
  ulong uVar10;
  ulong extraout_x12;
  ulong extraout_x12_00;
  ulong uVar11;
  ulong extraout_x13;
  ushort *extraout_x14;
  ushort *extraout_x14_00;
  undefined8 uVar12;
  undefined8 extraout_x15;
  long extraout_x18;
  long lVar13;
  
  uVar10 = (ulong)param_4;
  *param_5 = 0;
  if (param_3 == (ushort *)0x0) {
    FUN_003338f0(param_2);
    param_2 = (ushort *)FUN_00334520(extraout_x9 + 0x1c0,param_2);
    param_1 = extraout_x9_00;
    uVar8 = extraout_x10;
    uVar9 = extraout_x11;
    uVar10 = extraout_x12;
    param_3 = extraout_x14;
  }
  else {
    uVar9 = 0;
    uVar8 = 0;
  }
  uVar11 = uVar10 & 0xffffffff;
  uVar6 = uVar8 & 0xffffffff;
  uVar7 = 0;
  lVar13 = param_1 + 0x1c0;
  uVar12 = 1;
  do {
    while( true ) {
      iVar5 = (int)uVar6;
      if (param_3 <= param_2) {
        if (iVar5 == (int)uVar8) {
          iVar2 = (int)uVar7 + -2;
        }
        else {
          iVar2 = (int)uVar7 + -2;
          if (0 < iVar5) {
            iVar2 = iVar5 + 1;
          }
        }
        return iVar2;
      }
      uVar1 = *param_2;
      uVar4 = (uint)uVar1;
      if (0x70 < uVar1) break;
      if (((((0x6d < uVar4) || (0x3a < uVar4)) || (0x35 < uVar4)) || ((0x20 < uVar4 || (3 < uVar1)))
          ) || (uVar1 != 3)) goto LAB_00334ae8;
      if ((int)uVar10 == 0) {
        uVar6 = (ulong)(iVar5 + 2);
      }
      param_2 = param_2 + 1;
      uVar10 = 1;
LAB_00334c18:
      uVar7 = 1;
    }
    if (0x8c < uVar4) {
      if (uVar4 == 0x9c) {
        if (*(int *)(param_1 + 100) != 0) {
          *param_5 = (int)uVar12;
        }
        param_2 = param_2 + 1;
      }
      else {
        if (uVar4 < 0x9d) {
          if (uVar4 != 0x97) {
            bVar3 = uVar4 == 0x99;
LAB_00334bcc:
            if (!bVar3) goto LAB_00334ae8;
          }
        }
        else if (uVar4 != 0x9d) {
          bVar3 = uVar4 == 0x9f;
          goto LAB_00334bcc;
        }
        if ((int)uVar11 == 0) {
          uVar6 = (ulong)(iVar5 + 2);
        }
        if (*(int *)(param_1 + 100) != 0) {
          *param_5 = (int)uVar12;
        }
        uVar11 = 1;
        param_2 = param_2 + (ulong)param_2[1] + 3;
      }
      goto LAB_00334c18;
    }
    if (0x8a < uVar4) {
LAB_00334b94:
      if ((*(int *)(param_1 + 0x68) != 0) && ((int)uVar9 == 0)) {
        iVar5 = iVar5 + 2;
        uVar9 = 1;
      }
      uVar6 = (ulong)(iVar5 + 3);
      param_2 = param_2 + 3;
      goto LAB_00334c18;
    }
    if (uVar4 < 0x78) {
      if ((uVar4 < 0x76) && (uVar4 == 0x75)) {
        if ((*(int *)(param_1 + 0x98) != 0) && ((int)uVar10 == 0)) {
          uVar6 = (ulong)(iVar5 + 2);
          uVar10 = 1;
        }
        if ((*(int *)(param_1 + 0x60) != 0) && ((int)uVar11 == 0)) {
          uVar6 = (ulong)((int)uVar6 + 2);
          uVar11 = 1;
        }
        if ((*(int *)(param_1 + 0x68) != 0) && ((int)uVar9 == 0)) {
          uVar6 = (ulong)((int)uVar6 + 2);
          uVar9 = 1;
        }
        param_2 = param_2 + 2;
        goto LAB_00334c18;
      }
    }
    else if (uVar4 - 0x86 < 2) goto LAB_00334b94;
LAB_00334ae8:
    param_2 = (ushort *)FUN_00334520(lVar13,param_2);
    uVar7 = extraout_x8;
    param_1 = extraout_x9_01;
    uVar8 = extraout_x10_00;
    uVar9 = extraout_x11_00;
    uVar10 = extraout_x12_00;
    uVar11 = extraout_x13;
    param_3 = extraout_x14_00;
    uVar12 = extraout_x15;
    lVar13 = extraout_x18;
  } while( true );
}

