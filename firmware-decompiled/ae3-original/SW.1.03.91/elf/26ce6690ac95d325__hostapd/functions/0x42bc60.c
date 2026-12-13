// 功能：功能未能确认；检查条件 param_2 == 0x10。
// rea decompile_all
// name: FUN_0042bc60
// address: 0x42bc60
// body: available
// range: 0x42bc60-0x42bdd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042bc60(undefined8 param_1,ulong param_2,long param_3,undefined8 param_4,undefined1 param_5
                ,long param_6,long param_7,long param_8,ulong param_9,long param_10,
                undefined8 param_11,long param_12,long param_13,undefined8 param_14)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined1 local_b1 [9];
  undefined8 local_a8;
  undefined8 uStack_a0;
  long local_90 [2];
  undefined1 *local_80;
  long local_78 [6];
  long local_48 [9];
  
  local_b1[0] = param_5;
  if (param_2 == 0x10) {
    local_48[0] = 6;
    local_48[1] = 6;
    local_90[0] = param_3;
    local_90[1] = param_4;
    local_80 = local_b1;
    local_48[2] = 1;
    if (param_10 == 0) {
      lVar4 = 3;
    }
    else {
      local_78[0] = param_10;
      lVar4 = 4;
      local_48[3] = param_11;
    }
    lVar5 = lVar4;
    if (param_6 != 0) {
      lVar5 = lVar4 + 1;
      local_90[lVar4] = param_6;
      local_48[lVar4] = param_7;
    }
    if (param_8 != 0) {
      if (param_9 < 0x54) goto LAB_0042bdbc;
      local_a8 = 0;
      uStack_a0 = 0;
      local_90[lVar5] = param_8;
      local_48[lVar5] = 4;
      local_90[lVar5 + 1] = (long)&local_a8;
      local_48[lVar5 + 1] = 0x10;
      lVar4 = lVar5 + 2;
      lVar5 = lVar5 + 3;
      local_90[lVar4] = param_8 + 0x14;
      local_48[lVar4] = param_9 - 0x14;
    }
    lVar4 = lVar5;
    if (param_12 != 0) {
      lVar4 = lVar5 + 1;
      local_90[lVar5] = param_12;
      local_48[lVar5] = param_13;
    }
    lVar5 = 0;
    do {
      plVar1 = local_48 + lVar5;
      plVar2 = local_90 + lVar5;
      lVar5 = lVar5 + 1;
      FUN_00428090(1,"FT: MIC data",*plVar2,*plVar1);
    } while (lVar4 != lVar5);
    iVar3 = FUN_0045c184(param_1,lVar4,local_90,local_48,param_14);
    iVar3 = -(uint)(iVar3 != 0);
  }
  else {
    FUN_00427ff0(4,"FT: Unsupported KCK length %u",param_2 & 0xffffffff);
LAB_0042bdbc:
    iVar3 = -1;
  }
  return iVar3;
}

