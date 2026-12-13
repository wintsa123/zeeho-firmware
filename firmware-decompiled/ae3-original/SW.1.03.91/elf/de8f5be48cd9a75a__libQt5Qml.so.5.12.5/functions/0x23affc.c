// 功能：功能未能确认；可见对 QV4::Object::setInternalClass、QV4::ArrayData::ensureAttributes 的调用。
// rea decompile_all
// name: FUN_0023affc
// address: 0x23affc
// body: available
// range: 0x23affc-0x23b187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0023affc(undefined8 param_1,undefined8 param_2,long *param_3,int param_4)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  InternalClass *pIVar4;
  long lVar5;
  uint uVar6;
  Object *pOVar7;
  ulong uVar8;
  long local_20;
  Object *local_18;
  long local_10;
  undefined8 local_8;
  
  if (param_4 == 0) {
    local_20 = 0;
  }
  else {
    local_20 = *param_3;
  }
  cVar1 = FUN_00212538(&local_20);
  if (cVar1 != '\0') {
    FUN_001c0778(&local_10,param_1);
    pOVar7 = *(Object **)(local_10 + 8);
    *(Object **)(local_10 + 8) = pOVar7 + 8;
    local_18 = pOVar7;
    puVar2 = (undefined8 *)FUN_00214b08(&local_20);
    if (puVar2 == (undefined8 *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *puVar2;
    }
    *(undefined8 *)pOVar7 = uVar3;
    puVar2 = (undefined8 *)FUN_002127a0(&local_18);
    if (*(undefined **)(*(long *)*puVar2 + 0x10) == &DAT_003f0a28) {
      FUN_00224438(local_18);
    }
    pOVar7 = local_18;
    pIVar4 = (InternalClass *)FUN_0021aed0(**(undefined8 **)local_18);
    QV4::Object::setInternalClass(pOVar7,pIVar4);
    if (*(long *)(*(long *)local_18 + 0x10) != 0) {
      pOVar7 = (Object *)FUN_002127a0(&local_18);
      QV4::ArrayData::ensureAttributes(pOVar7);
      for (uVar6 = 0; uVar6 < *(uint *)(*(long *)(*(long *)local_18 + 0x10) + 0x24);
          uVar6 = uVar6 + 1) {
        cVar1 = FUN_0023d64c(*(long *)(*(long *)local_18 + 0x10),uVar6);
        uVar8 = (ulong)uVar6;
        if (cVar1 == '\0') {
          lVar5 = *(long *)(*(long *)(*(long *)local_18 + 0x10) + 0x10);
          *(byte *)(lVar5 + uVar8) = *(byte *)(lVar5 + uVar8) & 0xf7 | 0x80;
        }
        lVar5 = *(long *)(*(long *)(*(long *)local_18 + 0x10) + 0x10);
        cVar1 = FUN_0021b0cc(lVar5 + uVar8);
        if (cVar1 != '\0') {
          *(byte *)(lVar5 + uVar8) = *(byte *)(lVar5 + uVar8) & 0xfd | 0x20;
        }
      }
    }
    local_20 = *(long *)local_18;
    *(undefined8 *)(local_10 + 8) = local_8;
  }
  return local_20;
}

