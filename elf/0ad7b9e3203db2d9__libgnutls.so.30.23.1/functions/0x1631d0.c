// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: gnutls_session_supplemental_register
// address: 0x1631d0
// body: available
// range: 0x1631d0-0x1632f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
gnutls_session_supplemental_register
          (long param_1,undefined8 param_2,int param_3,undefined8 param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack_14;
  
  uVar3 = 0;
  do {
    if (DAT_00282fe0 <= uVar3) {
      lVar2 = (*(code *)gnutls_realloc)
                        (*(undefined8 *)(param_1 + 0x998),
                         (ulong)(*(int *)(param_1 + 0x9a0) + 1) << 5);
      if (lVar2 == 0) {
        uVar5 = 0xffffffe7;
        if (2 < _gnutls_log_level) {
          uVar4 = 0x16a;
LAB_0016327c:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","supplemental.c",
                      "gnutls_session_supplemental_register",uVar4);
        }
      }
      else {
        *(long *)(param_1 + 0x998) = lVar2;
        puVar1 = (undefined8 *)(lVar2 + (ulong)*(uint *)(param_1 + 0x9a0) * 0x20);
        *puVar1 = 0;
        puVar1[1] = CONCAT44(uStack_14,param_3);
        puVar1[2] = param_4;
        puVar1[3] = param_5;
        *(int *)(param_1 + 0x9a0) = *(int *)(param_1 + 0x9a0) + 1;
        *(ulong *)(param_1 + 0x820) = *(ulong *)(param_1 + 0x820) | 0x1000000000000000;
        uVar5 = 0;
      }
      return uVar5;
    }
    if (*(int *)(DAT_00282fe8 + uVar3 * 0x20 + 8) == param_3) {
      uVar5 = 0xffffff2f;
      if (_gnutls_log_level < 3) {
        return 0xffffff2f;
      }
      uVar4 = 0x164;
      goto LAB_0016327c;
    }
    uVar3 = (ulong)((int)uVar3 + 1);
  } while( true );
}

