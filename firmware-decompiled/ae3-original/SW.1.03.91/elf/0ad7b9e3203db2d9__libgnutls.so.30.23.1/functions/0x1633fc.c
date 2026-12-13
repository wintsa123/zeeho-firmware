// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: gnutls_rnd
// address: 0x1633fc
// body: available
// range: 0x1633fc-0x163673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x2829e8 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1634c8 to 0x1f8a0c FUN_001f8a0c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gnutls_rnd(undefined4 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  if (1 < DAT_00283038 - 2U) {
    return 0xfffffe6e;
  }
  lVar1 = tpidr_el0;
  pcVar2 = (code *)PTR_002829e8;
  lVar4 = (*pcVar2)(&PTR_002829e8);
  if (*(int *)(lVar1 + lVar4) == 0) {
    if (PTR_FUN_00282ec0 != (undefined *)0x0) {
      iVar3 = (*(code *)PTR_FUN_00282ec0)(lVar1 + lVar4 + 8);
      if (iVar3 < 0) {
        uVar5 = 0xffffff32;
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","random.c","_gnutls_rnd_init",0x4e);
        }
LAB_00163518:
        if (_gnutls_log_level < 3) {
          return uVar5;
        }
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","random.c","gnutls_rnd",0xa9);
        return uVar5;
      }
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00282ff8);
      uVar5 = *(undefined8 *)(lVar1 + lVar4 + 8);
      puVar6 = (undefined8 *)(*(code *)gnutls_malloc)(0x10);
      if (puVar6 == (undefined8 *)0x0) {
        uVar5 = 0xffffffe7;
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","random.c","append",0x39);
        }
      }
      else {
        *puVar6 = uVar5;
        puVar6[1] = DAT_00282ff0;
        uVar5 = 0;
        DAT_00282ff0 = puVar6;
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00282ff8);
      if ((int)uVar5 != 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","random.c","_gnutls_rnd_init",0x56);
        }
        pcVar2 = (code *)PTR_002829e8;
        lVar4 = (*pcVar2)(&PTR_002829e8);
        (*(code *)PTR_free_00282ed8)(*(undefined8 *)(lVar1 + lVar4 + 8));
        goto LAB_00163518;
      }
    }
    pcVar2 = (code *)PTR_002829e8;
    lVar4 = (*pcVar2)(&PTR_002829e8);
    *(undefined4 *)(lVar1 + lVar4) = 1;
  }
  if (param_3 == 0) {
    return 0;
  }
  pcVar2 = (code *)PTR_002829e8;
  lVar4 = (*pcVar2)(&PTR_002829e8);
  uVar5 = (*(code *)PTR_FUN_00282ec8)(*(undefined8 *)(lVar1 + lVar4 + 8),param_1,param_2,param_3);
  return uVar5;
}

