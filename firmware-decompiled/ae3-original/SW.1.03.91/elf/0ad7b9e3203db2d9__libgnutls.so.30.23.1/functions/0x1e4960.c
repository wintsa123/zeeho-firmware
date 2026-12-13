// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001e4960
// address: 0x1e4960
// body: available
// range: 0x1e4960-0x1e4b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e4960(long param_1,long param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  int local_220;
  undefined1 local_208 [520];
  
  iVar3 = *(int *)(param_1 + 0x694);
  uVar7 = *(undefined8 *)(param_2 + 0x18);
  lVar4 = FUN_001e5850();
  if (lVar4 == 0) {
    iVar3 = -0x146;
    if (_gnutls_log_level < 3) {
      return -0x146;
    }
    uVar7 = 0x653;
  }
  else {
    uVar9 = 0;
    for (uVar11 = 0; uVar11 < *(uint *)(*(long *)(param_1 + 0x1a0) + 0x1430); uVar11 = uVar11 + 1) {
      uVar10 = (ulong)uVar11;
      lVar5 = *(long *)(*(long *)(param_1 + 0x1a0) + (uVar10 + 0x186) * 8);
      if (iVar3 == 1) {
        uVar1 = *(uint *)(lVar5 + 0x20);
      }
      else {
        uVar1 = *(uint *)(lVar5 + 0x18);
      }
      if ((uVar1 <= *(uint *)(lVar4 + 8)) &&
         ((iVar8 = *(int *)(lVar5 + 0x10), iVar8 == 0 ||
          (((uVar2 = FUN_001e5258(iVar8,0), *(char *)(param_1 + 0x6e5) != '\0' ||
            (lVar5 = FUN_0014d620(param_1,uVar2), lVar5 != 0)) &&
           ((1 < iVar8 - 7U || (lVar5 = FUN_0014d620(param_1,3), lVar5 != 0)))))))) {
        if (1 < _gnutls_log_level) {
          puVar6 = *(undefined8 **)(*(long *)(param_1 + 0x1a0) + (uVar10 + 0x186) * 8);
          _gnutls_log(2,"Keeping ciphersuite %.2x.%.2x (%s)\n",*(undefined1 *)(puVar6 + 1),
                      *(undefined1 *)((long)puVar6 + 9),*puVar6);
        }
        lVar5 = *(long *)(*(long *)(param_1 + 0x1a0) + (uVar10 + 0x186) * 8);
        local_208[uVar9] = *(undefined1 *)(lVar5 + 8);
        iVar8 = (int)uVar9;
        uVar1 = iVar8 + 2;
        uVar9 = (ulong)uVar1;
        local_208[iVar8 + 1] = *(undefined1 *)(lVar5 + 9);
        if (0x1ff < uVar1) break;
      }
    }
    if (*(char *)(*(long *)(param_1 + 0x1a0) + 0x144c) != '\0') {
      local_208[uVar9] = 0x56;
      iVar3 = (int)uVar9;
      uVar9 = (ulong)(iVar3 + 2);
      local_208[iVar3 + 1] = 0;
    }
    iVar3 = FUN_0015e31c(param_2,0x10,local_208,uVar9);
    if (-1 < iVar3) {
      local_220 = (int)uVar7;
      return (int)*(undefined8 *)(param_2 + 0x18) - local_220;
    }
    if (_gnutls_log_level < 3) {
      return iVar3;
    }
    uVar7 = 0x683;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ciphersuites.c","_gnutls_get_client_ciphersuites",uVar7);
  return iVar3;
}

