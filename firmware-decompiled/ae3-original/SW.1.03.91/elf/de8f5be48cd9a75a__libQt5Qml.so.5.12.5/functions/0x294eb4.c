// 功能：功能未能确认；函数体调用了 FUN_0028c6a4、FUN_00294ea0。
// rea decompile_all
// name: FUN_00294eb4
// address: 0x294eb4
// body: available
// range: 0x294eb4-0x295177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00294eb4(ulong *param_1,ulong *param_2,int param_3,ulong param_4,undefined8 param_5)

{
  ulong uVar1;
  char cVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  int local_84;
  ulong local_80;
  ulong uStack_78;
  ulong local_70;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  undefined8 uStack_40;
  ulong local_38;
  undefined8 uStack_30;
  ulong local_28;
  undefined8 uStack_20;
  ulong local_18;
  ulong uStack_10;
  ulong local_8;
  
  local_84 = param_3;
LAB_00294ef8:
  uVar5 = *param_1;
  uVar7 = *param_2;
  iVar8 = (int)((long)(uVar7 - uVar5) >> 3);
  if (0x10 < iVar8) {
    if (local_84 != 0) {
      uVar6 = uVar5 + 8;
      local_84 = local_84 + -1;
      uVar1 = uVar5 + (long)(iVar8 >> 1) * 8;
      uVar9 = uVar7 - 8;
      local_48 = uVar1;
      local_28 = param_4;
      uStack_20 = param_5;
      local_18 = uVar6;
      cVar2 = FUN_0028c6a4(&local_28,&local_18,&local_48);
      local_48 = uVar9;
      if (cVar2 == '\0') {
        local_18 = uVar6;
        cVar2 = FUN_0028c6a4(&local_28,&local_18,&local_48);
        if (cVar2 != '\0') goto LAB_0029507c;
        local_48 = uVar9;
        local_18 = uVar1;
        cVar2 = FUN_0028c6a4(&local_28,&local_18,&local_48);
        if (cVar2 != '\0') goto LAB_00295050;
      }
      else {
        local_18 = uVar1;
        cVar2 = FUN_0028c6a4(&local_28,&local_18,&local_48);
        if (cVar2 == '\0') {
          local_48 = uVar9;
          local_18 = uVar6;
          cVar2 = FUN_0028c6a4(&local_28,&local_18,&local_48);
          if (cVar2 != '\0') {
LAB_00295050:
            local_48 = uVar9;
            goto LAB_00295080;
          }
LAB_0029507c:
          local_48 = uVar6;
          goto LAB_00295080;
        }
      }
      local_48 = uVar1;
LAB_00295080:
      local_18 = uVar5;
      FUN_00294ea0(&local_18,&local_48);
      local_38 = param_4;
      uStack_30 = param_5;
      do {
        local_48 = uVar5;
        local_18 = uVar6;
        cVar2 = FUN_0028c6a4(&local_38,&local_18,&local_48);
        if (cVar2 == '\0') {
          do {
            uVar7 = uVar7 - 8;
            local_48 = uVar7;
            local_18 = uVar5;
            cVar2 = FUN_0028c6a4(&local_38,&local_18,&local_48);
          } while (cVar2 != '\0');
          if (uVar7 <= uVar6) goto code_r0x002950e4;
          local_48 = uVar7;
          local_18 = uVar6;
          FUN_00294ea0(&local_18,&local_48);
        }
        uVar6 = uVar6 + 8;
      } while( true );
    }
    lVar4 = (long)iVar8 + -2 >> 1;
    local_48 = param_4;
    uStack_40 = param_5;
    while( true ) {
      puVar3 = *(ulong **)(uVar5 + lVar4 * 8);
      local_80 = *puVar3;
      uStack_78 = puVar3[1];
      local_70 = puVar3[2];
      local_50 = uVar5;
      local_18 = local_80;
      uStack_10 = uStack_78;
      local_8 = local_70;
      FUN_00294c38(&local_50,lVar4,(long)iVar8,&local_80,param_4,param_5);
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
    }
    while (lVar4 = uVar7 - uVar5, uVar7 = uVar7 - 8, 1 < (int)(lVar4 >> 3)) {
      local_58 = uVar7;
      local_50 = uVar7;
      local_18 = uVar5;
      FUN_00294e08(&local_18,&local_50,&local_58,&local_48);
    }
  }
  return;
code_r0x002950e4:
  local_18 = *param_2;
  local_48 = uVar6;
  FUN_00294eb4(&local_48,&local_18,local_84,param_4,param_5);
  *param_2 = uVar6;
  goto LAB_00294ef8;
}

