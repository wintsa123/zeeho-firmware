// 功能：功能未能确认；可见对 Time_now、Util_evalQExpression 的调用。
// rea decompile_all
// name: FUN_004276f4
// address: 0x4276f4
// body: available
// range: 0x4276f4-0x4278e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004276f4(long param_1,char *param_2,long param_3)

{
  char cVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined2 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined2 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined2 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined2 local_8;
  
  if (param_2[1] == '\0') {
    cVar1 = param_2[3];
    lVar4 = Time_now();
    cVar1 = Util_evalQExpression(cVar1,lVar4 - param_3,*(undefined8 *)(param_2 + 8));
    uVar7 = *(undefined8 *)(param_2 + 0x18);
    uVar5 = *(undefined8 *)(param_1 + 0x1b8);
    puVar6 = (&timestampnames)[(int)(uint)(byte)param_2[2]];
    if (cVar1 != '\0') {
      local_40 = 0;
      uStack_38 = 0;
      local_28 = 0;
      local_30 = 0;
      uVar3 = Time_string(param_3,&local_40);
      Event_post(param_1,8,1,uVar7,"%s for %s failed -- current %s is %s",puVar6,uVar5,puVar6,uVar3)
      ;
      return 1;
    }
    local_20 = 0;
    uStack_18 = 0;
    local_8 = 0;
    local_10 = 0;
    uVar3 = Time_string(param_3,&local_20);
    Event_post(param_1,8,0,uVar7,"%s test succeeded for %s [current %s is %s]",puVar6,uVar5,puVar6,
               uVar3);
  }
  else if (*param_2 == '\0') {
    *param_2 = '\x01';
    *(long *)(param_2 + 0x10) = param_3;
  }
  else {
    lVar4 = *(long *)(param_2 + 0x10);
    uVar5 = *(undefined8 *)(param_2 + 0x18);
    puVar6 = (&timestampnames)[(byte)param_2[2]];
    uVar7 = *(undefined8 *)(param_1 + 0x1b8);
    if (lVar4 != param_3) {
      if (lVar4 == 0) {
        puVar2 = &UNK_00480fa7;
      }
      else {
        local_80 = 0;
        uStack_78 = 0;
        local_70 = 0;
        local_68 = 0;
        puVar2 = (undefined *)Time_string(lVar4,&local_80);
      }
      local_60 = 0;
      uStack_58 = 0;
      local_48 = 0;
      local_50 = 0;
      uVar3 = Time_string(param_3,&local_60);
      Event_post(param_1,8,2,uVar5,"%s for %s changed from %s to %s",puVar6,uVar7,puVar2,uVar3);
      *(long *)(param_2 + 0x10) = param_3;
      return 2;
    }
    Event_post(param_1,8,4,uVar5,"%s was not changed for %s",puVar6,uVar7);
  }
  return 0;
}

