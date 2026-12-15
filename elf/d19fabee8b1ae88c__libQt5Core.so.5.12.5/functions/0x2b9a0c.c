// 功能：功能未能确认；函数体调用了 FUN_002b9104、FUN_002b9184。
// rea decompile_all
// name: FUN_002b9a0c
// address: 0x2b9a0c
// body: available
// range: 0x2b9a0c-0x2b9bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b9a0c(int *param_1,int *param_2,undefined8 param_3,long param_4,long param_5,
                 undefined8 *param_6)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  char cVar9;
  int *piVar10;
  int *piVar11;
  long lVar12;
  long lVar13;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  while( true ) {
    if (param_4 == 0 || param_5 == 0) {
      return;
    }
    if (param_4 + param_5 == 2) break;
    uVar2 = *param_6;
    uVar5 = param_6[1];
    uVar3 = param_6[2];
    uVar6 = param_6[3];
    uVar4 = param_6[4];
    uVar7 = param_6[5];
    if (param_5 < param_4) {
      lVar13 = param_4 / 2;
      piVar11 = param_1 + lVar13;
      local_f0 = uVar2;
      uStack_e8 = uVar5;
      local_e0 = uVar3;
      uStack_d8 = uVar6;
      local_d0 = uVar4;
      uStack_c8 = uVar7;
      local_c0 = uVar2;
      uStack_b8 = uVar5;
      local_b0 = uVar3;
      uStack_a8 = uVar6;
      local_a0 = uVar4;
      uStack_98 = uVar7;
      local_60 = uVar2;
      uStack_58 = uVar5;
      local_50 = uVar3;
      uStack_48 = uVar6;
      local_40 = uVar4;
      uStack_38 = uVar7;
      piVar10 = (int *)FUN_002b9104(param_2,param_3,piVar11,&local_f0);
      lVar12 = (long)piVar10 - (long)param_2 >> 2;
    }
    else {
      lVar12 = param_5 / 2;
      piVar10 = param_2 + lVar12;
      local_120 = uVar2;
      uStack_118 = uVar5;
      local_110 = uVar3;
      uStack_108 = uVar6;
      local_100 = uVar4;
      uStack_f8 = uVar7;
      local_90 = uVar2;
      uStack_88 = uVar5;
      local_80 = uVar3;
      uStack_78 = uVar6;
      local_70 = uVar4;
      uStack_68 = uVar7;
      local_30 = uVar2;
      uStack_28 = uVar5;
      local_20 = uVar3;
      uStack_18 = uVar6;
      local_10 = uVar4;
      uStack_8 = uVar7;
      piVar11 = (int *)FUN_002b9184(param_1,param_2,piVar10,&local_120);
      lVar13 = (long)piVar11 - (long)param_1 >> 2;
    }
    std::_V2::rotate<int*>(piVar11,param_2,piVar10);
    local_150 = *param_6;
    uStack_148 = param_6[1];
    param_4 = param_4 - lVar13;
    param_5 = param_5 - lVar12;
    piVar1 = (int *)((long)piVar11 + ((long)piVar10 - (long)param_2));
    local_140 = param_6[2];
    uStack_138 = param_6[3];
    local_130 = param_6[4];
    uStack_128 = param_6[5];
    FUN_002b9a0c(param_1,piVar11,piVar1,lVar13,lVar12,&local_150);
    param_2 = piVar10;
    param_1 = piVar1;
  }
  cVar9 = FUN_002b6de4(param_6,*param_2,*param_1);
  if (cVar9 == '\0') {
    return;
  }
  iVar8 = *param_1;
  *param_1 = *param_2;
  *param_2 = iVar8;
  return;
}

