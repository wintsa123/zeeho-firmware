// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_0028c7a0
// address: 0x28c7a0
// body: available
// range: 0x28c7a0-0x28c987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028c7a0(long param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined4 *local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  uVar1 = param_1 + 0x10;
LAB_0028c7c8:
  lVar3 = param_2 - param_1;
  if (0x100 < lVar3) {
    if (param_3 != 0) {
      uVar7 = param_2 - 0x10;
      param_3 = param_3 + -1;
      uVar5 = param_1 + (lVar3 >> 5) * 0x10;
      cVar2 = FUN_002861a4(uVar1,uVar5);
      if (cVar2 == '\0') {
        cVar2 = FUN_002861a4(uVar1,uVar7);
        if (cVar2 != '\0') goto LAB_0028c93c;
        cVar2 = FUN_002861a4(uVar5,uVar7);
        if (cVar2 != '\0') goto LAB_0028c924;
      }
      else {
        cVar2 = FUN_002861a4(uVar5,uVar7);
        if (cVar2 == '\0') {
          cVar2 = FUN_002861a4(uVar1,uVar7);
          if (cVar2 != '\0') {
LAB_0028c924:
            goto LAB_0028c8b4;
          }
LAB_0028c93c:
          uVar7 = uVar1;
          goto LAB_0028c8b4;
        }
      }
      uVar7 = uVar5;
LAB_0028c8b4:
      FUN_00291390(param_1,uVar7);
      uVar5 = uVar1;
      uVar7 = param_2;
      do {
        cVar2 = FUN_002861a4(uVar5,param_1);
        if (cVar2 == '\0') {
          do {
            uVar7 = uVar7 - 0x10;
            cVar2 = FUN_002861a4(param_1,uVar7);
          } while (cVar2 != '\0');
          if (uVar7 <= uVar5) goto code_r0x0028c8f8;
          FUN_00291390(uVar5,uVar7);
        }
        uVar5 = uVar5 + 0x10;
      } while( true );
    }
    lVar4 = (lVar3 >> 4) + -2 >> 1;
    puVar6 = (undefined8 *)(param_1 + lVar4 * 0x10);
    while( true ) {
      local_10 = *puVar6;
      *puVar6 = &QArrayData::shared_null;
      local_18 = *(undefined4 *)(puVar6 + 1);
      local_20 = &QArrayData::shared_null;
      puVar6 = puVar6 + -2;
      local_8 = local_18;
      FUN_002911e8(param_1,lVar4,lVar3 >> 4,&local_10,0);
      FUN_00198570(&local_10);
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
      FUN_00198570(&local_20);
    }
    FUN_00198570(&local_20);
    while (0x10 < (long)(param_2 - param_1)) {
      param_2 = param_2 - 0x10;
      FUN_0028c724(param_1,param_2,param_2);
    }
  }
  return;
code_r0x0028c8f8:
  FUN_0028c7a0(uVar5,param_2,param_3);
  param_2 = uVar5;
  goto LAB_0028c7c8;
}

