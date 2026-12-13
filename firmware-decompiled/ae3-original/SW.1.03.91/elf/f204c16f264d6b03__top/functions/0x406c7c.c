// 功能：功能未能确认；可见对 openproc、__errno_location 的调用。
// rea decompile_all
// name: FUN_00406c7c
// address: 0x406c7c
// body: available
// range: 0x406c7c-0x406e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a223d091caa566307176ae0c7f84bb1f5d051171aa63aff3bd4c0fd82d5c24e9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00406c7c(void)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  long lVar5;
  int *piVar6;
  char *pcVar7;
  long lVar8;
  void *pvVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  
  FUN_00406010(0);
  lVar5 = openproc(DAT_004259c4,&DAT_00425974);
  puVar4 = DAT_0044b898;
  puVar10 = &DAT_00425418;
  if (lVar5 == 0) {
    piVar6 = __errno_location();
    pcVar7 = strerror(*piVar6);
    FUN_004044ac(puVar4,pcVar7);
    lVar5 = FUN_00405c90();
    puVar10 = puVar4;
  }
  pcVar2 = readproc;
  if (*(int *)(puVar10 + 0x5b0) != 0) {
    pcVar2 = readeither;
  }
  while( true ) {
    iVar3 = DAT_0042432c;
    lVar12 = (long)DAT_0042432c;
    if (DAT_0042432c == *(int *)(puVar10 + 0x5b4)) {
      uVar1 = (DAT_0042432c * 5) / 4 + 10;
      *(uint *)(puVar10 + 0x5b4) = uVar1;
      lVar8 = FUN_00405cd0(*(undefined8 *)(puVar10 + 0x5b8),
                           -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
      *(long *)(puVar10 + 0x5b8) = lVar8;
      memset((void *)(lVar8 + lVar12 * 8),0,
             -(ulong)(uVar1 - iVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)(uVar1 - iVar3) << 3);
    }
    lVar12 = (*pcVar2)(lVar5,*(undefined8 *)(*(long *)(puVar10 + 0x5b8) + lVar12 * 8));
    if (lVar12 == 0) break;
    *(long *)(*(long *)(puVar10 + 0x5b8) + (long)DAT_0042432c * 8) = lVar12;
    FUN_00406010();
  }
  closeproc(lVar5);
  uVar1 = *(uint *)(puVar10 + 0x5b4);
  if (*(uint *)(puVar10 + 0x5c0) == uVar1) {
    puVar11 = &DAT_0044a620;
    do {
      pvVar9 = (void *)*puVar11;
      puVar11 = puVar11 + 0xb7;
      memcpy(pvVar9,DAT_004259d0,(long)DAT_0042432c << 3);
    } while (puVar11 != &DAT_0044bd00);
  }
  else {
    *(uint *)(puVar10 + 0x5c0) = uVar1;
    puVar11 = &DAT_0044a620;
    do {
      pvVar9 = (void *)FUN_00405cd0(*puVar11,-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 |
                                             (ulong)uVar1 << 3);
      *puVar11 = pvVar9;
      puVar11 = puVar11 + 0xb7;
      memcpy(pvVar9,DAT_004259d0,(long)DAT_0042432c << 3);
    } while (puVar11 != &DAT_0044bd00);
  }
  return;
}

