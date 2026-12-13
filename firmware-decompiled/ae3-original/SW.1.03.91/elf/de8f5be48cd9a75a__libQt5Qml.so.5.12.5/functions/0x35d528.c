// 功能：功能未能确认；可见对 std::__throw_bad_alloc、memcpy 的调用。
// rea decompile_all
// name: FUN_0035d528
// address: 0x35d528
// body: available
// range: 0x35d528-0x35d85b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035d528(long param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  void *__src;
  void *__dest;
  undefined8 *puVar1;
  int iVar2;
  byte bVar3;
  long *plVar4;
  uint uVar5;
  ulong uVar6;
  void *pvVar7;
  long lVar8;
  long extraout_x1;
  long lVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  long *local_40;
  undefined4 local_38 [2];
  int local_30;
  long *local_28;
  undefined4 local_20;
  undefined8 local_1c;
  byte local_c;
  undefined4 local_8;
  
  uVar5 = FUN_00358dd4();
  uVar12 = uVar5 + 1;
  FUN_0035d414(param_1,uVar12);
  lVar8 = **(long **)(param_1 + 8);
  uVar10 = (int)((*(long **)(param_1 + 8))[1] - lVar8 >> 3) * -0x49249249;
  lVar9 = (ulong)uVar5 * 0x38;
  lVar11 = (ulong)uVar12 * 0x38;
  lVar8 = lVar8 + lVar9;
  bVar3 = *(byte *)(lVar8 + 0x2c);
  iVar2 = *(int *)(lVar8 + 8);
  local_40 = operator_new(0x20);
  *local_40 = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  *(int *)(local_40 + 3) = (param_2 + 1) - iVar2;
  *(undefined4 *)((long)local_40 + 0x1c) = param_8;
  FUN_00358ee8(local_40,(uVar10 + 2) - uVar12);
  local_20 = 0;
  local_38[0] = 6;
  local_c = local_c & 0xfc;
  local_1c = 0x100000001;
  FUN_00359348(local_40,local_38);
  for (; plVar4 = local_40, uVar12 < uVar10; uVar12 = uVar12 + 1) {
    __dest = (void *)local_40[1];
    __src = (void *)(**(long **)(param_1 + 8) + lVar11);
    if (__dest == (void *)local_40[2]) {
      uVar6 = FUN_003592d8(local_40,1,"vector::_M_realloc_insert");
      lVar8 = (long)__dest - *plVar4;
      if (uVar6 == 0) {
        pvVar7 = (void *)0x0;
      }
      else {
        if (0x492492492492492 < uVar6) {
          std::__throw_bad_alloc();
          lVar8 = extraout_x1;
        }
        pvVar7 = operator_new(uVar6 * 0x38);
      }
      if ((void *)((long)pvVar7 + lVar8) != (void *)0x0) {
        memcpy((void *)((long)pvVar7 + lVar8),__src,0x38);
      }
      lVar8 = FUN_00358508(*plVar4,__dest,pvVar7);
      lVar8 = FUN_00358508(__dest,plVar4[1],lVar8 + 0x38);
      FUN_00358484(*plVar4);
      *plVar4 = (long)pvVar7;
      plVar4[1] = lVar8;
      plVar4[2] = (long)((long)pvVar7 + uVar6 * 0x38);
    }
    else {
      if (__dest != (void *)0x0) {
        memcpy(__dest,__src,0x38);
      }
      plVar4[1] = (long)__dest + 0x38;
    }
    lVar11 = lVar11 + 0x38;
  }
  local_38[0] = 7;
  local_20 = 0;
  local_c = local_c & 0xfc;
  local_1c = 0x100000001;
  FUN_00359348(local_40,local_38);
  FUN_0035d1b0(*(undefined8 *)(param_1 + 8),(ulong)uVar5);
  local_20 = 0;
  local_38[0] = 0x15;
  local_1c = 0x100000001;
  local_c = local_c & 0xfc | bVar3 & 1;
  local_28 = local_40;
  local_30 = iVar2;
  local_8 = param_3;
  FUN_00359348(*(undefined8 *)(param_1 + 8),local_38);
  plVar4 = local_40;
  puVar1 = *(undefined8 **)(param_1 + 0x38);
  if (puVar1 == *(undefined8 **)(param_1 + 0x40)) {
    FUN_00359564(param_1 + 0x30,puVar1,&local_40);
  }
  else {
    if (puVar1 != (undefined8 *)0x0) {
      local_40 = (long *)0x0;
      *puVar1 = plVar4;
    }
    *(undefined8 **)(param_1 + 0x38) = puVar1 + 1;
  }
  *(undefined4 *)(**(long **)(param_1 + 8) + lVar9 + 0x1c) = param_5;
  *(undefined4 *)(**(long **)(param_1 + 8) + lVar9 + 0x20) = param_6;
  *(undefined4 *)(**(long **)(param_1 + 8) + lVar9 + 0x18) = param_7;
  *(undefined4 *)(**(long **)(param_1 + 8) + lVar9 + 0x28) = param_4;
  FUN_00358e24(&local_40);
  return;
}

