// 功能：功能未能确认；可见对 QHashData::willGrow、QHashData::allocateNode 的调用。
// rea decompile_all
// name: FUN_002dd6ec
// address: 0x2dd6ec
// body: available
// range: 0x2dd6ec-0x2dd8bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002dd6ec(long param_1,long param_2)

{
  long lVar1;
  QBitArray *pQVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  long local_28 [2];
  undefined4 local_14;
  long local_10;
  int local_8;
  undefined4 uStack_4;
  
  lVar6 = *(long *)(param_1 + 0x30);
  local_28[0] = param_1;
  if (*(int *)(lVar6 + 4) != 0) {
    lVar1 = param_2 + 0x18;
    uStack_4 = 0;
    local_10 = lVar6 + *(long *)(lVar6 + 0x10);
    local_8 = *(int *)(lVar6 + 4);
    FUN_002e0c58(lVar1);
    QHashData::willGrow(*(QHashData **)(param_2 + 0x18));
    uVar7 = FUN_002e0d68(lVar1,&local_10,&local_14);
    FUN_002e0dcc(lVar1,local_14,&local_10,local_28,uVar7);
  }
  lVar6 = local_28[0];
  if (*(long *)(local_28[0] + 0x58) != 0) {
    FUN_002e1170(param_2 + 0x30);
    QHashData::willGrow(*(QHashData **)(param_2 + 0x30));
    plVar8 = (long *)FUN_002e0268(param_2 + 0x30,lVar6 + 0x58,&local_10);
    uVar3 = (undefined4)local_10;
    plVar9 = (long *)QHashData::allocateNode((int)*(undefined8 *)(param_2 + 0x30));
    if (plVar9 != (long *)0x0) {
      *plVar9 = *plVar8;
      plVar9[2] = *(long *)(lVar6 + 0x58);
      *(undefined4 *)(plVar9 + 1) = uVar3;
      plVar9[3] = local_28[0];
    }
    *plVar8 = (long)plVar9;
    *(int *)(*(long *)(param_2 + 0x30) + 0x14) = *(int *)(*(long *)(param_2 + 0x30) + 0x14) + 1;
  }
  if (*(int *)(local_28[0] + 0x40) != 0) {
    pQVar2 = (QBitArray *)(param_2 + 0x48);
    FUN_002e0b28(param_2 + 0x10,local_28[0] + 0x40,local_28);
    iVar4 = FUN_002df1a0(pQVar2);
    if (iVar4 <= *(int *)(local_28[0] + 0x40)) {
      QBitArray::resize((int)pQVar2);
    }
    QBitArray::setBit(pQVar2,*(int *)(local_28[0] + 0x40));
  }
  iVar4 = *(int *)(local_28[0] + 0x44);
  if (iVar4 != 0) {
    pQVar2 = (QBitArray *)(param_2 + 0x58);
    iVar5 = FUN_002df1a0(pQVar2);
    if (iVar5 <= iVar4) {
      QBitArray::resize((int)pQVar2);
    }
    QBitArray::setBit(pQVar2,*(int *)(local_28[0] + 0x44));
    FUN_002e0b28(param_2 + 0x10,local_28[0] + 0x44,local_28);
  }
  if (*(int *)(*(long *)(local_28[0] + 0x18) + 4) != 0) {
    puVar10 = (undefined8 *)
              FUN_002da9f4(local_28[0] + 0x18,*(undefined4 *)(local_28[0] + 0x38),param_2);
    FUN_002dd4dc(*puVar10,local_28[0]);
  }
  return;
}

