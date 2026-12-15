// 功能：功能未能确认；函数体调用了 FUN_00300c98、FUN_0030b978。
// rea decompile_all
// name: FUN_00308048
// address: 0x308048
// body: available
// range: 0x308048-0x30818b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00308048(long *param_1,long *param_2)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 auStack_38 [8];
  undefined8 *local_30;
  undefined8 *puStack_28;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  if (*param_1 != *param_2) {
    puVar4 = (undefined8 *)(*param_1 + 8);
    while ((undefined8 *)*param_2 != puVar4) {
      cVar1 = FUN_00300c98(*puVar4,*(undefined8 *)*param_1);
      puVar2 = (undefined8 *)*puVar4;
      local_18 = *puVar2;
      if (cVar1 == '\0') {
        local_10 = puVar2[1];
        *puVar2 = &QArrayData::shared_null;
        puVar2[1] = &QArrayData::shared_null;
        local_8 = *(undefined4 *)(puVar2 + 2);
        uStack_4 = *(undefined4 *)((long)puVar2 + 0x14);
        puVar2 = puVar4;
        while( true ) {
          puVar5 = puVar2 + -1;
          cVar1 = FUN_00300c98(&local_18,*puVar5);
          if (cVar1 == '\0') break;
          FUN_0030b978(*puVar2,*puVar5);
          puVar2 = puVar5;
        }
        uVar3 = *puVar2;
      }
      else {
        local_10 = puVar2[1];
        *puVar2 = &QArrayData::shared_null;
        puVar2[1] = &QArrayData::shared_null;
        local_8 = *(undefined4 *)(puVar2 + 2);
        uStack_4 = *(undefined4 *)((long)puVar2 + 0x14);
        local_20 = *param_1;
        local_30 = puVar4 + 1;
        puStack_28 = puVar4;
        FUN_0030c2d0(auStack_38,&local_20,&puStack_28,&local_30);
        uVar3 = *(undefined8 *)*param_1;
      }
      FUN_0030b978(uVar3,&local_18);
      FUN_003099c0(&local_18);
      puVar4 = puVar4 + 1;
    }
  }
  return;
}

