// 功能：功能未能确认；可见刷新流缓冲区的操作。
// rea decompile_all
// name: FUN_00407b50
// address: 0x407b50
// body: available
// range: 0x407b50-0x407ea3 inclusive
// range: 0x407eb8-0x407ec7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00407b50(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4,long param_5)

{
  int iVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char cVar5;
  ulong uVar6;
  undefined1 auStack_180 [128];
  char local_a1;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 auStack_80 [32];
  undefined8 local_60;
  long local_58;
  undefined4 local_4c;
  undefined8 local_48;
  undefined1 *local_40;
  long local_38;
  char *local_30;
  undefined8 *local_28;
  undefined1 *local_20;
  undefined1 *local_18;
  int local_c;
  int local_8;
  int local_4;
  
  puVar4 = auStack_180 + 0x80;
  local_60 = param_3;
  if (0 < DAT_004ce358) {
    FUN_004058cc("Printf of \"%s\" with %d args",param_3,param_4);
  }
  FUN_00413604(auStack_80,&local_60);
  local_8 = 0;
  local_18 = auStack_80;
  local_88 = FUN_004092ec(local_18);
  local_90 = FUN_00409308(local_18);
  while (cVar5 = FUN_00409448(&local_88,&local_90), cVar5 != '\0') {
    local_58 = FUN_004094b4(&local_88);
    if (*(int *)(local_58 + 8) != 0) {
      local_8 = local_8 + 1;
    }
    FUN_0040948c(&local_88);
  }
  if (param_4 != local_8) {
                    /* try { // try from 00407c34 to 00407e97 has its CatchHandler @ 00407ea4 */
    FUN_0040d4f4("Wrong number of arguments for specified format-string");
  }
  local_4 = 0;
  local_20 = auStack_80;
  local_98 = FUN_004092ec(local_20);
  local_a0 = FUN_00409308(local_20);
  do {
    cVar5 = FUN_00409448(&local_98,&local_a0);
    if (cVar5 == '\0') {
      fflush(stdout);
      FUN_00409324(auStack_80);
      return;
    }
    local_28 = (undefined8 *)FUN_004094b4(&local_98);
    local_30 = (char *)*local_28;
    if (0 < DAT_004ce358) {
      FUN_004058cc("current substring is \'%s\', class is %d",local_30,*(undefined4 *)(local_28 + 1)
                  );
    }
    iVar1 = *(int *)(local_28 + 1);
    if (iVar1 == 2) {
      local_48 = *(undefined8 *)(param_5 + (long)local_4 * 8);
      printf(local_30,local_48);
    }
    else if (iVar1 < 3) {
      if (iVar1 == 0) {
        printf(local_30,0);
      }
      else {
        if (iVar1 == 1) goto LAB_00407df0;
LAB_00407e50:
        FUN_0040d4f4("Format directive in \'%s\' not supported in agent printf",local_30);
      }
    }
    else if (iVar1 == 3) {
      FUN_0040d4f4("long long not supported in agent printf");
LAB_00407df0:
      uVar6 = *(ulong *)(param_5 + (long)local_4 * 8);
      local_4c = (undefined4)uVar6;
      printf(local_30,uVar6 & 0xffffffff);
    }
    else {
      if (iVar1 != 5) goto LAB_00407e50;
      local_38 = *(long *)(param_5 + (long)local_4 * 8);
      if (local_38 == 0) {
        printf(local_30,"(null)");
      }
      else {
        local_c = 0;
        while (FUN_0043d2d4(local_c + local_38,&local_a1,1), local_a1 != '\0') {
          local_c = local_c + 1;
        }
        lVar2 = -((long)(local_c + 1) + 0x1eU & 0xfffffffffffffff0);
        local_40 = puVar4 + lVar2;
        puVar3 = puVar4 + lVar2;
        if (local_c != 0) {
          FUN_0043d2d4(local_38,(long)puVar4 + lVar2,local_c);
          puVar3 = local_40;
        }
        local_40 = puVar3;
        local_40[local_c] = 0;
        printf(local_30,local_40);
        puVar4 = puVar4 + lVar2;
      }
    }
    if (*(int *)(local_28 + 1) != 0) {
      local_4 = local_4 + 1;
    }
    FUN_0040948c(&local_98);
  } while( true );
}

