// 功能：功能未能确认；函数体调用了 FUN_002c0330、FUN_002c04bc。
// rea decompile_all
// name: FUN_002c0d04
// address: 0x2c0d04
// body: available
// range: 0x2c0d04-0x2c0ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c0d04(long *param_1,long *param_2,long *param_3,int param_4,int param_5,
                 undefined8 param_6)

{
  long lVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 local_28;
  undefined1 auStack_20 [8];
  long local_18;
  long local_10;
  long local_8;
  
  if (param_4 != 0 && param_5 != 0) {
    local_10 = *param_2;
    local_18 = *param_1;
    local_28 = param_6;
    if (param_4 + param_5 == 2) {
      local_8 = local_18;
      cVar2 = FUN_002c0330(&local_28,&local_10,&local_8);
      if (cVar2 != '\0') {
        local_10 = *param_1;
        local_8 = *param_2;
        FUN_002c04bc(&local_10,&local_8);
      }
    }
    else {
      if (param_5 < param_4) {
        uVar5 = (ulong)(uint)(param_4 / 2);
        lVar4 = local_18 + (long)(param_4 / 2) * 8;
        local_18 = local_10;
        local_10 = *param_3;
        FUN_002c04d8(&local_8,&local_18,&local_10,lVar4);
        uVar3 = (ulong)(local_8 - *param_2) >> 3 & 0xffffffff;
        lVar6 = local_8;
      }
      else {
        uVar3 = (ulong)(uint)(param_5 / 2);
        lVar6 = local_10 + (long)(param_5 / 2) * 8;
        FUN_002c0578(&local_8,&local_18,&local_10,lVar6,param_6);
        uVar5 = (ulong)(local_8 - *param_1) >> 3 & 0xffffffff;
        lVar4 = local_8;
      }
      local_10 = *param_2;
      local_18 = lVar6;
      local_8 = lVar4;
      FUN_002c0ae8(auStack_20,&local_8,&local_10,&local_18,0);
      local_18 = *param_1;
      lVar1 = lVar4 + ((lVar6 - *param_2) * 0x20000000 >> 0x20) * 8;
      local_10 = lVar4;
      local_8 = lVar1;
      FUN_002c0d04(&local_18,&local_10,&local_8,uVar5,uVar3,local_28);
      local_8 = *param_3;
      local_18 = lVar1;
      local_10 = lVar6;
      FUN_002c0d04(&local_18,&local_10,&local_8,param_4 - (int)uVar5,param_5 - (int)uVar3,local_28);
    }
  }
  return;
}

