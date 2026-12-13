// 功能：功能未能确认；可见对 __assert_fail、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001d45e0
// address: 0x1d45e0
// body: available
// range: 0x1d45e0-0x1d479f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d4694 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d45e0(int *param_1,undefined8 param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint *puVar5;
  uint uVar6;
  ulong uVar7;
  bool bVar8;
  bool bVar9;
  undefined2 local_8 [4];
  
  if (((*param_1 != 1) &&
      (((((uint)*(undefined8 *)(param_1 + 0x208) >> 10 & 1) == 0 ||
        (*(char *)(*(long *)(param_1 + 0x68) + 0x1445) != '\0')) &&
       (lVar4 = FUN_001e5850(), lVar4 != 0)))) && (*(char *)(lVar4 + 0x1e) != '\0')) {
    bVar8 = false;
    bVar9 = false;
    puVar5 = (uint *)(*(long *)(param_1 + 0x68) + 0x514);
    uVar7 = 0;
    puVar1 = puVar5 + *(uint *)(*(long *)(param_1 + 0x68) + 0x614);
    do {
      if (puVar5 == puVar1) break;
      uVar6 = (uint)uVar7;
      if ((*puVar5 != 9) || (bVar8)) {
        if (((*puVar5 & 0xfffffffb) == 10) && (!bVar9)) {
          if (1 < uVar6) {
            uVar6 = 0x46;
            goto LAB_001d4684;
          }
          uVar2 = param_1[0x1da];
          bVar9 = true;
          *(undefined1 *)((long)local_8 + uVar7) = 1;
          uVar7 = (ulong)(uVar6 + 1);
          param_1[0x1da] = uVar2 | 0x4000;
        }
      }
      else {
        if (1 < uVar6) {
          uVar6 = 0x40;
LAB_001d4684:
                    /* WARNING: Subroutine does not return */
          __assert_fail("pos <= 1","psk_ke_modes.c",uVar6,"psk_ke_modes_send_params");
        }
        uVar2 = param_1[0x1da];
        bVar8 = true;
        *(undefined1 *)((long)local_8 + uVar7) = 0;
        uVar7 = (ulong)(uVar6 + 1);
        param_1[0x1da] = uVar2 | 0x1000;
      }
      puVar5 = puVar5 + 1;
    } while (!(bool)(bVar8 & bVar9));
    if ((int)uVar7 == 0) {
      if (((uint)*(undefined8 *)(param_1 + 0x208) >> 10 & 1) != 0) {
        return 0;
      }
      local_8[0] = 1;
      uVar7 = 2;
      param_1[0x1da] = param_1[0x1da] | 0x5000;
    }
    iVar3 = FUN_0015e31c(param_2,8,local_8,uVar7);
    if (iVar3 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar3;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","psk_ke_modes.c","psk_ke_modes_send_params",0x5d);
      return iVar3;
    }
    param_1[0x1da] = param_1[0x1da] | 0x800;
  }
  return 0;
}

