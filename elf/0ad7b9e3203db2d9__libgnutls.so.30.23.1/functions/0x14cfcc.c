// 功能：功能未能确认；可见对 _gnutls_log、__assert_fail 的调用。
// rea decompile_all
// name: gnutls_ext_register
// address: 0x14cfcc
// body: available
// range: 0x14cfcc-0x14d1b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14d1a8 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
gnutls_ext_register(undefined8 param_1,uint param_2,undefined4 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  lVar3 = 0;
  uVar5 = 0x1b;
  do {
    puVar1 = (&PTR_PTR_00282ad8)[lVar3];
    if (puVar1 != (undefined *)0x0) {
      if (*(ushort *)(puVar1 + 0xc) == param_2) {
        if (_gnutls_log_level < 3) {
          return 0xffffff2f;
        }
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","hello_ext.c","gnutls_ext_register",0x311);
        return 0xffffff2f;
      }
      if ((uint)uVar5 <= *(uint *)(puVar1 + 0x10)) {
        uVar5 = (ulong)(*(uint *)(puVar1 + 0x10) + 1);
      }
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x20);
  if ((uint)uVar5 < 0x20) {
    puVar2 = (undefined8 *)(*(code *)gnutls_calloc)(1,0x50);
    if (puVar2 != (undefined8 *)0x0) {
      uVar4 = (*(code *)gnutls_strdup)(param_1);
      *puVar2 = uVar4;
      *(undefined4 *)(puVar2 + 1) = 1;
      *(undefined4 *)(puVar2 + 3) = 0x196;
      *(short *)((long)puVar2 + 0xc) = (short)param_2;
      *(uint *)(puVar2 + 2) = (uint)uVar5;
      *(undefined4 *)((long)puVar2 + 0x14) = param_3;
      puVar2[4] = param_4;
      puVar2[5] = param_5;
      puVar1 = (&PTR_PTR_00282ad8)[uVar5];
      puVar2[6] = param_6;
      puVar2[7] = param_7;
      puVar2[8] = param_8;
      if (puVar1 != (undefined *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("extfunc[gid] == NULL","hello_ext.c",0x32b,"gnutls_ext_register");
      }
      (&PTR_PTR_00282ad8)[uVar5] = (undefined *)puVar2;
      return 0;
    }
    if (_gnutls_log_level < 3) {
      return 0xffffffe7;
    }
    uVar4 = 0x31c;
  }
  else {
    if (_gnutls_log_level < 3) {
      return 0xffffffe7;
    }
    uVar4 = 0x318;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","hello_ext.c","gnutls_ext_register",uVar4);
  return 0xffffffe7;
}

