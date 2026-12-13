// 功能：功能未能确认；可见返回表达式 puVar3 != puVar4。
// rea decompile_all
// name: FUN_002b2adc
// address: 0x2b2adc
// body: available
// range: 0x2b2adc-0x2b2cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002b2adc(long param_1,long *param_2,undefined8 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  long *plVar5;
  long lVar6;
  code *pcVar7;
  undefined4 uStack_19c;
  undefined8 local_b0;
  long local_90;
  long *plStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_60;
  long *plStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30;
  long *plStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  plVar5 = *(long **)(param_1 + 8);
  pcVar7 = *(code **)(*plVar5 + 0x78);
  FUN_002b2854(&local_30,param_1,param_3);
  uVar2 = (*pcVar7)(plVar5,&local_30);
  puVar4 = (undefined4 *)(*param_2 + *(long *)(*param_2 + 0x10));
  puVar3 = (undefined4 *)FUN_002afb84();
  uStack_78 = *param_3;
  local_70 = param_3[1];
  uStack_68 = param_3[2];
  local_50 = CONCAT44(uStack_19c,uVar2);
  local_b0 = CONCAT44(uStack_19c,uVar2);
  local_80 = local_b0;
  local_90 = param_1;
  plStack_88 = plVar5;
  local_60 = param_1;
  plStack_58 = plVar5;
  uStack_48 = uStack_78;
  local_40 = local_70;
  uStack_38 = uStack_68;
  local_30 = param_1;
  plStack_28 = plVar5;
  local_20 = local_50;
  uStack_18 = uStack_78;
  local_10 = local_70;
  uStack_8 = uStack_68;
  for (lVar6 = (long)puVar3 - (long)puVar4 >> 4; 0 < lVar6; lVar6 = lVar6 + -1) {
    cVar1 = FUN_002b2964(&local_90,*puVar4);
    if (cVar1 != '\0') goto LAB_002b2c0c;
    cVar1 = FUN_002b2964(&local_90,puVar4[1]);
    if (cVar1 != '\0') {
      puVar4 = puVar4 + 1;
      goto LAB_002b2c0c;
    }
    cVar1 = FUN_002b2964(&local_90,puVar4[2]);
    if (cVar1 != '\0') {
      puVar4 = puVar4 + 2;
      goto LAB_002b2c0c;
    }
    cVar1 = FUN_002b2964(&local_90,puVar4[3]);
    if (cVar1 != '\0') {
      puVar4 = puVar4 + 3;
      goto LAB_002b2c0c;
    }
    puVar4 = puVar4 + 4;
  }
  lVar6 = (long)puVar3 - (long)puVar4 >> 2;
  if (lVar6 == 2) {
LAB_002b2cbc:
    cVar1 = FUN_002b2964(&local_90,*puVar4);
    if (cVar1 != '\0') goto LAB_002b2c0c;
    puVar4 = puVar4 + 1;
  }
  else {
    if (lVar6 == 3) {
      cVar1 = FUN_002b2964(&local_90,*puVar4);
      if (cVar1 != '\0') goto LAB_002b2c0c;
      puVar4 = puVar4 + 1;
      goto LAB_002b2cbc;
    }
    if (lVar6 != 1) {
      puVar4 = puVar3;
      goto LAB_002b2c0c;
    }
  }
  cVar1 = FUN_002b2964(&local_90,*puVar4);
  if (cVar1 == '\0') {
    puVar4 = puVar3;
  }
LAB_002b2c0c:
  return puVar3 != puVar4;
}

