// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: _gpgrt_get_std_stream
// address: 0x10c570
// body: available
// range: 0x10c570-0x10c573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long _gpgrt_get_std_stream(int param_1)

{
  byte bVar1;
  uint uVar2;
  FILE *__stream;
  long lVar3;
  undefined8 *puVar4;
  int *piVar5;
  char *pcVar6;
  undefined *puVar7;
  long *plVar8;
  
  uVar2 = param_1 % 3;
  FUN_001044f0(&DAT_00126310);
  for (plVar8 = (long *)DAT_00126418; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
    lVar3 = plVar8[1];
    if (((lVar3 != 0) &&
        (bVar1 = *(byte *)(*(long *)(lVar3 + 0x48) + 0x20bc), (bVar1 >> 1 & 1) != 0)) &&
       ((bVar1 >> 2 & 3) == uVar2)) goto LAB_0010814c;
  }
  if (uVar2 == 0) {
    if (DAT_00126424 == '\0') goto LAB_00108168;
    lVar3 = FUN_001077ac(DAT_00126428,&DAT_00114bcc,1);
    if (lVar3 != 0) goto LAB_00108104;
LAB_001080d8:
    lVar3 = FUN_001078e8(_stdin,&DAT_00114bcc,1);
    if (lVar3 != 0) goto LAB_00108104;
    puVar7 = &DAT_00114bcc;
  }
  else {
    if ((uVar2 == 1) && (DAT_00126425 != '\0')) {
      lVar3 = FUN_001077ac(DAT_0012642c,&DAT_00111a22,1,1);
      if (lVar3 != 0) goto LAB_00108104;
LAB_00108004:
      puVar4 = (undefined8 *)&stdout;
    }
    else {
LAB_00108168:
      if ((DAT_00126426 != '\0') && (lVar3 = FUN_001077ac(DAT_00126430,&DAT_00111a22,1), lVar3 != 0)
         ) goto LAB_00108104;
      if (uVar2 == 0) goto LAB_001080d8;
      if (uVar2 == 1) goto LAB_00108004;
      puVar4 = (undefined8 *)&stderr;
    }
    lVar3 = FUN_001078e8(*puVar4,&DAT_00111a22,1);
    if (lVar3 != 0) goto LAB_00108104;
    puVar7 = &DAT_00111a22;
  }
  lVar3 = FUN_001078e8(0,puVar7,0,1);
  __stream = _stderr;
  if (lVar3 == 0) {
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    fprintf(__stream,"fatal: error creating a dummy estream for %d: %s\n",(ulong)uVar2,pcVar6);
                    /* WARNING: Subroutine does not return */
    abort();
  }
LAB_00108104:
  bVar1 = *(byte *)(*(long *)(lVar3 + 0x48) + 0x20bc);
  *(byte *)(*(long *)(lVar3 + 0x48) + 0x20bc) =
       bVar1 & 0xf0 | bVar1 & 3 | 2 | (char)uVar2 * '\x04' & 0xcU;
  if (uVar2 == 2) {
    FUN_00106d14(lVar3,0,1,0);
    pcVar6 = "[stderr]";
  }
  else if (uVar2 == 0) {
    pcVar6 = "[stdin]";
  }
  else {
    pcVar6 = "[stdout]";
    if (uVar2 != 1) {
      pcVar6 = "[stderr]";
    }
  }
  FUN_00106dec(lVar3 + 0x48,pcVar6,0);
LAB_0010814c:
  FUN_00104598(&DAT_00126310);
  return lVar3;
}

