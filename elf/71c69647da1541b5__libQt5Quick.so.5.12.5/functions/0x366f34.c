// 功能：功能未能确认；函数体调用了 FUN_0036269c、FUN_00362704。
// rea decompile_all
// name: FUN_00366f34
// address: 0x366f34
// body: available
// range: 0x366f34-0x36732f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00366f34(long *param_1,long *param_2,long *param_3,long param_4,long param_5,long *param_6,
                 long param_7,undefined1 param_8)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long extraout_x9;
  long extraout_x9_00;
  long local_38;
  long *local_20;
  long *local_18;
  long *local_10;
  long *local_8;
  
  local_10 = (long *)*param_2;
  lVar4 = param_5;
  if (param_7 < param_5) {
    lVar4 = param_7;
  }
  if (lVar4 < param_4) {
    if (param_7 < param_5) {
      local_18 = (long *)*param_1;
      if (param_5 < param_4) {
        local_38 = param_4 / 2;
        plVar1 = local_18 + local_38;
        local_18 = local_10;
        local_10 = (long *)*param_3;
        FUN_0036269c(&local_8,&local_18,&local_10,plVar1);
        lVar4 = ((long)local_8 - *param_2) * 0x20000000 >> 0x20;
        lVar6 = extraout_x9;
        plVar2 = local_8;
      }
      else {
        lVar4 = param_5 / 2;
        plVar2 = local_10 + lVar4;
        FUN_00362704(&local_8,&local_18,&local_10,plVar2);
        local_38 = ((long)local_8 - *param_1) * 0x20000000 >> 0x20;
        lVar6 = extraout_x9_00;
        plVar1 = local_8;
      }
      param_2 = (long *)*param_2;
      lVar6 = lVar6 - local_38;
      local_20 = plVar1;
      local_8 = plVar1;
      if (lVar4 < lVar6 && lVar4 <= param_7) {
        if (lVar4 != 0) {
          local_10 = plVar2;
          local_8 = param_2;
          uVar3 = FUN_00369628(&local_8,&local_10,param_6);
          local_20 = plVar2;
          local_18 = param_2;
          local_10 = plVar1;
          FUN_003695a4(&local_8,&local_10,&local_18,&local_20);
          local_8 = plVar1;
          FUN_00369ae0(&local_20,param_6,uVar3,&local_8);
        }
      }
      else {
        local_10 = param_2;
        if (param_7 < lVar6) {
          local_18 = plVar2;
          FUN_00369bcc(&local_20,&local_8,&local_10,&local_18,0);
          local_20 = plVar1 + (((long)plVar2 - (long)param_2) * 0x20000000 >> 0x20);
        }
        else if (lVar6 == 0) {
          local_20 = plVar2;
        }
        else {
          uVar3 = FUN_00369628(&local_8,&local_10,param_6);
          local_18 = plVar2;
          local_10 = param_2;
          FUN_00369b7c(&local_8,&local_10,&local_18,&local_20);
          local_8 = plVar2;
          FUN_00369b24(&local_20,param_6,uVar3,&local_8);
        }
      }
      local_18 = (long *)*param_1;
      local_8 = local_20;
      local_10 = plVar1;
      FUN_00366f34(&local_18,&local_10,&local_8,local_38,lVar4,param_6,param_7,param_8);
      local_18 = local_20;
      local_8 = (long *)*param_3;
      local_10 = plVar2;
      FUN_00366f34(&local_18,&local_10,&local_8,lVar6,param_5 - lVar4,param_6,param_7,param_8);
    }
    else {
      local_8 = (long *)*param_3;
      plVar1 = (long *)FUN_00369628(&local_10,&local_8,param_6);
      param_1 = (long *)*param_1;
      local_8 = (long *)*param_3;
      if ((long *)*param_2 == param_1) {
LAB_00367040:
        FUN_00369b24(&local_10,param_6,plVar1,&local_8);
      }
      else if (param_6 != plVar1) {
        plVar2 = (long *)*param_2 + -1;
        do {
          plVar5 = plVar1 + -1;
          while( true ) {
            local_8 = local_8 + -1;
            if (*(int *)(*plVar2 + 0x10) <= *(int *)(*plVar5 + 0x10)) break;
            *local_8 = *plVar2;
            if (param_1 == plVar2) goto LAB_00367040;
            plVar2 = plVar2 + -1;
          }
          *local_8 = *plVar5;
          plVar1 = plVar5;
        } while (param_6 != plVar5);
      }
    }
  }
  else {
    local_8 = local_10;
    local_10 = (long *)*param_1;
    plVar1 = (long *)FUN_00369628(&local_10,&local_8,param_6);
    local_8 = (long *)*param_1;
    param_3 = (long *)*param_3;
    param_2 = (long *)*param_2;
    while (plVar1 != param_6) {
      if (param_3 == param_2) {
        FUN_00369ae0(&local_10,param_6,plVar1,&local_8);
        return;
      }
      lVar6 = *param_2;
      lVar4 = *param_6;
      if (*(int *)(lVar6 + 0x10) < *(int *)(lVar4 + 0x10)) {
        param_2 = param_2 + 1;
        *local_8 = lVar6;
      }
      else {
        param_6 = param_6 + 1;
        *local_8 = lVar4;
      }
      local_8 = local_8 + 1;
    }
  }
  return;
}

