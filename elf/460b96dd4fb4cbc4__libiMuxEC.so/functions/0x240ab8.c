// 功能：功能未能确认；可见对 CRYPTO_malloc、strlen 的调用。
// rea decompile_all
// name: ERR_add_error_vdata
// address: 0x240ab8
// body: available
// range: 0x240ab8-0x240c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x240bcc to 0x195820 ERR_set_error_data (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x240c00 to 0x1929a0 CRYPTO_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ERR_add_error_vdata(int num,va_list args)

{
  int iVar1;
  char *dst;
  undefined8 *puVar2;
  size_t sVar3;
  char *__s;
  int iVar4;
  int iVar5;
  char *addr;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  
  iVar8 = *(int *)((long)args + 0x18);
  puVar7 = *(undefined8 **)args;
  dst = CRYPTO_malloc(0x51,"err.c",0x45b);
  if (dst == (char *)0x0) {
    return;
  }
  *dst = '\0';
  if (0 < num) {
    iVar4 = 0;
    iVar5 = 0;
    iVar6 = 0x50;
    addr = dst;
    do {
      puVar2 = puVar7;
      if (iVar8 < 0) {
        iVar1 = iVar8 + 8;
        if (iVar1 < 1) {
          puVar2 = (undefined8 *)(*(long *)((long)args + 8) + (long)iVar8);
          iVar8 = iVar1;
        }
        else {
          puVar7 = (undefined8 *)((long)puVar7 + 0xfU & 0xfffffffffffffff8);
          iVar8 = iVar1;
        }
      }
      else {
        puVar7 = (undefined8 *)((long)puVar7 + 0xfU & 0xfffffffffffffff8);
      }
      __s = (char *)*puVar2;
      dst = addr;
      if (__s != (char *)0x0) {
        sVar3 = strlen(__s);
        iVar5 = iVar5 + (int)sVar3;
        if (iVar6 < iVar5) {
          iVar6 = iVar5 + 0x14;
          dst = CRYPTO_realloc(addr,iVar5 + 0x15,"err.c",0x468);
          if (dst == (char *)0x0) {
            CRYPTO_free(addr);
            return;
          }
        }
        BUF_strlcat(dst,__s,(long)iVar6 + 1);
      }
      iVar4 = iVar4 + 1;
      addr = dst;
    } while (num != iVar4);
  }
  ERR_set_error_data(dst,3);
  return;
}

