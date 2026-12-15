// 功能：功能未能确认；可见对 QListData::realloc、QListData::detach 的调用。
// rea decompile_all
// name: QJsonObject::keys
// address: 0x314398
// body: available
// range: 0x314398-0x314493 inclusive
// range: 0x3144c8-0x3144db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJsonObject::keys() const */

void QJsonObject::keys(void)

{
  int iVar1;
  char cVar2;
  long in_x0;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  QListData *in_x8;
  uint uVar6;
  undefined1 auStack_8 [8];
  
  lVar4 = *(long *)(in_x0 + 8);
  *(undefined4 **)in_x8 = &QListData::shared_null;
  if (lVar4 != 0) {
    uVar6 = *(uint *)(lVar4 + 4) >> 1;
    if (uVar6 != 0) {
      cVar2 = FUN_0019a450();
      if (cVar2 == '\0') {
        QListData::realloc(in_x8,uVar6);
      }
      else {
        lVar4 = *(long *)in_x8;
        iVar1 = *(int *)(lVar4 + 8);
        uVar3 = QListData::detach(in_x8,uVar6);
        lVar5 = *(long *)in_x8;
        FUN_00313520(lVar5 + 0x10 + (long)*(int *)(lVar5 + 8) * 8,
                     lVar5 + 0x10 + (long)*(int *)(lVar5 + 0xc) * 8,lVar4 + 0x10 + (long)iVar1 * 8);
        cVar2 = FUN_001945f4(uVar3);
        if (cVar2 == '\0') {
          FUN_003138c4(uVar3);
        }
      }
    }
    for (uVar6 = 0; uVar6 < *(uint *)(*(long *)(in_x0 + 8) + 4) >> 1; uVar6 = uVar6 + 1) {
      FUN_0030fb14(*(long *)(in_x0 + 8),uVar6);
                    /* try { // try from 003143fc to 00314473 has its CatchHandler @ 003144c0 */
      FUN_00314d4c(auStack_8);
                    /* try { // try from 00314480 to 00314483 has its CatchHandler @ 00314494 */
      FUN_001a2948();
      FUN_00198570(auStack_8);
    }
  }
  return;
}

