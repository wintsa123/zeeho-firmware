// 功能：功能未能确认；可见对 QArrayData::deallocate、QHashData::nextNode 的调用。
// rea decompile_all
// name: FUN_002440d4
// address: 0x2440d4
// body: available
// range: 0x2440d4-0x24432b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002440d4(long *param_1)

{
  uint uVar1;
  QArrayData *pQVar2;
  uint uVar3;
  char cVar4;
  QArrayData *pQVar5;
  long lVar6;
  uint uVar7;
  Node *pNVar8;
  long lVar9;
  Node *pNVar10;
  undefined8 uVar11;
  QArrayData *local_18;
  undefined8 *local_10;
  Node *local_8;
  
  local_18 = (QArrayData *)&QArrayData::shared_null;
  FUN_00243efc();
  pNVar10 = (Node *)*param_1;
  lVar6 = *(long *)(pNVar10 + 8) + 8;
  do {
    pNVar8 = pNVar10;
    if (lVar6 == *(long *)(pNVar10 + 8) + 8 + (ulong)*(uint *)(pNVar10 + 0x20) * 8) break;
    pNVar8 = *(Node **)(lVar6 + -8);
    lVar6 = lVar6 + 8;
  } while (pNVar10 == pNVar8);
  do {
    FUN_00243efc(param_1);
    if (pNVar8 == (Node *)*param_1) {
      *param_1 = (long)&QHashData::shared_null;
      local_10 = &QHashData::shared_null;
      local_8 = pNVar8;
      FUN_00243eb4();
      FUN_00243eb4(&local_10);
      cVar4 = FUN_00217750(local_18);
      if (cVar4 == '\0') {
        QArrayData::deallocate(local_18,8,8);
      }
      return;
    }
    lVar9 = *(long *)(local_18 + 0x10);
    pQVar5 = local_18 + lVar9;
    lVar6 = lVar9 + (long)(int)*(uint *)(local_18 + 4) * 8;
    pQVar2 = local_18 + lVar6;
    for (lVar6 = lVar6 - lVar9 >> 5; 0 < lVar6; lVar6 = lVar6 + -1) {
      lVar9 = *(long *)(pNVar8 + 0x18);
      if (*(long *)pQVar5 == lVar9) goto LAB_00244188;
      if (lVar9 == *(long *)(pQVar5 + 8)) {
        pQVar5 = pQVar5 + 8;
        goto LAB_00244188;
      }
      if (lVar9 == *(long *)(pQVar5 + 0x10)) {
        pQVar5 = pQVar5 + 0x10;
        goto LAB_00244188;
      }
      if (lVar9 == *(long *)(pQVar5 + 0x18)) {
        pQVar5 = pQVar5 + 0x18;
        goto LAB_00244188;
      }
      pQVar5 = pQVar5 + 0x20;
    }
    lVar6 = (long)pQVar2 - (long)pQVar5 >> 3;
    if (lVar6 == 2) {
LAB_00244274:
      if (*(long *)pQVar5 == *(long *)(pNVar8 + 0x18)) goto LAB_00244188;
      pQVar5 = pQVar5 + 8;
LAB_002441f4:
      if (*(long *)pQVar5 == *(long *)(pNVar8 + 0x18)) goto LAB_00244188;
LAB_00244204:
      uVar1 = *(uint *)(local_18 + 4) + 1;
      uVar3 = *(uint *)(local_18 + 8) & 0x7fffffff;
      uVar11 = *(undefined8 *)(pNVar8 + 0x18);
      if ((*(uint *)local_18 < 2) && (uVar1 <= uVar3)) {
        *(undefined8 *)
         (local_18 + *(long *)(local_18 + 0x10) + (long)(int)*(uint *)(local_18 + 4) * 8) = uVar11;
      }
      else {
        if (uVar3 > uVar1 || uVar1 == uVar3) {
          uVar7 = *(uint *)(local_18 + 8) & 0x7fffffff;
        }
        else {
          uVar7 = *(uint *)(local_18 + 4) + 1;
        }
        FUN_00243f7c(&local_18,*(uint *)(local_18 + 4),uVar7,
                     (ulong)(uVar3 <= uVar1 && uVar1 != uVar3) << 3);
        *(undefined8 *)
         (local_18 + *(long *)(local_18 + 0x10) + (long)(int)*(uint *)(local_18 + 4) * 8) = uVar11;
      }
      *(uint *)(local_18 + 4) = *(uint *)(local_18 + 4) + 1;
      if (*(long **)(pNVar8 + 0x18) != (long *)0x0) {
        (**(code **)(**(long **)(pNVar8 + 0x18) + 0x20))();
      }
    }
    else {
      if (lVar6 == 3) {
        if (*(long *)pQVar5 != *(long *)(pNVar8 + 0x18)) {
          pQVar5 = pQVar5 + 8;
          goto LAB_00244274;
        }
      }
      else {
        if (lVar6 == 1) goto LAB_002441f4;
        pQVar5 = pQVar2;
      }
LAB_00244188:
      if (pQVar2 == pQVar5) goto LAB_00244204;
    }
    pNVar8 = (Node *)QHashData::nextNode(pNVar8);
  } while( true );
}

