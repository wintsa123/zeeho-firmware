// 功能：功能未能确认；函数体调用了 FUN_00300d38、FUN_00300dcc。
// rea decompile_all
// name: FUN_003086f4
// address: 0x3086f4
// body: available
// range: 0x3086f4-0x3089ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003086f4(long *param_1,long *param_2,undefined8 *param_3,long param_4,long param_5,
                 long param_6,long param_7,undefined1 param_8)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  local_10 = (undefined8 *)*param_2;
  lVar2 = param_5;
  if (param_7 < param_5) {
    lVar2 = param_7;
  }
  if (lVar2 < param_4) {
    if (param_7 < param_5) {
      local_18 = (undefined8 *)*param_1;
      if (param_5 < param_4) {
        lVar3 = param_4 / 2;
        puVar4 = local_18 + lVar3;
        puVar5 = local_18 + lVar3;
        local_18 = local_10;
        local_10 = (undefined8 *)*param_3;
        FUN_00300d38(&local_8,&local_18,&local_10,*puVar5);
        lVar2 = ((long)local_8 - *param_2) * 0x20000000 >> 0x20;
        puVar5 = local_8;
      }
      else {
        lVar2 = param_5 / 2;
        puVar5 = local_10 + lVar2;
        FUN_00300dcc(&local_8,&local_18,&local_10,local_10[lVar2]);
        lVar3 = ((long)local_8 - *param_1) * 0x20000000 >> 0x20;
        puVar4 = local_8;
      }
      local_10 = (undefined8 *)*param_2;
      local_18 = puVar4;
      local_8 = puVar5;
      FUN_0030c624(&local_20,&local_18,&local_10,&local_8,param_4 - lVar3,lVar2,param_6,param_7);
      local_18 = (undefined8 *)*param_1;
      local_8 = local_20;
      local_10 = puVar4;
      FUN_003086f4(&local_18,&local_10,&local_8,lVar3,lVar2,param_6,param_7,param_8);
      local_18 = local_20;
      local_8 = (undefined8 *)*param_3;
      local_10 = puVar5;
      FUN_003086f4(&local_18,&local_10,&local_8,param_4 - lVar3,param_5 - lVar2,param_6,param_7,
                   param_8);
    }
    else {
      local_8 = (undefined8 *)*param_3;
      lVar2 = FUN_0030bfa0(&local_10,&local_8,param_6);
      puVar4 = (undefined8 *)*param_1;
      param_3 = (undefined8 *)*param_3;
      if ((undefined8 *)*param_2 == puVar4) {
        local_8 = param_3;
LAB_00308804:
        FUN_0030c594(&local_10,param_6,lVar2,&local_8);
      }
      else if (param_6 != lVar2) {
        puVar5 = (undefined8 *)*param_2 + -1;
        lVar2 = lVar2 + -0x18;
        while( true ) {
          while( true ) {
            param_3 = param_3 + -1;
            cVar1 = FUN_00300c98(lVar2,*puVar5);
            if (cVar1 == '\0') break;
            FUN_0030b978(*param_3,*puVar5);
            if (puVar4 == puVar5) {
              lVar2 = lVar2 + 0x18;
              local_8 = param_3;
              goto LAB_00308804;
            }
            puVar5 = puVar5 + -1;
          }
          FUN_0030b978(*param_3,lVar2);
          if (param_6 == lVar2) break;
          lVar2 = lVar2 + -0x18;
        }
      }
    }
  }
  else {
    local_8 = local_10;
    local_10 = (undefined8 *)*param_1;
    lVar2 = FUN_0030bfa0(&local_10,&local_8,param_6);
    puVar5 = (undefined8 *)*param_2;
    param_3 = (undefined8 *)*param_3;
    puVar4 = (undefined8 *)*param_1;
    while (lVar2 != param_6) {
      if (param_3 == puVar5) {
        local_8 = puVar4;
        FUN_0030c510(&local_10,param_6,lVar2,&local_8);
        return;
      }
      cVar1 = FUN_00300c98(*puVar5,param_6);
      if (cVar1 == '\0') {
        lVar3 = param_6 + 0x18;
        FUN_0030b978(*puVar4,param_6);
      }
      else {
        FUN_0030b978(*puVar4,*puVar5);
        lVar3 = param_6;
        puVar5 = puVar5 + 1;
      }
      puVar4 = puVar4 + 1;
      param_6 = lVar3;
    }
  }
  return;
}

