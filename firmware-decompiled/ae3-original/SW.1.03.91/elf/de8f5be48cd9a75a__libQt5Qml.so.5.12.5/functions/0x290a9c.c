// 功能：功能未能确认；函数体调用了 FUN_0028b25c、FUN_0028976c。
// rea decompile_all
// name: FUN_00290a9c
// address: 0x290a9c
// body: available
// range: 0x290a9c-0x290d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00290a9c(long *param_1,ulong *param_2,int param_3,undefined8 *param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  int local_54;
  undefined8 *local_48;
  undefined8 *puStack_40;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 uStack_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 *local_10;
  undefined8 uStack_8;
  
  local_54 = param_3;
LAB_00290ae0:
  puVar3 = (undefined8 *)*param_1;
  puVar6 = (undefined8 *)*param_2;
  iVar7 = (int)((long)puVar6 - (long)puVar3 >> 3);
  if (0x10 < iVar7) {
    if (local_54 != 0) {
      puVar5 = puVar3 + 1;
      local_54 = local_54 + -1;
      puVar1 = puVar3 + (iVar7 >> 1);
      puVar8 = puVar6 + -1;
      local_38 = puVar1;
      local_30 = puVar5;
      local_10 = param_4;
      uStack_8 = param_5;
      cVar2 = FUN_0028b25c(&local_10,&local_30,&local_38);
      local_38 = puVar8;
      if (cVar2 == '\0') {
        local_30 = puVar5;
        cVar2 = FUN_0028b25c(&local_10,&local_30,&local_38);
        if (cVar2 != '\0') goto LAB_00290c60;
        local_38 = puVar8;
        local_30 = puVar1;
        cVar2 = FUN_0028b25c(&local_10,&local_30,&local_38);
        if (cVar2 != '\0') goto LAB_00290c38;
      }
      else {
        local_30 = puVar1;
        cVar2 = FUN_0028b25c(&local_10,&local_30,&local_38);
        if (cVar2 == '\0') {
          local_38 = puVar8;
          local_30 = puVar5;
          cVar2 = FUN_0028b25c(&local_10,&local_30,&local_38);
          if (cVar2 != '\0') {
LAB_00290c38:
            local_38 = puVar8;
            goto LAB_00290c64;
          }
LAB_00290c60:
          local_38 = puVar5;
          goto LAB_00290c64;
        }
      }
      local_38 = puVar1;
LAB_00290c64:
      local_30 = puVar3;
      FUN_0028976c(&local_30,&local_38);
      local_20 = param_4;
      uStack_18 = param_5;
      do {
        local_38 = puVar3;
        local_30 = puVar5;
        cVar2 = FUN_0028b25c(&local_20,&local_30,&local_38);
        if (cVar2 == '\0') {
          do {
            puVar6 = puVar6 + -1;
            local_38 = puVar6;
            local_30 = puVar3;
            cVar2 = FUN_0028b25c(&local_20,&local_30,&local_38);
          } while (cVar2 != '\0');
          if (puVar6 <= puVar5) goto code_r0x00290cc0;
          local_38 = puVar6;
          local_30 = puVar5;
          FUN_0028976c(&local_30,&local_38);
        }
        puVar5 = puVar5 + 1;
      } while( true );
    }
    lVar4 = (long)iVar7 + -2 >> 1;
    local_30 = param_4;
    uStack_28 = param_5;
    while( true ) {
      puStack_40 = (undefined8 *)puVar3[lVar4];
      puVar3[lVar4] = &QArrayData::shared_null;
      local_48 = &QArrayData::shared_null;
      local_38 = puVar3;
      FUN_00290854(&local_38,lVar4,(long)iVar7,&puStack_40,param_4,param_5);
      FUN_001be5ec(&puStack_40);
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
      FUN_001be5ec(&local_48);
    }
    FUN_001be5ec(&local_48);
    while (lVar4 = (long)puVar6 - (long)puVar3, puVar6 = puVar6 + -1, 1 < (int)(lVar4 >> 3)) {
      local_48 = puVar6;
      puStack_40 = puVar6;
      local_38 = puVar3;
      FUN_00290a24(&local_38,&puStack_40,&local_48,&local_30);
    }
  }
  return;
code_r0x00290cc0:
  local_30 = (undefined8 *)*param_2;
  local_38 = puVar5;
  FUN_00290a9c(&local_38,&local_30,local_54,param_4,param_5);
  *param_2 = (ulong)puVar5;
  goto LAB_00290ae0;
}

