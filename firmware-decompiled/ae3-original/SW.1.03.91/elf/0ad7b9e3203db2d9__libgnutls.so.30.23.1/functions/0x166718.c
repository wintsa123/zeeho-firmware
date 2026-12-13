// 功能：功能未能确认；可见对 strncmp、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_privkey_import_url
// address: 0x166718
// body: available
// range: 0x166718-0x1668bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16689c to 0x17601c FUN_0017601c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gnutls_privkey_import_url(undefined8 param_1,char *param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  uint *puVar8;
  
  iVar3 = DAT_00283040;
  uVar7 = 0;
  puVar8 = &DAT_00283050;
  do {
    if (iVar3 == (int)uVar7) {
LAB_00166764:
      iVar3 = strncmp(param_2,"pkcs11:",7);
      if (iVar3 == 0) {
        uVar6 = 0xfffffb1e;
        if (_gnutls_log_level < 3) {
          return 0xfffffb1e;
        }
        uVar5 = 0x6bf;
      }
      else {
        iVar3 = strncmp(param_2,"tpmkey:",7);
        if (iVar3 == 0) {
          uVar6 = 0xfffffb1e;
          if (_gnutls_log_level < 3) {
            return 0xfffffb1e;
          }
          uVar5 = 0x6c8;
        }
        else {
          iVar3 = strncmp(param_2,"system:",7);
          if (iVar3 == 0) {
            uVar6 = FUN_0017601c(param_1,param_2);
            return uVar6;
          }
          uVar6 = 0xffffffce;
          if (_gnutls_log_level < 3) {
            return 0xffffffce;
          }
          uVar5 = 0x6d2;
        }
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_privkey_import_url",uVar5);
      return uVar6;
    }
    uVar2 = *puVar8;
    puVar1 = puVar8 + -2;
    puVar8 = puVar8 + 0x10;
    iVar4 = strncmp(param_2,*(char **)puVar1,(ulong)uVar2);
    if (iVar4 == 0) {
      if ((code *)(&DAT_00283058)[uVar7 * 8] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00166824. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar6 = (*(code *)(&DAT_00283058)[uVar7 * 8])(param_1,param_2,param_3);
        return uVar6;
      }
      goto LAB_00166764;
    }
    uVar7 = (ulong)((int)uVar7 + 1);
  } while( true );
}

