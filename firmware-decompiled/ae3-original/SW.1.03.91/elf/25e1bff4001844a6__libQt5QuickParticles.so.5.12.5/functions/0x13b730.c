// 功能：功能未能确认；可见对 QHashData::freeNode、bubbleDown 的调用。
// rea decompile_all
// name: QQuickParticleDataHeap::pop
// address: 0x13b730
// body: available
// range: 0x13b730-0x13b8af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleDataHeap::pop() */

void QQuickParticleDataHeap::pop(void)

{
  QQuickParticleDataHeap *pQVar1;
  QQuickParticleDataHeap *pQVar2;
  int iVar3;
  bool bVar4;
  QQuickParticleDataHeap *in_x0;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 *in_x8;
  void *pvVar10;
  undefined8 *local_8;
  
  if (*(int *)(in_x0 + 4) == 0) {
    *in_x8 = &QHashData::shared_null;
  }
  else {
    pQVar1 = in_x0 + 0x18;
    lVar5 = FUN_0013f98c(pQVar1);
    FUN_0013f6f4(&local_8,lVar5 + 8);
    pQVar2 = in_x0 + 0x20;
    uVar6 = FUN_0013f98c(pQVar1);
    if (*(int *)(*(long *)(in_x0 + 0x20) + 0x14) != 0) {
      FUN_0012a864(pQVar2);
      plVar7 = (long *)FUN_0013f5d8(pQVar2,uVar6,0);
      if (*plVar7 != *(long *)(in_x0 + 0x20)) {
        do {
          pvVar10 = *(void **)*plVar7;
          if (pvVar10 == *(void **)pQVar2) {
            bVar4 = false;
          }
          else {
            bVar4 = *(int *)((long)pvVar10 + 0xc) == *(int *)((long)*plVar7 + 0xc);
          }
          QHashData::freeNode(*(void **)pQVar2);
          *plVar7 = (long)pvVar10;
          lVar5 = *(long *)pQVar2;
          iVar3 = *(int *)(lVar5 + 0x14) + -1;
          *(int *)(lVar5 + 0x14) = iVar3;
        } while (bVar4);
        if (iVar3 <= *(int *)(lVar5 + 0x20) >> 3) {
          FUN_0013a8d0();
        }
      }
    }
    if (*(int *)(in_x0 + 4) == 1) {
      *(undefined4 *)(in_x0 + 4) = 0;
    }
    else {
      puVar8 = (undefined4 *)FUN_0013f98c(pQVar1);
      *(int *)(in_x0 + 4) = *(int *)(in_x0 + 4) + -1;
      puVar9 = (undefined4 *)FUN_0013f9f4(pQVar1);
      *puVar8 = *puVar9;
      FUN_0013fa18(puVar8 + 2,puVar9 + 2);
      bubbleDown(in_x0,0);
    }
    *in_x8 = local_8;
    local_8 = &QHashData::shared_null;
    FUN_0013ef2c(&local_8);
  }
  return;
}

