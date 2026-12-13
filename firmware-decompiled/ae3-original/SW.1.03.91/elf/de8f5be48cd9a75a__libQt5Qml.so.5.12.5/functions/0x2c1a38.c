// 功能：功能未能确认；可见对 DeferredData::DeferredData 的调用。
// rea decompile_all
// name: QQmlData::deferData
// address: 0x2c1a38
// body: available
// range: 0x2c1a38-0x2c1bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlData::deferData(int, QQmlRefPointer<QV4::CompiledData::CompilationUnit> const&,
   QQmlContextData*) */

void __thiscall
QQmlData::deferData(QQmlData *this,int param_1,QQmlRefPointer *param_2,QQmlContextData *param_3)

{
  int iVar1;
  char cVar2;
  DeferredData *this_00;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  int local_c;
  long local_8;
  
  this_00 = operator_new(0x20);
  DeferredData::DeferredData(this_00);
  lVar3 = *(long *)param_2;
  *(int *)this_00 = param_1;
  if (lVar3 != 0) {
    FUN_001c0a20(lVar3 + 0x108);
  }
  if (*(long *)(this_00 + 0x10) != 0) {
    FUN_0022dce4();
  }
  lVar3 = *(long *)param_2;
  lVar9 = *(long *)(lVar3 + 0x30);
  uVar7 = *(uint *)(lVar9 + (ulong)*(uint *)(lVar9 + 0xc) + (long)param_1 * 4);
  *(long *)(this_00 + 0x10) = lVar3;
  *(QQmlContextData **)(this_00 + 0x18) = param_3;
  lVar4 = *(long *)(lVar3 + 0xa8);
  lVar9 = lVar9 + (ulong)uVar7;
  lVar6 = *(long *)(lVar4 + 0x10);
  local_8 = lVar9 + (ulong)*(uint *)(lVar9 + 0x30);
  for (lVar3 = 0; (uint)lVar3 < (uint)*(ushort *)(lVar9 + 0x2e); lVar3 = lVar3 + 1) {
    lVar5 = *(long *)(lVar4 + lVar6 + (long)param_1 * 8);
    lVar5 = *(long *)(lVar5 + lVar3 * 8 + *(long *)(lVar5 + 0x10));
    if ((lVar5 != 0) && ((*(uint *)(local_8 + 4) >> 7 & 1) != 0)) {
      local_c = (int)*(short *)(lVar5 + 4);
      FUN_002c85d8(this_00 + 8,&local_c,&local_8);
    }
    local_8 = local_8 + 0x18;
  }
  iVar1 = *(int *)(*(long *)(this + 0x68) + 4);
  uVar8 = *(uint *)(*(long *)(this + 0x68) + 8);
  cVar2 = FUN_001bd1f8();
  lVar3 = *(long *)(this + 0x68);
  uVar7 = iVar1 + 1;
  uVar8 = uVar8 & 0x7fffffff;
  if (cVar2 == '\0') {
    if (uVar7 <= uVar8) {
      lVar9 = *(long *)(lVar3 + 0x10) + (long)*(int *)(lVar3 + 4) * 8;
      goto LAB_002c1b68;
    }
    lVar9 = 8;
  }
  else {
    lVar9 = (ulong)(uVar8 < uVar7) << 3;
  }
  if (uVar8 < uVar7) {
    uVar7 = *(int *)(lVar3 + 4) + 1;
  }
  else {
    uVar7 = *(uint *)(lVar3 + 8) & 0x7fffffff;
  }
  FUN_002c8704(this + 0x68,*(int *)(lVar3 + 4),uVar7,lVar9);
  lVar9 = *(long *)(this + 0x68);
  lVar3 = *(long *)(lVar9 + 0x10) + (long)*(int *)(lVar9 + 4) * 8;
LAB_002c1b68:
  *(DeferredData **)(lVar9 + lVar3) = this_00;
  *(int *)(*(long *)(this + 0x68) + 4) = *(int *)(*(long *)(this + 0x68) + 4) + 1;
  return;
}

