// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_002c0f98
// address: 0x2c0f98
// body: available
// range: 0x2c0f98-0x2c13a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c0f98(long *param_1,long *param_2,undefined8 *param_3,long param_4,long param_5,
                 undefined8 *param_6,long param_7,code *param_8)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  long local_40;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  local_10 = (undefined8 *)*param_2;
  lVar6 = param_5;
  if (param_7 < param_5) {
    lVar6 = param_7;
  }
  if (lVar6 < param_4) {
    if (param_7 < param_5) {
      local_18 = (undefined8 *)*param_1;
      if (param_5 < param_4) {
        local_40 = param_4 / 2;
        puVar5 = local_18 + local_40;
        local_18 = local_10;
        local_10 = (undefined8 *)*param_3;
        FUN_002c04d8(&local_8,&local_18,&local_10,puVar5,param_8);
        lVar6 = ((long)local_8 - *param_2) * 0x20000000 >> 0x20;
        puVar7 = local_8;
      }
      else {
        lVar6 = param_5 / 2;
        puVar7 = local_10 + lVar6;
        FUN_002c0578(&local_8,&local_18,&local_10,puVar7,param_8);
        local_40 = ((long)local_8 - *param_1) * 0x20000000 >> 0x20;
        puVar5 = local_8;
      }
      puVar2 = (undefined8 *)*param_2;
      param_4 = param_4 - local_40;
      local_20 = puVar5;
      local_8 = puVar5;
      if (lVar6 < param_4 && lVar6 <= param_7) {
        if (lVar6 != 0) {
          local_10 = puVar7;
          local_8 = puVar2;
          uVar3 = FUN_002c0618(&local_8,&local_10,param_6);
          local_20 = puVar7;
          local_18 = puVar2;
          local_10 = puVar5;
          FUN_002c0348(&local_8,&local_10,&local_18,&local_20);
          local_8 = puVar5;
          FUN_002c0748(&local_20,param_6,uVar3,&local_8);
        }
      }
      else {
        local_10 = puVar2;
        if (param_7 < param_4) {
          local_18 = puVar7;
          FUN_002c0ae8(&local_20,&local_8,&local_10,&local_18,0);
          local_20 = puVar5 + (((long)puVar7 - (long)puVar2) * 0x20000000 >> 0x20);
        }
        else if (param_4 == 0) {
          local_20 = puVar7;
        }
        else {
          uVar3 = FUN_002c0618(&local_8,&local_10,param_6);
          local_18 = puVar7;
          local_10 = puVar2;
          FUN_002c0a98(&local_8,&local_10,&local_18,&local_20);
          local_8 = puVar7;
          FUN_002c0a40(&local_20,param_6,uVar3,&local_8);
        }
      }
      local_18 = (undefined8 *)*param_1;
      local_8 = local_20;
      local_10 = puVar5;
      FUN_002c0f98(&local_18,&local_10,&local_8,local_40,lVar6,param_6,param_7,param_8);
      local_18 = local_20;
      local_8 = (undefined8 *)*param_3;
      local_10 = puVar7;
      FUN_002c0f98(&local_18,&local_10,&local_8,param_4,param_5 - lVar6,param_6,param_7,param_8);
    }
    else {
      local_8 = (undefined8 *)*param_3;
      puVar5 = (undefined8 *)FUN_002c0618(&local_10,&local_8,param_6);
      puVar7 = (undefined8 *)*param_1;
      param_3 = (undefined8 *)*param_3;
      if ((undefined8 *)*param_2 == puVar7) {
        local_10 = param_3;
LAB_002c10a4:
        FUN_002c0a40(&local_8,param_6,puVar5,&local_10);
      }
      else if (param_6 != puVar5) {
        puVar2 = (undefined8 *)*param_2 + -1;
        puVar5 = puVar5 + -1;
        while( true ) {
          while( true ) {
            param_3 = param_3 + -1;
            cVar1 = (*param_8)(*puVar5,*puVar2);
            if (cVar1 == '\0') break;
            *param_3 = *puVar2;
            if (puVar7 == puVar2) {
              puVar5 = puVar5 + 1;
              local_10 = param_3;
              goto LAB_002c10a4;
            }
            puVar2 = puVar2 + -1;
          }
          *param_3 = *puVar5;
          if (param_6 == puVar5) break;
          puVar5 = puVar5 + -1;
        }
      }
    }
  }
  else {
    local_8 = local_10;
    local_10 = (undefined8 *)*param_1;
    puVar2 = (undefined8 *)FUN_002c0618(&local_10,&local_8,param_6);
    puVar5 = (undefined8 *)*param_1;
    param_3 = (undefined8 *)*param_3;
    puVar7 = (undefined8 *)*param_2;
    while (puVar2 != param_6) {
      if (param_3 == puVar7) {
        local_10 = puVar5;
        FUN_002c0748(&local_8,param_6,puVar2,&local_10);
        return;
      }
      cVar1 = (*param_8)(*puVar7,*param_6);
      if (cVar1 == '\0') {
        puVar4 = param_6 + 1;
        uVar3 = *param_6;
      }
      else {
        uVar3 = *puVar7;
        puVar4 = param_6;
        puVar7 = puVar7 + 1;
      }
      *puVar5 = uVar3;
      puVar5 = puVar5 + 1;
      param_6 = puVar4;
    }
  }
  return;
}

