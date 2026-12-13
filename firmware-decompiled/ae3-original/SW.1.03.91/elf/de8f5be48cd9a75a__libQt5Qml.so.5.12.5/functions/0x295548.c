// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00295548
// address: 0x295548
// body: available
// range: 0x295548-0x29578f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00295548(ulong *param_1,ulong *param_2,int param_3,undefined4 param_4)

{
  ulong uVar1;
  char cVar2;
  ulong *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  ulong local_50;
  ulong uStack_48;
  ulong local_40;
  undefined1 local_30 [8];
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong uStack_10;
  ulong local_8;
  
LAB_0029557c:
  uVar7 = *param_2;
  uVar4 = *param_1;
  iVar8 = (int)((long)(uVar7 - uVar4) >> 3);
  if (0x10 < iVar8) {
    if (param_3 != 0) {
      uVar6 = uVar4 + 8;
      uVar1 = uVar4 + (long)(iVar8 >> 1) * 8;
      param_3 = param_3 + -1;
      uVar9 = uVar7 - 8;
      local_20 = uVar1;
      local_18 = uVar6;
      cVar2 = FUN_0026f188(&local_18,&local_20);
      local_20 = uVar9;
      if (cVar2 == '\0') {
        local_18 = uVar6;
        cVar2 = FUN_0026f188(&local_18,&local_20);
        if (cVar2 != '\0') goto LAB_002956c0;
        local_20 = uVar9;
        local_18 = uVar1;
        cVar2 = FUN_0026f188(&local_18,&local_20);
        if (cVar2 != '\0') goto LAB_0029569c;
      }
      else {
        local_18 = uVar1;
        cVar2 = FUN_0026f188(&local_18,&local_20);
        if (cVar2 == '\0') {
          local_20 = uVar9;
          local_18 = uVar6;
          cVar2 = FUN_0026f188(&local_18,&local_20);
          if (cVar2 != '\0') {
LAB_0029569c:
            local_20 = uVar9;
            goto LAB_002956c4;
          }
LAB_002956c0:
          local_20 = uVar6;
          goto LAB_002956c4;
        }
      }
      local_20 = uVar1;
LAB_002956c4:
      local_18 = uVar4;
      FUN_00294ea0(&local_18,&local_20);
      do {
        local_20 = uVar6;
        local_18 = uVar4;
        cVar2 = FUN_0026f188(&local_20,&local_18);
        if (cVar2 == '\0') {
          do {
            uVar7 = uVar7 - 8;
            local_20 = uVar4;
            local_18 = uVar7;
            cVar2 = FUN_0026f188(&local_20,&local_18);
          } while (cVar2 != '\0');
          if (uVar7 <= uVar6) goto code_r0x00295718;
          local_20 = uVar6;
          local_18 = uVar7;
          FUN_00294ea0(&local_20,&local_18);
        }
        uVar6 = uVar6 + 8;
      } while( true );
    }
    local_30[0] = (undefined1)param_4;
    lVar5 = (long)iVar8 + -2 >> 1;
    while( true ) {
      puVar3 = *(ulong **)(uVar4 + lVar5 * 8);
      local_50 = *puVar3;
      uStack_48 = puVar3[1];
      local_40 = puVar3[2];
      local_20 = uVar4;
      local_18 = local_50;
      uStack_10 = uStack_48;
      local_8 = local_40;
      FUN_0029532c(&local_20,lVar5,(long)iVar8,&local_50,param_4);
      if (lVar5 == 0) break;
      lVar5 = lVar5 + -1;
    }
    while (lVar5 = uVar7 - uVar4, uVar7 = uVar7 - 8, 1 < (int)(lVar5 >> 3)) {
      local_28 = uVar7;
      local_20 = uVar7;
      local_18 = uVar4;
      FUN_002954dc(&local_18,&local_20,&local_28,local_30);
    }
  }
  return;
code_r0x00295718:
  local_18 = *param_2;
  local_20 = uVar6;
  FUN_00295548(&local_20,&local_18,param_3,param_4);
  *param_2 = uVar6;
  goto LAB_0029557c;
}

