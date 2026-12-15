// 功能：功能未能确认；函数体调用了 FUN_004098c4、FUN_0044c9b8。
// rea decompile_all
// name: FUN_00449434
// address: 0x449434
// body: available
// range: 0x449434-0x4497c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00449434(undefined8 *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_40;
  undefined8 *local_38;
  undefined4 local_28 [2];
  undefined8 local_20;
  long local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  local_40 = param_2;
  local_38 = param_1;
  iVar2 = FUN_004098c4();
  if (iVar2 != 0) {
    FUN_0044c9b8();
  }
  if (local_38[0xb] == 0) {
    uVar3 = 0;
  }
  else if (DAT_004d0f64 == 0) {
    FUN_004493e4(local_38);
    uVar3 = 1;
  }
  else {
    local_8 = (undefined8 *)local_38[0xb];
    local_10 = local_38 + 0xb;
    if (0 < DAT_004ce358) {
      local_60 = *local_38;
      uStack_58 = local_38[1];
      local_50 = local_38[2];
      uVar3 = FUN_0043d920(&local_60);
      uVar1 = *(undefined4 *)(local_8 + 1);
      uVar4 = FUN_0044d914(local_8[2]);
      FUN_0040b5b8("Thread %s finished a single-step for tracepoint %d at 0x%s",uVar3,uVar1,uVar4);
      FUN_0040b5b8(&DAT_0048a5f8);
    }
    local_28[0] = 0;
    local_20 = FUN_0042b5cc(local_38,1);
    do {
      while( true ) {
        if (local_8 == (undefined8 *)0x0) goto LAB_004497b4;
        local_18 = FUN_00443698(*(undefined4 *)(local_8 + 1),local_8[2]);
        if (local_18 != 0) break;
        if (0 < DAT_004ce358) {
          uVar1 = *(undefined4 *)(local_8 + 1);
          uVar3 = FUN_0044d914(local_8[2]);
          local_60 = *local_38;
          uStack_58 = local_38[1];
          local_50 = local_38[2];
          uVar4 = FUN_0043d920(&local_60);
          FUN_0040b5b8("NO TRACEPOINT %d at 0x%s FOR THREAD %s!",uVar1,uVar3,uVar4);
          FUN_0040b5b8(&DAT_0048a5f8);
        }
        *local_10 = *local_8;
        FUN_004493c4(local_8);
        local_8 = (undefined8 *)*local_10;
      }
      local_8[3] = local_8[3] + 1;
      FUN_00449e9c(local_28,local_40,local_18,local_8[3] & 0xffffffff);
      if ((ulong)local_8[3] < *(ulong *)(local_18 + 0x18)) {
        local_10 = local_8;
        local_8 = (undefined8 *)*local_8;
      }
      else {
        if (0 < DAT_004ce358) {
          local_60 = *local_38;
          uStack_58 = local_38[1];
          local_50 = local_38[2];
          uVar3 = FUN_0043d920(&local_60);
          uVar1 = *(undefined4 *)(local_8 + 1);
          uVar4 = FUN_0044d914(local_8[2]);
          FUN_0040b5b8("Thread %s done stepping for tracepoint %d at 0x%s",uVar3,uVar1,uVar4);
          FUN_0040b5b8(&DAT_0048a5f8);
        }
        *local_10 = *local_8;
        FUN_004493c4(local_8);
        local_8 = (undefined8 *)*local_10;
        if (((*(long *)(local_18 + 0x20) != 0) &&
            (*(ulong *)(local_18 + 0x20) <= *(ulong *)(local_18 + 0x40))) && (DAT_004d0f08 == 0)) {
          DAT_004d0f08 = local_18;
        }
      }
    } while (((DAT_004d0f08 == 0) && (DAT_004d0f10 == 0)) && (DAT_004d0f14 == 0));
    FUN_00446d0c();
LAB_004497b4:
    uVar3 = 1;
  }
  return uVar3;
}

