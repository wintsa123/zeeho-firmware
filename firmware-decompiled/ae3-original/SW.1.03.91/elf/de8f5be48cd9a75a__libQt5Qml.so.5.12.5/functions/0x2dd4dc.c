// 功能：功能未能确认；可见对 QListData::append、QListData::insert 的调用。
// rea decompile_all
// name: FUN_002dd4dc
// address: 0x2dd4dc
// body: available
// range: 0x2dd4dc-0x2dd6eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002dd4dc(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong *puVar11;
  int iVar12;
  undefined1 auStack_20 [16];
  undefined8 *local_10 [2];
  
  iVar1 = *(int *)(param_2 + 0x3c);
  lVar9 = param_2 + 0x30;
  iVar12 = *(int *)(param_1 + 0x18);
  if (iVar1 < *(int *)(param_1 + 0x18)) {
    iVar12 = iVar1;
  }
  *(int *)(param_1 + 0x18) = iVar12;
  iVar12 = *(int *)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0x1c) < iVar1) {
    iVar12 = iVar1;
  }
  *(int *)(param_1 + 0x1c) = iVar12;
  if (*(int *)(param_1 + 0x30) == 0) {
    puVar11 = (ulong *)0x0;
  }
  else {
    lVar10 = *(long *)(param_1 + 0x28);
    uVar4 = FUN_002e1a40(lVar9);
    uVar6 = *(uint *)(param_1 + 0x30);
    uVar2 = 0;
    if (uVar6 != 0) {
      uVar2 = uVar4 / uVar6;
    }
    puVar11 = *(ulong **)(lVar10 + (ulong)(uVar4 - uVar2 * uVar6) * 8);
  }
  FUN_002df808(auStack_20,lVar9);
  for (; puVar11 != (ulong *)0x0; puVar11 = (ulong *)(*puVar11 & 0xfffffffffffffffc)) {
    FUN_002df26c(local_10,auStack_20);
    cVar3 = FUN_002ce078(puVar11,local_10);
    if (cVar3 != '\0') break;
  }
  FUN_001be5ec(auStack_20);
  if (puVar11 == (ulong *)0x0) {
    local_10[0] = &QListData::shared_null;
    puVar11 = (ulong *)FUN_002e3038(param_1 + 0x28,lVar9,local_10);
    uVar6 = FUN_002e1a40(lVar9);
    if (*(int *)(param_1 + 0x30) <= *(int *)(param_1 + 0x34)) {
      FUN_003250ac(param_1 + 0x28,*(ushort *)(param_1 + 0x38) + 1);
    }
    uVar2 = *(uint *)(param_1 + 0x30);
    lVar9 = *(long *)(param_1 + 0x28);
    uVar4 = 0;
    if (uVar2 != 0) {
      uVar4 = uVar6 / uVar2;
    }
    uVar6 = uVar6 - uVar4 * uVar2;
    uVar8 = -(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3;
    *puVar11 = *(ulong *)(lVar9 + uVar8) | *puVar11 & 3;
    *(ulong **)(lVar9 + uVar8) = puVar11;
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    FUN_002e07d0(local_10);
  }
  puVar11 = puVar11 + 4;
  iVar5 = FUN_001c02bc(puVar11);
  iVar12 = 0;
  do {
    if (iVar5 <= iVar12) {
      cVar3 = FUN_001bd1f8(*puVar11);
      if (cVar3 == '\0') {
        plVar7 = (long *)QListData::append();
      }
      else {
        iVar12 = 0x7fffffff;
LAB_002dd5f4:
        plVar7 = (long *)FUN_002e080c(puVar11,iVar12,1);
      }
LAB_002dd6a0:
      *plVar7 = param_2;
      return;
    }
    plVar7 = (long *)FUN_001c02cc(puVar11,iVar12);
    if (*(int *)(*plVar7 + 0x3c) < iVar1) {
      cVar3 = FUN_001bd1f8(*puVar11);
      if (cVar3 != '\0') goto LAB_002dd5f4;
      plVar7 = (long *)QListData::insert((int)puVar11);
      goto LAB_002dd6a0;
    }
    iVar12 = iVar12 + 1;
  } while( true );
}

