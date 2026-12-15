// 功能：功能未能确认；可见对 QHashData::nextNode、QHashData::freeNode 的调用。
// rea decompile_all
// name: FUN_00108eec
// address: 0x108eec
// body: available
// range: 0x108eec-0x109147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9c4155ec6fd3694ab75863c76a5f686171c670eb33cef45bad992fbc4d226a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00108eec(long param_1)

{
  Node *pNVar1;
  bool bVar2;
  int iVar3;
  Node *pNVar4;
  long *plVar5;
  void *pvVar6;
  int iVar7;
  Node *pNVar8;
  int iVar9;
  int local_20;
  int local_1c;
  void *local_18;
  Node *local_10;
  undefined8 *local_8;
  
  FUN_0010b610(&local_18,param_1 + 0x28);
  FUN_0010b610(&local_10,param_1 + 0x20);
  pNVar8 = (Node *)0x0;
  iVar7 = -1;
  local_8 = &QHashData::shared_null;
  while (*(int *)(local_10 + 0x14) != 0) {
    if (*(int *)((long)local_18 + 0x14) == 0) goto LAB_00108fe0;
    local_20 = 0;
    pNVar4 = (Node *)FUN_0010b5e8(&local_10);
    FUN_0010b5a8(&local_10);
    pNVar1 = local_10;
    iVar9 = -1;
    for (; pNVar4 != pNVar1; pNVar4 = (Node *)QHashData::nextNode(pNVar4)) {
      iVar3 = FUN_00107db4(param_1,&local_18,*(undefined4 *)(pNVar4 + 0x14),
                           *(undefined4 *)(pNVar4 + 0x18),&local_1c);
      if (-1 < iVar3) {
        if (iVar9 != -1) {
          if (iVar9 <= local_1c) goto LAB_00108fcc;
        }
        pNVar8 = pNVar4;
        iVar9 = local_1c;
        local_20 = iVar3;
      }
LAB_00108fcc:
    }
    if (-1 < iVar9) {
      *(int *)(pNVar8 + 0x10) = local_20;
      FUN_0010b658(&local_8,&local_20,pNVar8 + 0x10);
      if (*(int *)((long)local_18 + 0x14) != 0) {
        FUN_0010b5a8(&local_18);
        plVar5 = (long *)FUN_0010b444(&local_18,&local_20,0);
        if ((void *)*plVar5 != local_18) {
          do {
            pvVar6 = *(void **)*plVar5;
            if (pvVar6 == local_18) {
              bVar2 = false;
            }
            else {
              bVar2 = *(int *)((long)pvVar6 + 0xc) == *(int *)((long)*plVar5 + 0xc);
            }
            QHashData::freeNode(local_18);
            *plVar5 = (long)pvVar6;
            iVar9 = *(int *)((long)local_18 + 0x14) + -1;
            *(int *)((long)local_18 + 0x14) = iVar9;
          } while (bVar2);
          if (iVar9 <= *(int *)((long)local_18 + 0x20) >> 3) {
            FUN_00107a60();
          }
        }
      }
      FUN_0010b81c(&local_10,pNVar8);
      if (iVar7 < local_20) {
        iVar7 = local_20;
      }
    }
  }
  if (*(int *)((long)local_18 + 0x14) == 0) {
LAB_00108fe0:
    pNVar8 = (Node *)FUN_0010b5e8(&local_10);
    FUN_0010b5a8(&local_10);
    for (; pNVar8 != local_10; pNVar8 = (Node *)QHashData::nextNode(pNVar8)) {
      iVar7 = iVar7 + 1;
      *(int *)(pNVar8 + 0x10) = iVar7;
      FUN_0010b658(&local_8,pNVar8 + 0x10);
    }
  }
  FUN_0010b7ac(param_1 + 0x20,&local_8);
  FUN_0010ae68(&local_8);
  FUN_0010ae68(&local_10);
  FUN_0010ae68(&local_18);
  return;
}

