// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_002b9868
// address: 0x2b9868
// body: available
// range: 0x2b9868-0x2b9a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b9868(long param_1,ulong param_2,long param_3,undefined8 param_4)

{
  ulong uVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  uVar1 = param_1 + 0x18;
LAB_002b98a4:
  if (0x180 < (long)(param_2 - param_1)) {
    lVar4 = ((long)(param_2 - param_1) >> 3) * -0x5555555555555555;
    if (param_3 != 0) {
      uVar7 = param_2 - 0x18;
      param_3 = param_3 + -1;
      uVar5 = param_1 + (lVar4 >> 1) * 0x18;
      local_20 = param_4;
      cVar2 = FUN_002b94f4(&local_20,uVar1,uVar5);
      if (cVar2 == '\0') {
        cVar2 = FUN_002b94f4(&local_20,uVar1,uVar7);
        if (cVar2 != '\0') goto LAB_002b99c4;
        cVar2 = FUN_002b94f4(&local_20,uVar5,uVar7);
        if (cVar2 != '\0') goto LAB_002b99a8;
      }
      else {
        cVar2 = FUN_002b94f4(&local_20,uVar5,uVar7);
        if (cVar2 == '\0') {
          cVar2 = FUN_002b94f4(&local_20,uVar1,uVar7);
          if (cVar2 != '\0') {
LAB_002b99a8:
            goto LAB_002b99c8;
          }
LAB_002b99c4:
          uVar7 = uVar1;
          goto LAB_002b99c8;
        }
      }
      uVar7 = uVar5;
LAB_002b99c8:
      FUN_002b983c(param_1,uVar7);
      uVar5 = param_2;
      uVar7 = uVar1;
      local_28 = param_4;
      do {
        cVar2 = FUN_002b94f4(&local_28,uVar7,param_1);
        if (cVar2 == '\0') {
          do {
            uVar5 = uVar5 - 0x18;
            cVar2 = FUN_002b94f4(&local_28,param_1,uVar5);
          } while (cVar2 != '\0');
          if (uVar5 <= uVar7) goto code_r0x002b9a28;
          FUN_002b983c(uVar7,uVar5);
        }
        uVar7 = uVar7 + 0x18;
      } while( true );
    }
    lVar6 = lVar4 + -2 >> 1;
    local_30 = param_4;
    while( true ) {
      puVar3 = (undefined8 *)(param_1 + lVar6 * 0x18);
      local_50 = *puVar3;
      uStack_48 = puVar3[1];
      local_40 = puVar3[2];
      local_18 = local_50;
      uStack_10 = uStack_48;
      local_8 = local_40;
      FUN_002b966c(param_1,lVar6,lVar4,&local_50,param_4);
      if (lVar6 == 0) break;
      lVar6 = lVar6 + -1;
    }
    while (lVar4 = param_2 - param_1, param_2 = param_2 - 0x18, 0x18 < lVar4) {
      FUN_002b97e0(param_1,param_2,param_2,&local_30);
    }
  }
  return;
code_r0x002b9a28:
  FUN_002b9868(uVar7,param_2,param_3,param_4);
  param_2 = uVar7;
  goto LAB_002b98a4;
}

