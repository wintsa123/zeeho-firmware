// 功能：功能未能确认；可见对 BIO_gets、OBJ_create 的调用。
// rea decompile_all
// name: OBJ_create_objects
// address: 0x2365ec
// body: available
// range: 0x2365ec-0x23673f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int OBJ_create_objects(BIO *in)

{
  char cVar1;
  int iVar2;
  char *ln;
  long lVar3;
  char *sn;
  int iVar4;
  char local_200 [512];
  
  iVar4 = 0;
  ln = (char *)0x0;
  do {
    iVar2 = BIO_gets(in,local_200,0x200);
    if (iVar2 < 1) {
      return iVar4;
    }
    local_200[iVar2 + -1] = '\0';
    iVar2 = FUN_001bf340(local_200[0],7);
    if (iVar2 == 0) {
      return iVar4;
    }
    lVar3 = 0;
    while( true ) {
      iVar2 = FUN_001bf340(local_200[lVar3],4);
      if ((iVar2 == 0) && (cVar1 = local_200[lVar3], cVar1 != '.')) break;
      lVar3 = lVar3 + 1;
    }
    if (cVar1 == '\0') {
LAB_0023671c:
      sn = (char *)0x0;
    }
    else {
      sn = local_200 + lVar3 + 1;
      local_200[lVar3] = '\0';
      while (iVar2 = FUN_001bf340(*sn,8), iVar2 != 0) {
        sn = sn + 1;
      }
      if (*sn == '\0') goto LAB_0023671c;
      ln = sn;
      while ((*ln != '\0' && (iVar2 = FUN_001bf340(*ln,8), iVar2 == 0))) {
        ln = ln + 1;
      }
      if (*ln == '\0') {
        ln = (char *)0x0;
      }
      else {
        *ln = '\0';
        do {
          ln = ln + 1;
          iVar2 = FUN_001bf340(*ln,8);
        } while (iVar2 != 0);
        if (*ln == '\0') {
          ln = (char *)0x0;
        }
      }
    }
    if (local_200[0] == '\0') {
      return iVar4;
    }
    iVar2 = OBJ_create(local_200,sn,ln);
    if (iVar2 == 0) {
      return iVar4;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}

