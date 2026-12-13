// 功能：功能未能确认；可见对 strlen、BIO_printf 的调用。
// rea decompile_all
// name: FUN_00429ed4
// address: 0x429ed4
// body: available
// range: 0x429ed4-0x429fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00429ed4(char *param_1,void *param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  size_t sVar4;
  ushort **ppuVar5;
  long lVar6;
  ulong uVar7;
  
  iVar1 = param_3 * 2;
  sVar4 = strlen(param_1);
  iVar3 = (int)sVar4;
  if (iVar1 < iVar3) {
    BIO_printf(bio_err,"hex string is too long, ignoring excess\n");
    iVar3 = iVar1;
  }
  else if (iVar3 < iVar1) {
    BIO_printf(bio_err,"hex string is too short, padding with zero bytes to length\n");
  }
  uVar7 = 0;
  memset(param_2,0,(long)param_3);
  while( true ) {
    if (iVar3 <= (int)uVar7) {
      return 1;
    }
    bVar2 = param_1[uVar7];
    ppuVar5 = __ctype_b_loc();
    if (((*ppuVar5)[bVar2] >> 0xc & 1) == 0) break;
    bVar2 = OPENSSL_hexchar2int((ulong)bVar2);
    lVar6 = (long)((int)uVar7 >> 1);
    if ((uVar7 & 1) == 0) {
      bVar2 = bVar2 << 4;
    }
    else {
      bVar2 = bVar2 | *(byte *)((long)param_2 + lVar6);
    }
    *(byte *)((long)param_2 + lVar6) = bVar2;
    uVar7 = uVar7 + 1;
  }
  BIO_printf(bio_err,"non-hex digit\n");
  return 0;
}

