// 功能：功能未能确认；可见对 QQmlBinding::setTarget、QQmlAbstractBinding::addToObject 的调用。
// rea decompile_all
// name: FUN_0031a2fc
// address: 0x31a2fc
// body: available
// range: 0x31a2fc-0x31a457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0031a2fc(long *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  undefined1 uVar5;
  long lVar6;
  ulong uVar7;
  QObject *pQVar8;
  QObject *pQVar9;
  long local_8;
  
  cVar4 = QQmlBinding::setTarget
                    ((QQmlBinding *)*param_1,(QObject *)param_1[1],(QQmlPropertyData *)param_1[2],
                     (QQmlPropertyData *)param_1[3]);
  if ((cVar4 != '\0') || (uVar5 = 0, (*(byte *)(param_1[2] + 1) >> 5 & 1) == 0)) {
    lVar6 = *param_1;
    if (lVar6 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = lVar6 + 0x50;
      *(int *)(lVar6 + 0x58) = *(int *)(lVar6 + 0x58) + 1;
    }
    uVar2 = *(uint *)(param_2 + 0x24);
    *(uint *)(param_2 + 0x24) = uVar2 + 1;
    uVar7 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
    if (*(long *)(param_2 + 0x18) + uVar7 != 0) {
      *(long *)(*(long *)(param_2 + 0x18) + uVar7) = local_8;
      if (local_8 != 0) {
        *(int *)(local_8 + 8) = *(int *)(local_8 + 8) + 1;
      }
    }
    FUN_002cdf00(&local_8);
    lVar6 = *param_1;
    if ((*(byte *)(param_1[4] + 1) >> 5 & 1) == 0) {
      QQmlAbstractBinding::addToObject((QQmlAbstractBinding *)(lVar6 + 0x50));
      if (param_1[5] == 0) {
        pQVar8 = (QObject *)FUN_001c05e8(param_1[1],0);
        uVar2 = *(short *)(param_1[4] + 4) * 2 + 1;
        uVar3 = uVar2 >> 6;
        if (*(ushort *)(pQVar8 + 2) == 2) {
          pQVar9 = pQVar8 + 8;
        }
        else {
          pQVar9 = *(QObject **)(pQVar8 + 8);
        }
        if (*(ushort *)(pQVar8 + 2) <= uVar3) {
          pQVar9 = (QObject *)QQmlData::growBits(pQVar8,(int)param_1[1]);
        }
        lVar6 = (ulong)uVar3 * 8;
        *(ulong *)(pQVar9 + lVar6) = *(ulong *)(pQVar9 + lVar6) | 1L << (uVar2 & 0x3f);
      }
    }
    else {
      lVar1 = lVar6 + 0x50;
      if (lVar6 == 0) {
        lVar1 = 0;
      }
      QQmlPropertyPrivate::setBinding(lVar1,1,2);
    }
    uVar5 = 1;
  }
  return uVar5;
}

