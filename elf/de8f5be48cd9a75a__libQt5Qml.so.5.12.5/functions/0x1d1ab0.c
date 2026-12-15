// 功能：功能未能确认；可见对 QByteArray::append、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_001d1ab0
// address: 0x1d1ab0
// body: available
// range: 0x1d1ab0-0x1d1be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d1ab0(long *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  QArrayData *local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  FUN_001d19b4();
  lVar7 = *param_1;
  iVar1 = *(int *)(lVar7 + 4);
  local_18 = (QArrayData *)&QArrayData::shared_null;
  local_10 = &QArrayData::shared_null;
  *(undefined4 *)((long)param_1 + 0x24) = 0xffffffff;
  lVar5 = *(long *)(lVar7 + 0x10);
  for (lVar8 = lVar7 + lVar5; lVar8 != lVar7 + lVar5 + (long)iVar1 * 0x2c; lVar8 = lVar8 + 0x2c) {
    iVar2 = *(int *)(lVar8 + 0xc);
    if (iVar2 != *(int *)((long)param_1 + 0x24)) {
      uVar3 = *(undefined4 *)(local_18 + 4);
      *(int *)((long)param_1 + 0x24) = iVar2;
      local_8 = CONCAT44(iVar2,uVar3);
      FUN_001d1f38(&local_10,&local_8);
    }
    QByteArray::append((char *)&local_18,(int)lVar8 + 0x18);
  }
  QByteArray::operator=((QByteArray *)(param_2 + 0x80),(QByteArray *)&local_18);
  if (local_10 != *(undefined8 **)(param_2 + 0x88)) {
    FUN_001d2014(&local_8,&local_10);
    uVar6 = *(undefined8 *)(param_2 + 0x88);
    *(undefined8 *)(param_2 + 0x88) = local_8;
    local_8 = uVar6;
    FUN_001d1d34(&local_8);
  }
  FUN_001d1d34(&local_10);
  cVar4 = FUN_001b88e8(local_18);
  if (cVar4 == '\0') {
    QArrayData::deallocate(local_18,1,8);
  }
  return;
}

