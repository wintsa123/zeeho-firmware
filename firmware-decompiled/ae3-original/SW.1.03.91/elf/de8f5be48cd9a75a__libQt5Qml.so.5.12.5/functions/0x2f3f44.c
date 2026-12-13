// 功能：功能未能确认；可见对 QQmlPropertyCache::property 的调用。
// rea decompile_all
// name: FUN_002f3f44
// address: 0x2f3f44
// body: available
// range: 0x2f3f44-0x2f40fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f3f44(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  undefined4 uVar5;
  long lVar6;
  QQmlPropertyCache *this;
  long lVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined1 auStack_8 [8];
  
  local_28 = &QArrayData::shared_null;
  FUN_002f0d80(param_1,param_3,&local_28);
  if (*(int *)((long)local_28 + 4) != 0) {
    do {
      local_20 = &QArrayData::shared_null;
      puVar1 = (undefined4 *)((long)local_28 + local_28[2] + (long)*(int *)((long)local_28 + 4) * 4)
      ;
      for (puVar8 = (undefined4 *)((long)local_28 + local_28[2]); puVar1 != puVar8;
          puVar8 = puVar8 + 1) {
        local_18 = (undefined8 *)CONCAT44(local_18._4_4_,*puVar8);
        lVar6 = FUN_0020f8d8(*(undefined8 *)(param_1[1] + 0x30));
        uVar2 = *(uint *)(lVar6 + 0x1c);
        uVar4 = *(ushort *)(lVar6 + 0x20);
        for (lVar9 = lVar6 + (ulong)uVar2; lVar9 != lVar6 + (ulong)uVar2 + (ulong)uVar4 * 0x14;
            lVar9 = lVar9 + 0x14) {
          uVar3 = *(uint *)(lVar9 + 4);
          uVar5 = FUN_002e3f98(param_1 + 1,param_2,uVar3 & 0x7fffffff);
          if (-1 < (int)uVar3) {
            uVar3 = *(uint *)(lVar9 + 8);
            if (uVar3 != 0xffffffff) {
              this = (QQmlPropertyCache *)FUN_002091d0(*param_1,uVar5);
              lVar7 = QQmlPropertyCache::property(this,uVar3 & 0xffff);
              if (lVar7 == 0) {
                FUN_0020962c(&local_20,&local_18);
                goto LAB_002f4064;
              }
            }
          }
        }
        FUN_002f3d70(&local_10,param_1,param_2,(ulong)local_18 & 0xffffffff);
        FUN_001be5ec(auStack_8);
LAB_002f4064:
      }
      local_18 = local_28;
      local_10 = &QArrayData::shared_null;
      local_28 = local_20;
      local_20 = &QArrayData::shared_null;
      FUN_001f5d2c(&local_10);
      local_10 = local_20;
      local_20 = local_18;
      local_18 = &QArrayData::shared_null;
      FUN_001f5d2c(&local_10);
      FUN_001f5d2c(&local_18);
      FUN_001f5d2c(&local_20);
    } while (*(int *)((long)local_28 + 4) != 0);
  }
  FUN_001f5d2c(&local_28);
  return;
}

