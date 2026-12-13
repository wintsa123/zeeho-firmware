// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001d5330
// address: 0x1d5330
// body: available
// range: 0x1d5330-0x1d5513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d54f0 to 0x1d4cf0 FUN_001d4cf0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001d5330(int *param_1,ushort *param_2,undefined8 param_3)

{
  long *plVar1;
  undefined8 uVar2;
  uint uVar3;
  ushort uVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *plVar11;
  
  if ((*(long *)(param_1 + 0x3e) == 0) || (*(char *)(*(long *)(param_1 + 0x3e) + 0x1e) == '\0')) {
LAB_001d5350:
    uVar10 = 0;
  }
  else {
    uVar3 = param_1[0x1da];
    if (*param_1 == 2) {
      if ((uVar3 >> 0xb & 1) != 0) {
        uVar4 = *param_2;
        plVar1 = (long *)(param_1 + 0x60a);
        bVar5 = false;
        plVar11 = plVar1;
        do {
          iVar6 = _gnutls_log_level;
          if ((*plVar11 != 0) &&
             ((ushort)*(byte *)(plVar11 + 3) == (ushort)(uVar4 >> 8 | uVar4 << 8))) {
            if (*(char *)((long)plVar11 + 0x19) == '\0') {
              if (3 < _gnutls_log_level) {
                pcVar8 = "EXT[%p]: selected PSK mode\n";
                goto LAB_001d5404;
              }
            }
            else {
              *(undefined1 *)(param_1 + 0x6c) = 1;
              if (3 < iVar6) {
                pcVar8 = "EXT[%p]: selected PSK-resumption mode\n";
LAB_001d5404:
                _gnutls_log(4,pcVar8,param_1);
              }
            }
            if (bVar5) {
              lVar7 = *plVar1;
              uVar10 = *(undefined8 *)(param_1 + 0x60c);
              *plVar1 = *(long *)(param_1 + 0x612);
              *(undefined8 *)(param_1 + 0x60c) = *(undefined8 *)(param_1 + 0x614);
              uVar9 = *(undefined8 *)(param_1 + 0x60e);
              uVar2 = *(undefined8 *)(param_1 + 0x610);
              *(undefined8 *)(param_1 + 0x60e) = *(undefined8 *)(param_1 + 0x616);
              *(undefined8 *)(param_1 + 0x610) = *(undefined8 *)(param_1 + 0x618);
              *(long *)(param_1 + 0x612) = lVar7;
              *(undefined8 *)(param_1 + 0x614) = uVar10;
              *(undefined8 *)(param_1 + 0x616) = uVar9;
              *(undefined8 *)(param_1 + 0x618) = uVar2;
            }
            param_1[0x1da] = param_1[0x1da] | 0x8000;
          }
          plVar11 = plVar11 + 4;
          if (bVar5) goto LAB_001d5350;
          bVar5 = true;
        } while( true );
      }
      if (_gnutls_log_level < 3) {
        return 0xffffffc6;
      }
      uVar9 = 0x303;
    }
    else {
      if ((uVar3 & 0x7000) != 0) {
        if (((uVar3 >> 0xd & 1) == 0) &&
           ((lVar7 = FUN_0014d620(param_1,4), lVar7 != 0 ||
            (((uint)*(undefined8 *)(param_1 + 0x208) >> 10 & 1) == 0)))) {
          uVar9 = FUN_001d4cf0(param_1,param_2,param_3,lVar7);
          return uVar9;
        }
        goto LAB_001d5350;
      }
      if (_gnutls_log_level < 3) {
        return 0xffffffc6;
      }
      uVar9 = 0x316;
    }
    uVar10 = 0xffffffc6;
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pre_shared_key.c","_gnutls_psk_recv_params",uVar9);
  }
  return uVar10;
}

