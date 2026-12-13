// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_set_error_data 的调用。
// rea decompile_all
// name: ERR_add_error_vdata
// address: 0x213dec
// body: available
// range: 0x213dec-0x213f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x213e80 to 0x213d7c ERR_set_error_data (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x213ef8 to 0x22e7e0 CRYPTO_free (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ERR_add_error_vdata(int num,va_list args)

{
  int iVar1;
  char *data;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  char *__s;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar4 = *(int *)((long)args + 0x18);
  puVar5 = *(undefined8 **)args;
  data = CRYPTO_malloc(0x51,"crypto/err/err.c",0x30c);
  if (data == (char *)0x0) {
    return;
  }
  *data = '\0';
  iVar8 = 0x50;
  iVar9 = 0;
  iVar7 = 0;
  do {
    if (num <= iVar7) {
      ERR_set_error_data(data,3);
      return;
    }
    puVar6 = puVar5;
    if (iVar4 < 0) {
      iVar1 = iVar4 + 8;
      if (iVar1 < 1) {
        puVar6 = (undefined8 *)(*(long *)((long)args + 8) + (long)iVar4);
        iVar4 = iVar1;
      }
      else {
        puVar5 = (undefined8 *)((long)puVar5 + 0xfU & 0xfffffffffffffff8);
        iVar4 = iVar1;
      }
    }
    else {
      puVar5 = (undefined8 *)((long)puVar5 + 0xfU & 0xfffffffffffffff8);
    }
    __s = (char *)*puVar6;
    if (__s == (char *)0x0) {
      __s = "<NULL>";
    }
    sVar2 = strlen(__s);
    iVar9 = iVar9 + (int)sVar2;
    pcVar3 = data;
    if (iVar8 < iVar9) {
      iVar8 = iVar9 + 0x14;
      pcVar3 = CRYPTO_realloc(data,iVar9 + 0x15,"crypto/err/err.c",0x31a);
      if (pcVar3 == (char *)0x0) {
        CRYPTO_free(data);
        return;
      }
    }
    OPENSSL_strlcat(pcVar3,__s,(long)iVar8 + 1);
    iVar7 = iVar7 + 1;
    data = pcVar3;
  } while( true );
}

