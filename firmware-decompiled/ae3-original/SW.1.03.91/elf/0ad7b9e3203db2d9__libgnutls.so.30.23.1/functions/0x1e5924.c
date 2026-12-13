// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001e5924
// address: 0x1e5924
// body: available
// range: 0x1e5924-0x1e5a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001e5924(long param_1,undefined1 *param_2,long param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  long lVar5;
  uint uVar6;
  undefined1 *puVar7;
  
  bVar1 = false;
  lVar5 = 0;
  for (uVar6 = 0; uVar6 < *(uint *)(*(long *)(param_1 + 0x1a0) + 0x100); uVar6 = uVar6 + 1) {
    piVar2 = &DAT_0027d548;
    do {
      piVar4 = piVar2;
      puVar7 = param_2;
      if (*(long *)(piVar4 + -2) == 0) goto LAB_001e5990;
      piVar2 = piVar4 + 10;
    } while (*piVar4 != *(int *)(*(long *)(param_1 + 0x1a0) + (ulong)uVar6 * 4));
    if (((*(char *)((long)piVar4 + 0x15) == '\0') && ((char)piVar4[4] != '\0')) &&
       (piVar4[3] == *(int *)(param_1 + 0x694))) {
      if ((char)piVar4[6] != '\0') {
        bVar1 = true;
      }
      if (2 < param_3) {
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,"Advertizing version %d.%d\n",(char)piVar4[2],
                      *(undefined1 *)((long)piVar4 + 9));
        }
        lVar5 = lVar5 + 2;
        *param_2 = (char)piVar4[2];
        puVar7 = param_2 + 2;
        param_2[1] = *(undefined1 *)((long)piVar4 + 9);
      }
      param_3 = param_3 + -2;
      if (param_3 < 1) break;
    }
LAB_001e5990:
    param_2 = puVar7;
  }
  if (lVar5 == 0) {
    uVar3 = 0xfffffeba;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","protocols.c","_gnutls_write_supported_versions",0x15a);
    }
  }
  else {
    uVar3 = (undefined4)lVar5;
    if (!bVar1) {
      uVar3 = 0xfffffff8;
    }
  }
  return uVar3;
}

