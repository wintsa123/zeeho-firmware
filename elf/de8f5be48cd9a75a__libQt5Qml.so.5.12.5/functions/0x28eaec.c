// 功能：功能未能确认；函数体调用了 FUN_0028ab3c、FUN_002895ec。
// rea decompile_all
// name: FUN_0028eaec
// address: 0x28eaec
// body: available
// range: 0x28eaec-0x28ed6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028eaec(ulong *param_1,ulong *param_2,int param_3,ulong param_4,undefined8 param_5)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  int local_54;
  ulong local_48;
  ulong uStack_40;
  ulong local_38;
  ulong local_30;
  undefined8 uStack_28;
  ulong local_20;
  undefined8 uStack_18;
  ulong local_10;
  undefined8 uStack_8;
  
  local_54 = param_3;
LAB_0028eb30:
  uVar4 = *param_1;
  uVar6 = *param_2;
  iVar7 = (int)((long)(uVar6 - uVar4) >> 3);
  if (0x10 < iVar7) {
    if (local_54 != 0) {
      uVar5 = uVar4 + 8;
      local_54 = local_54 + -1;
      uVar1 = uVar4 + (long)(iVar7 >> 1) * 8;
      uVar8 = uVar6 - 8;
      local_38 = uVar1;
      local_30 = uVar5;
      local_10 = param_4;
      uStack_8 = param_5;
      cVar2 = FUN_0028ab3c(&local_10,&local_30,&local_38);
      local_38 = uVar8;
      if (cVar2 == '\0') {
        local_30 = uVar5;
        cVar2 = FUN_0028ab3c(&local_10,&local_30,&local_38);
        if (cVar2 != '\0') goto LAB_0028ec88;
        local_38 = uVar8;
        local_30 = uVar1;
        cVar2 = FUN_0028ab3c(&local_10,&local_30,&local_38);
        if (cVar2 != '\0') goto LAB_0028ec60;
      }
      else {
        local_30 = uVar1;
        cVar2 = FUN_0028ab3c(&local_10,&local_30,&local_38);
        if (cVar2 == '\0') {
          local_38 = uVar8;
          local_30 = uVar5;
          cVar2 = FUN_0028ab3c(&local_10,&local_30,&local_38);
          if (cVar2 != '\0') {
LAB_0028ec60:
            local_38 = uVar8;
            goto LAB_0028ec8c;
          }
LAB_0028ec88:
          local_38 = uVar5;
          goto LAB_0028ec8c;
        }
      }
      local_38 = uVar1;
LAB_0028ec8c:
      local_30 = uVar4;
      FUN_002895ec(&local_30,&local_38);
      local_20 = param_4;
      uStack_18 = param_5;
      do {
        local_38 = uVar4;
        local_30 = uVar5;
        cVar2 = FUN_0028ab3c(&local_20,&local_30,&local_38);
        if (cVar2 == '\0') {
          do {
            uVar6 = uVar6 - 8;
            local_38 = uVar6;
            local_30 = uVar4;
            cVar2 = FUN_0028ab3c(&local_20,&local_30,&local_38);
          } while (cVar2 != '\0');
          if (uVar6 <= uVar5) goto code_r0x0028ece8;
          local_38 = uVar6;
          local_30 = uVar5;
          FUN_002895ec(&local_30,&local_38);
        }
        uVar5 = uVar5 + 8;
      } while( true );
    }
    local_30 = param_4;
    uStack_28 = param_5;
    for (lVar3 = (long)iVar7 + -2 >> 1; local_38 = uVar4,
        FUN_0028e94c(&local_38,lVar3,(long)iVar7,*(undefined4 *)(uVar4 + lVar3 * 8),param_4,param_5)
        , lVar3 != 0; lVar3 = lVar3 + -1) {
    }
    while (lVar3 = uVar6 - uVar4, uVar6 = uVar6 - 8, 1 < (int)(lVar3 >> 3)) {
      local_48 = uVar6;
      uStack_40 = uVar6;
      local_38 = uVar4;
      FUN_0028eaa4(&local_38,&uStack_40,&local_48,&local_30);
    }
  }
  return;
code_r0x0028ece8:
  local_30 = *param_2;
  local_38 = uVar5;
  FUN_0028eaec(&local_38,&local_30,local_54,param_4,param_5);
  *param_2 = uVar5;
  goto LAB_0028eb30;
}

