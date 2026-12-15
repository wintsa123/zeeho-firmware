// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_0023bcbc
// address: 0x23bcbc
// body: available
// range: 0x23bcbc-0x23be67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023bcbc(ulong *param_1,ulong *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong local_70;
  ulong local_68;
  ulong local_60 [6];
  ulong local_30 [6];
  
LAB_0023bcf4:
  uVar4 = *param_2;
  uVar7 = *param_1;
  iVar2 = (int)((long)(uVar4 - uVar7) >> 3);
  if (0x10 < iVar2) {
    if (param_3 != 0) {
      uVar6 = uVar7 + 8;
      param_3 = param_3 + -1;
      local_60[0] = uVar7 + (long)(iVar2 >> 1) * 8;
      local_30[0] = uVar4 - 8;
      local_70 = uVar7;
      local_68 = uVar6;
      FUN_0023d080(&local_70,&local_68,local_60,local_30,0);
      do {
        local_60[0] = uVar6;
        local_30[0] = uVar7;
        cVar1 = FUN_0023a83c(local_60,local_30);
        uVar3 = uVar4;
        if (cVar1 == '\0') {
          do {
            uVar4 = uVar3 - 8;
            uVar3 = uVar4;
            local_60[0] = uVar7;
            local_30[0] = uVar4;
            cVar1 = FUN_0023a83c(local_60,local_30);
          } while (cVar1 != '\0');
          if (uVar4 <= uVar6) goto code_r0x0023be10;
          local_60[0] = uVar6;
          FUN_0023d008(local_60,local_30);
        }
        uVar6 = uVar6 + 8;
      } while( true );
    }
    lVar5 = (long)iVar2 + -2 >> 1;
    while( true ) {
      FUN_0023c51c(local_60,*(undefined8 *)(uVar7 + lVar5 * 8));
      local_68 = uVar7;
      FUN_0023c51c(local_30,local_60);
      FUN_0023d158(&local_68,lVar5,(long)iVar2,local_30,0);
      if (lVar5 == 0) break;
      lVar5 = lVar5 + -1;
    }
    while (lVar5 = uVar4 - uVar7, uVar4 = uVar4 - 8, 1 < (int)(lVar5 >> 3)) {
      local_68 = uVar7;
      local_60[0] = uVar4;
      local_30[0] = uVar4;
      FUN_0023bc2c(&local_68,local_60,local_30);
    }
  }
  return;
code_r0x0023be10:
  local_60[0] = *param_2;
  local_30[0] = uVar6;
  FUN_0023bcbc(local_30,local_60,param_3);
  *param_2 = uVar6;
  goto LAB_0023bcf4;
}

