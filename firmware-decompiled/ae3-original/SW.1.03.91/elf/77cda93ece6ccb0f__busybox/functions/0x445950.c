// 功能：功能未能确认；检查条件 param_10 == 0。
// rea decompile_all
// name: FUN_00445950
// address: 0x445950
// body: available
// range: 0x445950-0x445b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00445950(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,long param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                  undefined1 param_17)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  long *plVar8;
  uint uVar9;
  ulong uVar10;
  undefined1 uStack0000000000000000;
  int local_20b8;
  long local_20b0 [1024];
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_20b8 = -0x30;
  local_20b0[0] = param_10;
  local_b0 = param_1;
  local_a0 = param_2;
  local_90 = param_3;
  local_80 = param_4;
  local_70 = param_5;
  local_60 = param_6;
  local_50 = param_7;
  local_40 = param_8;
  local_30 = param_11;
  local_28 = param_12;
  local_20 = param_13;
  local_18 = param_14;
  local_10 = param_15;
  local_8 = param_16;
  if (param_10 == 0) {
    uVar10 = FUN_004022f0(param_9,local_20b0,DAT_00527ed0);
    return uVar10;
  }
  plVar2 = local_20b0;
  uVar9 = 1;
  uVar7 = 1;
  plVar6 = plVar2;
  uVar10 = 0x400;
  plVar4 = (long *)register0x00000008;
LAB_00445a2c:
  plVar8 = plVar6 + uVar7;
  iVar1 = local_20b8;
  if (local_20b8 < 0) goto LAB_00445a9c;
  do {
    local_20b8 = iVar1;
    lVar5 = *plVar4;
    plVar4 = plVar4 + 1;
    *plVar8 = lVar5;
    plVar8 = plVar6;
    uVar3 = uVar10;
    while( true ) {
      if (lVar5 == 0) {
        uVar10 = FUN_004022f0(param_9,plVar8,DAT_00527ed0);
        if (plVar8 == plVar2) {
          return uVar10;
        }
        FUN_00437fd0(plVar8);
        return uVar10 & 0xffffffff;
      }
      uVar9 = uVar9 + 1;
      uVar7 = (ulong)uVar9;
      plVar6 = plVar8;
      uVar10 = uVar3;
      if (uVar3 != uVar7) goto LAB_00445a2c;
      if (plVar8 == plVar2) {
        plVar6 = (long *)0x0;
      }
      uVar10 = uVar3 << 1;
      plVar6 = (long *)FUN_00438090(plVar6,uVar3 << 4);
      if (plVar6 == (long *)0x0) {
        if (plVar8 == plVar2) {
          return 0xffffffff;
        }
        FUN_00437fd0(plVar8);
        return 0xffffffff;
      }
      if (plVar8 == plVar2) {
        FUN_00401d00(plVar6,plVar8,uVar3 << 3);
        goto LAB_00445a2c;
      }
      plVar8 = plVar6 + uVar7;
      iVar1 = local_20b8;
      if (-1 < local_20b8) break;
LAB_00445a9c:
      iVar1 = local_20b8 + 8;
      if (0 < iVar1) break;
      lVar5 = *(long *)(&param_17 + local_20b8);
      *plVar8 = lVar5;
      plVar8 = plVar6;
      uVar3 = uVar10;
      local_20b8 = iVar1;
    }
  } while( true );
}

