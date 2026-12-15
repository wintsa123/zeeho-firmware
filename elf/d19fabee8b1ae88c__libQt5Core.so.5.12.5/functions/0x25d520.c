// 功能：功能未能确认；可见对 memcpy、QDateTime::QDateTime 的调用。
// rea decompile_all
// name: FUN_0025d520
// address: 0x25d520
// body: available
// range: 0x25d520-0x25d643 inclusive
// range: 0x25d660-0x25d67b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025d520(long *param_1)

{
  QDateTime *pQVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  void *pvVar7;
  undefined8 *puVar9;
  undefined8 *puVar8;
  QDateTime *this;
  long lVar10;
  
  puVar5 = operator_new(0xe8);
  lVar10 = *param_1;
  uVar6 = *(undefined8 *)(lVar10 + 8);
  *puVar5 = 0;
  *(undefined8 *)(puVar5 + 2) = uVar6;
  FUN_001945ac();
  *(undefined8 *)(puVar5 + 4) = *(undefined8 *)(lVar10 + 0x10);
  FUN_001945ac();
  *(undefined2 *)(puVar5 + 6) = *(undefined2 *)(lVar10 + 0x18);
  *(undefined2 *)((long)puVar5 + 0x1a) = *(undefined2 *)(lVar10 + 0x1a);
  *(undefined2 *)(puVar5 + 7) = *(undefined2 *)(lVar10 + 0x1c);
  pvVar7 = memcpy(puVar5 + 8,(void *)(lVar10 + 0x20),0x38);
                    /* try { // try from 0025d5a0 to 0025d5a3 has its CatchHandler @ 0025d644 */
  uVar6 = FUN_00278e94(puVar5 + 2,pvVar7);
  *(undefined8 *)(puVar5 + 0x16) = uVar6;
  puVar8 = (undefined8 *)(puVar5 + 0x18);
  do {
    puVar9 = puVar8 + 1;
    *puVar8 = &QArrayData::shared_null;
    puVar8 = puVar9;
  } while (puVar9 != (undefined8 *)(puVar5 + 0x2a));
  *(undefined4 **)(puVar5 + 0x2a) = &QArrayData::shared_null;
  *(undefined4 **)(puVar5 + 0x2c) = &QArrayData::shared_null;
  this = (QDateTime *)(puVar5 + 0x2e);
  do {
    pQVar1 = this + 8;
    QDateTime::QDateTime(this);
    this = pQVar1;
  } while (pQVar1 != (QDateTime *)(puVar5 + 0x36));
  uVar2 = puVar5[0x36];
  puVar5[0x36] = uVar2 & 0xc0000000;
  *(byte *)((long)puVar5 + 0xdb) = (byte)((uVar2 & 0xc0000000) >> 0x18) & 0xbf;
  bVar3 = *(byte *)(lVar10 + 0xdb);
  puVar5[0x37] = 0;
  *(undefined8 *)(puVar5 + 0x38) = 0;
  *(byte *)((long)puVar5 + 0xdb) = bVar3 & 0x80;
  FUN_001aa82c(puVar5);
  cVar4 = FUN_001b4998(*param_1);
  if ((cVar4 == '\0') && (pvVar7 = (void *)*param_1, pvVar7 != (void *)0x0)) {
    FUN_0025d45c(pvVar7);
    operator_delete(pvVar7);
  }
  *param_1 = (long)puVar5;
  return;
}

