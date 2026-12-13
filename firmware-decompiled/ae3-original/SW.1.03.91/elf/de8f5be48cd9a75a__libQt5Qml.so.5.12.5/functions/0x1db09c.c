// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_001db09c
// address: 0x1db09c
// body: available
// range: 0x1db09c-0x1db27b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001db09c(long param_1,long *param_2,long param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  char cVar4;
  long lVar5;
  undefined8 extraout_x1;
  long lVar6;
  uint uVar7;
  uint uVar8;
  long *local_18 [2];
  long *local_8;
  
  local_18[0] = param_2;
  local_8 = operator_new(0xd8);
  local_8[7] = 0;
  *(undefined4 *)(local_8 + 4) = 0xffffffff;
  local_8[2] = 0;
  local_8[3] = -0x100000000;
  local_8[5] = (long)&QMapDataBase::shared_null;
  *local_8 = param_3;
  local_8[1] = (long)&QArrayData::shared_null;
  local_8[6] = (long)&QHashData::shared_null;
  local_8[0xb] = (long)&QArrayData::shared_null;
  local_8[0xc] = (long)&QArrayData::shared_null;
  local_8[0xd] = (long)&QArrayData::shared_null;
  local_8[0xe] = (long)&QArrayData::shared_null;
  local_8[8] = (long)&QListData::shared_null;
  local_8[9] = (long)&QListData::shared_null;
  local_8[10] = (long)&QListData::shared_null;
  local_8[0xf] = 0;
  local_8[0x10] = (long)&QArrayData::shared_null;
  local_8[0x11] = (long)&QArrayData::shared_null;
  local_8[0x12] = -0x100000000;
  local_8[0x13] = 0;
  *(undefined4 *)(local_8 + 0x14) = 0;
  *(undefined1 *)((long)local_8 + 0xa4) = 0;
  *(undefined1 *)((long)local_8 + 0xa5) = 0;
  *(undefined1 *)((long)local_8 + 0xa6) = 0;
  *(undefined1 *)((long)local_8 + 0xa7) = 0;
  *(undefined1 *)(local_8 + 0x15) = 0;
  *(undefined1 *)((long)local_8 + 0xa9) = 0;
  *(undefined1 *)((long)local_8 + 0xaa) = 0;
  *(undefined1 *)((long)local_8 + 0xab) = 0;
  *(undefined1 *)((long)local_8 + 0xac) = 0;
  *(undefined1 *)((long)local_8 + 0xad) = 0;
  *(undefined1 *)((long)local_8 + 0xae) = 0;
  *(undefined1 *)((long)local_8 + 0xaf) = 0;
  *(undefined1 *)(local_8 + 0x16) = 0;
  *(undefined1 *)((long)local_8 + 0xb1) = 0;
  local_8[0x17] = (long)&QArrayData::shared_null;
  local_8[0x18] = 0;
  local_8[0x19] = 0;
  *(undefined4 *)(local_8 + 0x1a) = 0;
  *(undefined4 *)((long)local_8 + 0xd4) = param_4;
  if ((param_3 != 0) && (*(char *)(param_3 + 0xa7) != '\0')) {
    *(undefined1 *)((long)local_8 + 0xa7) = 1;
  }
  if (local_18[0] != (long *)0x0) {
    (**(code **)(*local_18[0] + 0x58))();
    *(int *)(local_8 + 2) = (int)extraout_x1;
    *(int *)((long)local_8 + 0x14) = (int)((ulong)extraout_x1 >> 0x20);
  }
  FUN_001dc134(param_1,local_18,&local_8);
  if (param_3 == 0) {
    *(long **)(param_1 + 0x28) = local_8;
  }
  else {
    iVar2 = *(int *)(*(long *)(param_3 + 0x70) + 4);
    uVar8 = *(uint *)(*(long *)(param_3 + 0x70) + 8);
    cVar4 = FUN_001bd1f8();
    plVar3 = local_8;
    uVar1 = iVar2 + 1;
    lVar5 = *(long *)(param_3 + 0x70);
    uVar8 = uVar8 & 0x7fffffff;
    if ((cVar4 == '\0') && (uVar1 <= uVar8)) {
      lVar6 = *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 8;
    }
    else {
      if (uVar8 > uVar1 || uVar1 == uVar8) {
        uVar7 = *(uint *)(lVar5 + 8) & 0x7fffffff;
      }
      else {
        uVar7 = *(int *)(lVar5 + 4) + 1;
      }
      FUN_001dae74(param_3 + 0x70,*(int *)(lVar5 + 4),uVar7,
                   (ulong)(uVar8 <= uVar1 && uVar1 != uVar8) << 3);
      lVar6 = *(long *)(param_3 + 0x70);
      lVar5 = *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 8;
    }
    *(long **)(lVar6 + lVar5) = plVar3;
    *(int *)(*(long *)(param_3 + 0x70) + 4) = *(int *)(*(long *)(param_3 + 0x70) + 4) + 1;
    *(undefined1 *)((long)local_8 + 0xa7) = *(undefined1 *)(param_3 + 0xa7);
  }
  return local_8;
}

