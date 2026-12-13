// 功能：功能未能确认；可见对 QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_002d9998
// address: 0x2d9998
// body: available
// range: 0x2d9998-0x2d9b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d9998(long param_1,int param_2,long param_3)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  uint uVar8;
  long lVar9;
  long local_18;
  long local_10;
  int local_8;
  
  lVar6 = 0;
  plVar7 = (long *)(param_1 + 0xd8);
  lVar3 = *plVar7;
  do {
    if (*(int *)(lVar3 + 4) <= (int)lVar6) {
      local_10 = param_3;
      if (param_3 != 0) {
        FUN_001c0a20(param_3 + 8);
      }
      iVar1 = *(int *)(*(long *)(param_1 + 0xd8) + 4);
      uVar8 = *(uint *)(*(long *)(param_1 + 0xd8) + 8);
      local_8 = param_2;
      cVar2 = FUN_001bd1f8();
      uVar5 = iVar1 + 1;
      uVar8 = uVar8 & 0x7fffffff;
      if (cVar2 == '\0') {
        if (uVar8 < uVar5) {
          lVar6 = 8;
          goto LAB_002d9b10;
        }
      }
      else {
        lVar6 = (ulong)(uVar8 < uVar5) << 3;
LAB_002d9b10:
        iVar1 = *(int *)(*(long *)(param_1 + 0xd8) + 4);
        if (uVar8 < uVar5) {
          uVar5 = iVar1 + 1;
        }
        else {
          uVar5 = *(uint *)(*(long *)(param_1 + 0xd8) + 8) & 0x7fffffff;
        }
        FUN_002e03fc(plVar7,iVar1,uVar5,lVar6);
      }
      lVar9 = local_10;
      lVar4 = *(long *)(param_1 + 0xd8);
      iVar1 = *(int *)(lVar4 + 4);
      lVar6 = *(long *)(lVar4 + 0x10) + (long)iVar1 * 0x10;
      lVar3 = lVar4 + lVar6;
      if (lVar3 != 0) {
        local_10 = 0;
        *(long *)(lVar4 + lVar6) = lVar9;
        *(int *)(lVar3 + 8) = local_8;
      }
      *(int *)(lVar4 + 4) = iVar1 + 1;
      plVar7 = &local_10;
      goto LAB_002d9a60;
    }
    lVar9 = lVar6 * 0x10;
    lVar6 = lVar6 + 1;
  } while (*(int *)(lVar3 + lVar9 + *(long *)(lVar3 + 0x10) + 8) != param_2);
  cVar2 = FUN_001bd1f8();
  if (cVar2 != '\0') {
    uVar5 = *(uint *)(*plVar7 + 8);
    if ((uVar5 & 0x7fffffff) == 0) {
      lVar6 = QArrayData::allocate(0x10,8,0,2);
      *plVar7 = lVar6;
    }
    else {
      FUN_002e03fc(plVar7,*(undefined4 *)(*plVar7 + 4),uVar5 & 0x7fffffff,0);
    }
  }
  lVar6 = *(long *)(param_1 + 0xd8);
  lVar9 = lVar9 + *(long *)(lVar6 + 0x10);
  local_18 = param_3;
  if (param_3 != 0) {
    FUN_001c0a20(param_3 + 8);
  }
  lVar3 = local_18;
  local_18 = 0;
  local_10 = *(long *)(lVar6 + lVar9);
  *(long *)(lVar6 + lVar9) = lVar3;
  FUN_001d62d8();
  plVar7 = &local_18;
LAB_002d9a60:
  FUN_001d62d8(plVar7);
  return;
}

