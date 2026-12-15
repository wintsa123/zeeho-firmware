// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtBdAddrEqZero 的调用。
// rea decompile_all
// name: FUN_003e7a14
// address: 0x3e7a14
// body: available
// range: 0x3e7a14-0x3e7bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003e7a14(long param_1,undefined8 *param_2,undefined8 param_3)

{
  uint uVar1;
  ushort *puVar2;
  short *psVar3;
  ushort uVar4;
  char cVar5;
  short sVar6;
  short *psVar7;
  ushort *puVar8;
  short *psVar9;
  ulong uVar10;
  ushort *puVar11;
  ushort *puVar12;
  
  if (*(short **)(param_1 + 0xb8) == (short *)0x0) {
    psVar7 = (short *)CsrPmemAlloc(0xb0);
    *(short **)(param_1 + 0xb8) = psVar7;
    *(undefined1 *)(param_1 + 0xd0) = 1;
  }
  else {
    puVar12 = (ushort *)0x0;
    puVar11 = (ushort *)0x0;
    psVar9 = *(short **)(param_1 + 0xb8);
    while( true ) {
      puVar8 = (ushort *)(psVar9 + 2);
      uVar10 = 0;
      do {
        puVar2 = puVar8 + 2;
        cVar5 = CsrBtBdAddrEqZero(puVar2);
        if ((cVar5 != '\0') || (cVar5 = CsrBtBdAddrEq(puVar2,param_3), cVar5 != '\0')) {
          cVar5 = CsrBtBdAddrEqZero(puVar2);
          if (cVar5 != '\0') {
            *psVar9 = *psVar9 + 1;
          }
          *param_2 = psVar9 + uVar10 * 8 + 2;
          return;
        }
        uVar4 = *puVar8;
        if ((puVar11 == (ushort *)0x0) || (uVar4 < *puVar11)) {
          puVar11 = puVar8;
        }
        if ((*(ushort *)(param_1 + 0xd2) <= uVar4) &&
           ((puVar12 == (ushort *)0x0 || (uVar4 < *puVar12)))) {
          puVar12 = puVar8;
        }
        uVar1 = (int)uVar10 + 1;
        uVar10 = (ulong)uVar1;
        puVar8 = puVar8 + 8;
      } while (uVar1 != 10);
      if (*(short **)(psVar9 + 0x54) == (short *)0x0) break;
      psVar9 = *(short **)(psVar9 + 0x54);
    }
    if (9 < *(byte *)(param_1 + 0xd0)) {
      if (puVar12 != (ushort *)0x0) {
        puVar11 = puVar12;
      }
      *param_2 = puVar11;
      return;
    }
    psVar7 = (short *)CsrPmemAlloc(0xb0);
    *(short **)(psVar9 + 0x54) = psVar7;
    *(char *)(param_1 + 0xd0) = *(char *)(param_1 + 0xd0) + '\x01';
  }
  psVar9 = psVar7 + 4;
  if (psVar7 == (short *)0x0) {
    sVar6 = sRam0000000000000000 + 1;
  }
  else {
    do {
      psVar3 = psVar9 + 8;
      CsrBtBdAddrZero(psVar9);
      psVar9[-2] = 0;
      psVar9[4] = 0;
      *(undefined1 *)(psVar9 + 5) = 0;
      *(undefined1 *)((long)psVar9 + 0xb) = 2;
      psVar9 = psVar3;
    } while (psVar3 != psVar7 + 0x54);
    psVar7[0x54] = 0;
    psVar7[0x55] = 0;
    psVar7[0x56] = 0;
    psVar7[0x57] = 0;
    sVar6 = 1;
  }
  *psVar7 = sVar6;
  *param_2 = psVar7 + 2;
  return;
}

