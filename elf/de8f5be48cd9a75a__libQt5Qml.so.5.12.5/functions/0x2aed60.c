// 功能：功能未能确认；可见对 QMapDataBase::createNode、SUB81 的调用。
// rea decompile_all
// name: FUN_002aed60
// address: 0x2aed60
// body: available
// range: 0x2aed60-0x2aefa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002aed60(long *param_1,long param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auStack_18 [8];
  long local_10;
  ulong local_8;
  
  FUN_002a403c(auStack_18,param_1 + 2);
  FUN_002af298(param_1);
  uVar11 = param_2 + 0xfU & 0xfffffffffffffff0;
  lVar2 = *(long *)(*param_1 + 0x10);
  if (lVar2 == 0) {
LAB_002aeda8:
    lVar9 = *param_1 + 8;
  }
  else {
    lVar9 = 0;
    do {
      if (*(ulong *)(lVar2 + 0x18) < uVar11) {
        lVar3 = *(long *)(lVar2 + 0x10);
      }
      else {
        lVar3 = *(long *)(lVar2 + 8);
        lVar9 = lVar2;
      }
      lVar2 = lVar3;
    } while (lVar3 != 0);
    if (lVar9 == 0) goto LAB_002aeda8;
  }
  FUN_002af298(param_1);
  if (lVar9 != *param_1 + 8) {
    puVar7 = *(undefined8 **)(lVar9 + 0x20);
    FUN_002af390(param_1,lVar9);
    if (puVar7 != (undefined8 *)0x0) goto LAB_002aeea0;
  }
  plVar4 = operator_new(0x10);
  *plVar4 = 0;
  plVar4[1] = 0;
  lVar2 = FUN_00357efc();
  uVar12 = (uVar11 - 1) + lVar2 & -lVar2;
  plVar5 = operator_new(0x18);
  lVar2 = FUN_00357bec(uVar12,2,1,0,0);
  *plVar5 = lVar2;
  plVar5[1] = lVar2;
  plVar5[2] = uVar12;
  *plVar4 = (long)plVar5;
  uVar10 = lVar2 - 1;
  FUN_002af684(param_1 + 1);
  lVar6 = param_1[1];
  lVar9 = 0;
  lVar2 = *(long *)(lVar6 + 0x10);
  lVar3 = lVar6 + 8;
  while (lVar8 = lVar2, lVar8 != 0) {
    if (*(ulong *)(lVar8 + 0x18) < uVar10) {
      lVar2 = *(long *)(lVar8 + 0x10);
    }
    else {
      lVar2 = *(long *)(lVar8 + 8);
      lVar9 = lVar8;
    }
    lVar3 = lVar8;
  }
  if ((lVar9 == 0) || (uVar10 < *(ulong *)(lVar9 + 0x18))) {
    lVar2 = QMapDataBase::createNode((int)lVar6,0x28,(QMapNodeBase *)&DAT_00000008,SUB81(lVar3,0));
    if (lVar2 != -0x18) {
      *(ulong *)(lVar2 + 0x18) = uVar10;
    }
    if (lVar2 != -0x20) {
      *(long **)(lVar2 + 0x20) = plVar4;
    }
  }
  else {
    *(long **)(lVar9 + 0x20) = plVar4;
  }
  puVar7 = operator_new(0x20);
  lVar2 = *plVar4;
  *(undefined4 *)(puVar7 + 1) = 0x80000000;
  puVar7[2] = 0;
  puVar7[3] = 0;
  *puVar7 = *(undefined8 *)(lVar2 + 8);
  *(uint *)(puVar7 + 1) = (uint)uVar12 & 0x7fffffff | 0x80000000;
  plVar4[1] = (long)puVar7;
LAB_002aeea0:
  *(byte *)((long)puVar7 + 0xb) = *(byte *)((long)puVar7 + 0xb) & 0x7f;
  if (uVar11 < ((ulong)*(uint *)(puVar7 + 1) & 0x7fffffff)) {
    local_10 = FUN_002ae8dc(puVar7,uVar11);
    *(byte *)(local_10 + 0xb) = *(byte *)(local_10 + 0xb) | 0x80;
    cVar1 = FUN_002aeb98(local_10,param_1);
    if (cVar1 == '\0') {
      local_8 = (ulong)*(uint *)(local_10 + 8) & 0x7fffffff;
      FUN_002af464(param_1,&local_8,&local_10);
    }
  }
  FUN_002a4078(auStack_18);
  return puVar7;
}

