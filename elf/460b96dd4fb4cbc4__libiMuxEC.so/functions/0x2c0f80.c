// 功能：功能未能确认；可见对 BIO_write、BIO_puts 的调用。
// rea decompile_all
// name: FUN_002c0f80
// address: 0x2c0f80
// body: available
// range: 0x2c0f80-0x2c10e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_002c0f80(BIO *param_1,int param_2,char *param_3,char *param_4,ulong *param_5)

{
  int iVar1;
  ulong uVar2;
  
  while (0x14 < param_2) {
    param_2 = param_2 + -0x14;
    iVar1 = BIO_write(param_1,s__0035c2a0,0x14);
    if (iVar1 != 0x14) {
      return false;
    }
  }
  iVar1 = BIO_write(param_1,s__0035c2a0,param_2);
  if (iVar1 != param_2) {
    return false;
  }
  uVar2 = *param_5 & 0x40;
  if (((uint)*param_5 >> 8 & 1) == 0) {
    if (uVar2 == 0) {
      if (param_4 == (char *)0x0 && param_3 == (char *)0x0) {
        return true;
      }
      if (param_3 != (char *)0x0) {
        iVar1 = BIO_puts(param_1,param_3);
        if (iVar1 < 1) {
          return false;
        }
        if (param_4 == (char *)0x0) goto LAB_002c1044;
        iVar1 = BIO_printf(param_1," (%s)",param_4);
        goto joined_r0x002c1080;
      }
      if (param_4 == (char *)0x0) goto LAB_002c1044;
    }
    else if (param_4 == (char *)0x0) {
      return true;
    }
    iVar1 = BIO_puts(param_1,param_4);
  }
  else {
    if (uVar2 != 0) {
      return true;
    }
    if (param_3 == (char *)0x0) {
      return true;
    }
    iVar1 = BIO_puts(param_1,param_3);
  }
joined_r0x002c1080:
  if (iVar1 < 1) {
    return false;
  }
LAB_002c1044:
  iVar1 = BIO_write(param_1,": ",2);
  return iVar1 == 2;
}

