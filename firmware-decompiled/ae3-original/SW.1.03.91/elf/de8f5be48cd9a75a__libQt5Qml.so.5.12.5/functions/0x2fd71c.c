// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_002fd71c
// address: 0x2fd71c
// body: available
// range: 0x2fd71c-0x2fd963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fd71c(ulong *param_1,ulong *param_2,int param_3,undefined8 param_4)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_30;
  ulong local_28;
  undefined8 local_20;
  undefined8 local_18;
  ulong local_10;
  ulong local_8;
  
LAB_002fd75c:
  uVar6 = *param_1;
  uVar4 = *param_2;
  iVar7 = (int)((long)(uVar4 - uVar6) >> 3);
  if (0x10 < iVar7) {
    if (param_3 != 0) {
      uVar5 = uVar6 + 8;
      uVar1 = uVar6 + (long)(iVar7 >> 1) * 8;
      param_3 = param_3 + -1;
      uVar8 = uVar4 - 8;
      local_18 = param_4;
      local_10 = uVar1;
      local_8 = uVar5;
      cVar2 = FUN_002fd130(&local_18,&local_8,&local_10);
      local_10 = uVar8;
      if (cVar2 == '\0') {
        local_8 = uVar5;
        cVar2 = FUN_002fd130(&local_18,&local_8,&local_10);
        if (cVar2 != '\0') goto LAB_002fd880;
        local_10 = uVar8;
        local_8 = uVar1;
        cVar2 = FUN_002fd130(&local_18,&local_8,&local_10);
        if (cVar2 != '\0') goto LAB_002fd858;
      }
      else {
        local_8 = uVar1;
        cVar2 = FUN_002fd130(&local_18,&local_8,&local_10);
        if (cVar2 == '\0') {
          local_10 = uVar8;
          local_8 = uVar5;
          cVar2 = FUN_002fd130(&local_18,&local_8,&local_10);
          if (cVar2 != '\0') {
LAB_002fd858:
            local_10 = uVar8;
            goto LAB_002fd884;
          }
LAB_002fd880:
          local_10 = uVar5;
          goto LAB_002fd884;
        }
      }
      local_10 = uVar1;
LAB_002fd884:
      local_8 = uVar6;
      FUN_002fd32c(&local_8,&local_10);
      local_20 = param_4;
      do {
        local_10 = uVar6;
        local_8 = uVar5;
        cVar2 = FUN_002fd130(&local_20,&local_8,&local_10);
        if (cVar2 == '\0') {
          do {
            uVar4 = uVar4 - 8;
            local_10 = uVar4;
            local_8 = uVar6;
            cVar2 = FUN_002fd130(&local_20,&local_8,&local_10);
          } while (cVar2 != '\0');
          if (uVar4 <= uVar5) goto code_r0x002fd8e0;
          local_10 = uVar4;
          local_8 = uVar5;
          FUN_002fd32c(&local_8,&local_10);
        }
        uVar5 = uVar5 + 8;
      } while( true );
    }
    local_30 = param_4;
    local_28 = uVar4;
    local_10 = uVar4;
    local_8 = uVar6;
    FUN_002fd5c8(&local_8,&local_10,&local_28,param_4);
    while (lVar3 = uVar4 - uVar6, uVar4 = uVar4 - 8, 1 < (int)(lVar3 >> 3)) {
      local_28 = uVar4;
      local_10 = uVar4;
      local_8 = uVar6;
      FUN_002fd524(&local_8,&local_10,&local_28,&local_30);
    }
  }
  return;
code_r0x002fd8e0:
  local_8 = *param_2;
  local_10 = uVar5;
  FUN_002fd71c(&local_10,&local_8,param_3,param_4);
  *param_2 = uVar5;
  goto LAB_002fd75c;
}

