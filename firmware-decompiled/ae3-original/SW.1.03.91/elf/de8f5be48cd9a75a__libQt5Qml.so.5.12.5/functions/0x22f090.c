// 功能：功能未能确认；可见对 QV4::MemoryManager::allocData、memcpy 的调用。
// rea decompile_all
// name: FUN_0022f090
// address: 0x22f090
// body: available
// range: 0x22f090-0x22f303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0022f090(long *param_1,undefined8 *param_2,void *param_3,uint param_4)

{
  uint uVar1;
  long lVar2;
  ushort uVar3;
  ushort uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  Object *pOVar7;
  void *__src;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  size_t __n;
  long *plVar15;
  ulong __n_00;
  undefined8 *local_10;
  undefined8 local_8;
  
  plVar15 = (long *)((long *)*param_1)[4];
  lVar13 = *(long *)(*(long *)*param_1 + 8);
  uVar5 = *(undefined8 *)(lVar13 + 8);
  uVar1 = *(ushort *)(*plVar15 + 0x26) + 6 + param_4;
  uVar11 = *(undefined8 *)(lVar13 + 0x324);
  puVar6 = (undefined8 *)
           QV4::MemoryManager::allocData
                     (*(MemoryManager **)(lVar13 + 0x18),(ulong)uVar1 * 8 + 0xaf & 0xfffffffe0);
  *puVar6 = uVar11;
  plVar14 = *(long **)(lVar13 + 8);
  *(long **)(lVar13 + 8) = plVar14 + 1;
  *plVar14 = (long)puVar6;
  local_8 = FUN_0021655c(param_1,*(long *)(lVar13 + 0x420) + 0x68,0,0);
  puVar6 = *(undefined8 **)(lVar13 + 8);
  *(undefined8 **)(lVar13 + 8) = puVar6 + 1;
  local_10 = puVar6;
  pOVar7 = QV4::Value::as<QV4::Object>((Value *)&local_8);
  if (pOVar7 == (Object *)0x0) {
    uVar11 = 0;
  }
  else {
    uVar11 = *(undefined8 *)pOVar7;
  }
  *puVar6 = uVar11;
  __n_00 = -(ulong)(param_4 >> 0x1f) & 0xfffffff800000000 | (ulong)param_4 << 3;
  uVar11 = FUN_002127a0(&local_10);
  FUN_001c0794(plVar14,uVar11);
  lVar12 = *plVar14;
  lVar9 = __n_00 + 0x90;
  lVar2 = lVar12 + lVar9;
  *(uint *)(lVar12 + 0x88) = uVar1;
  *(uint *)(lVar12 + 0x8c) = uVar1;
  __src = memcpy((void *)(lVar12 + 0x90),param_3,__n_00);
  *(long *)(lVar12 + 0x30) = lVar13;
  *(long **)(lVar12 + 0x48) = plVar15;
  *(void **)(lVar12 + 0x58) = __src;
  *(uint *)(lVar12 + 0x60) = param_4;
  *(undefined8 *)(lVar12 + 100) = 0;
  *(undefined8 *)(lVar12 + 0x6c) = 0;
  *(undefined8 *)(lVar12 + 0x74) = 0;
  *(undefined8 *)(lVar12 + 0x7c) = 0;
  *(undefined1 *)(lVar12 + 0x84) = 0;
  *(undefined1 *)(lVar12 + 0x85) = 0;
  *(undefined1 *)(lVar12 + 0x86) = 0;
  *(undefined1 *)(lVar12 + 0x87) = 0;
  uVar11 = *(undefined8 *)(*param_1 + 0x18);
  if (param_2 == (undefined8 *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = *param_2;
  }
  lVar10 = *param_1;
  if (*(uint *)(plVar15 + 6) < param_4) {
    param_4 = *(uint *)(plVar15 + 6);
  }
  uVar3 = *(ushort *)(*plVar15 + 0x26);
  *(long *)(lVar12 + 0x50) = lVar2;
  *(long *)(lVar12 + lVar9) = lVar10;
  *(undefined8 *)(lVar2 + 8) = uVar11;
  *(undefined8 *)(lVar2 + 0x10) = 0;
  *(undefined8 *)(lVar2 + 0x18) = uVar8;
  *(undefined8 *)(lVar2 + 0x20) = 0;
  *(ulong *)(lVar2 + 0x28) = (ulong)param_4 | 0x3800000000000;
  __n = (ulong)param_4 * 8;
  memcpy((void *)(lVar2 + 0x30),__src,__n);
  memset((void *)(*(long *)(lVar12 + 0x50) + 0x30 + __n),0,(ulong)(uVar3 - param_4) << 3);
  if ((*(long **)(lVar12 + 0x48) != (long *)0x0) && (lVar9 = **(long **)(lVar12 + 0x48), lVar9 != 0)
     ) {
    uVar3 = *(ushort *)(lVar9 + 0x22);
    uVar4 = *(ushort *)(lVar9 + 0x24);
    for (puVar6 = (undefined8 *)(lVar2 + (ulong)uVar3 * 8);
        puVar6 < (undefined8 *)(lVar2 + ((ulong)uVar4 + (ulong)uVar3) * 8); puVar6 = puVar6 + 1) {
      *puVar6 = 0x2000000000000;
    }
  }
  *(long *)(lVar12 + 0x40) = **(long **)(lVar12 + 0x30);
  **(long **)(lVar12 + 0x30) = lVar12 + 0x30;
  lVar9 = plVar15[2];
  *(undefined8 *)(lVar12 + 0x38) = *(undefined8 *)(*(long *)(lVar12 + 0x30) + 8);
  FUN_00264e08(lVar12 + 0x30,lVar13,lVar9);
  *(undefined4 *)(lVar12 + 0x28) = 1;
  **(undefined8 **)(lVar12 + 0x30) = *(undefined8 *)(lVar12 + 0x40);
  *(undefined8 *)(*(long *)(lVar12 + 0x30) + 8) = *(undefined8 *)(lVar12 + 0x38);
  lVar9 = *plVar14;
  *(undefined8 *)(lVar13 + 8) = uVar5;
  return lVar9;
}

