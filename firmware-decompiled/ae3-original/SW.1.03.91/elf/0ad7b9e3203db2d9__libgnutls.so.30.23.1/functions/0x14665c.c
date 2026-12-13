// 功能：功能未能确认；可见对 _gnutls_log、_gnutls_version_to_entry 的调用。
// rea decompile_all
// name: gnutls_priority_set
// address: 0x14665c
// body: available
// range: 0x14665c-0x1467bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gnutls_priority_set(long param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (((param_2 == (undefined4 *)0x0) || (param_2[0x40] == 0)) || (param_2[0x50c] == 0)) {
    uVar9 = 0xfffffeba;
    if (_gnutls_log_level < 3) {
      return 0xfffffeba;
    }
    uVar8 = 0x24e;
LAB_001466a0:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","priority.c","gnutls_priority_set",uVar8);
  }
  else {
    if ((*(char *)(param_1 + 0x6e4) == '\0') && (*(char *)(param_1 + 0x690) == '\0')) {
      lVar7 = _gnutls_version_to_entry(*param_2);
      *(long *)(param_1 + 0xf8) = lVar7;
      if (lVar7 == 0) {
        uVar9 = 0xfffffff8;
        if (_gnutls_log_level < 3) {
          return 0xfffffff8;
        }
        uVar8 = 0x259;
        goto LAB_001466a0;
      }
    }
    if (*(long *)(param_1 + 0x1a0) != 0) {
      gnutls_priority_deinit();
    }
    piVar1 = param_2 + 0x518;
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = *piVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    cVar5 = *(char *)((long)param_2 + 0x1443);
    *(undefined4 **)(param_1 + 0x1a0) = param_2;
    if (cVar5 != '\0') {
      *(ulong *)(param_1 + 0x820) = *(ulong *)(param_1 + 0x820) | 0x400;
    }
    uVar2 = param_2[0x512];
    if (((*(uint *)(param_1 + 0x858) & 0xff000000) != 0) && ((uVar2 & 0xff000000) != 0)) {
      *(uint *)(param_1 + 0x858) = *(uint *)(param_1 + 0x858) & 0xffffff;
    }
    *(uint *)(param_1 + 0x858) = *(uint *)(param_1 + 0x858) | uVar2;
    *(undefined1 *)(param_1 + 0x1a8) = *(undefined1 *)(param_2 + 0x515);
    *(undefined1 *)(param_1 + 0x1a9) = *(undefined1 *)((long)param_2 + 0x1455);
    *(undefined1 *)(param_1 + 0x1aa) = *(undefined1 *)((long)param_2 + 0x1456);
    *(undefined1 *)(param_1 + 0x1ab) = *(undefined1 *)((long)param_2 + 0x1457);
    uVar4 = *(undefined1 *)(param_2 + 0x516);
    *(undefined1 *)(param_1 + 0x1ad) = *(undefined1 *)((long)param_2 + 0x1459);
    uVar3 = param_2[0x517];
    *(undefined1 *)(param_1 + 0x1ac) = uVar4;
    *(short *)(param_1 + 0x1ae) = (short)uVar3;
    uVar9 = 0;
  }
  return uVar9;
}

