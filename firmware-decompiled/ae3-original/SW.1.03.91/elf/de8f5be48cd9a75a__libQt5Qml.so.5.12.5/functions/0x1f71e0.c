// 功能：功能未能确认；可见对 QByteArray::append、QByteArray::number 的调用。
// rea decompile_all
// name: FUN_001f71e0
// address: 0x1f71e0
// body: available
// range: 0x1f71e0-0x1f738f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_001f71e0(long *param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long local_8;
  
  pbVar1 = param_2 + (param_3 & 0xffffffff);
  *param_1 = (long)&QArrayData::shared_null;
  for (; param_2 != pbVar1; param_2 = param_2 + 1) {
    bVar4 = *param_2;
    if (bVar4 < 0x10) {
      QByteArray::append((char)param_1);
    }
    QByteArray::number((uint)bVar4,0x10);
    puVar6 = (uint *)*param_1;
    uVar2 = *(int *)(local_8 + 4) + 1 + puVar6[1];
    if ((*puVar6 < 2) && (uVar2 + 1 <= (puVar6[2] & 0x7fffffff))) {
      *(byte *)((long)puVar6 + 0xb) = *(byte *)((long)puVar6 + 0xb) | 0x80;
    }
    else {
      uVar3 = puVar6[1];
      if (puVar6[1] < uVar2) {
        uVar3 = uVar2;
      }
      QByteArray::reallocData(param_1,uVar3 + 1);
    }
    puVar6 = (uint *)*param_1;
    if ((1 < *puVar6) || (*(long *)(puVar6 + 4) != 0x18)) {
      QByteArray::reallocData
                (param_1,puVar6[1] + 1,(ulong)(long)*(char *)((long)puVar6 + 0xb) >> 0x1f & 1);
    }
    lVar7 = *param_1;
    lVar7 = lVar7 + (long)*(int *)(lVar7 + 4) + *(long *)(lVar7 + 0x10);
    lVar9 = *(long *)(local_8 + 0x10);
    iVar5 = *(int *)(local_8 + 4);
    for (lVar8 = 0; iVar5 != lVar8; lVar8 = lVar8 + 1) {
      *(undefined1 *)(lVar7 + lVar8) = *(undefined1 *)(local_8 + lVar9 + lVar8);
    }
    for (lVar8 = 0; (&DAT_0038f372)[lVar8] != '\0'; lVar8 = lVar8 + 1) {
      *(undefined1 *)(lVar7 + iVar5 + lVar8) = (&DAT_0038f372)[lVar8];
    }
    QByteArray::resize((int)param_1);
    FUN_001b9960(&local_8);
  }
  while (*(int *)(*param_1 + 4) < 0x19) {
    QByteArray::append((char)param_1);
  }
  return param_1;
}

