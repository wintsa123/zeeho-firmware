// 功能：功能未能确认；可见对 _gnutls_log、_gnutls_mac_to_entry 的调用。
// rea decompile_all
// name: FUN_0016a1b0
// address: 0x16a1b0
// body: available
// range: 0x16a1b0-0x16a37b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0016a1b0(undefined8 param_1,long param_2,long param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  undefined8 uVar6;
  uint local_4;
  
  local_4 = 0;
  lVar3 = FUN_001e65fc(param_4);
  if (((lVar3 == 0) && (param_3 != 0)) && (*(char *)(param_3 + 0x1b) != '\0')) {
    uVar2 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar6 = 0x793;
LAB_0016a208:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","_gnutls_pubkey_compatible_with_sig",uVar6);
  }
  else {
    iVar1 = *(int *)(param_2 + 0x1d8);
    if (iVar1 == 2) {
      lVar4 = FUN_00169ab8(param_2 + 8,&local_4);
      if ((param_3 == 0) || (*(char *)(param_3 + 0x1b) == '\0')) {
        if (*(int *)(lVar4 + 0x18) == 3) goto LAB_0016a374;
        uVar2 = 0xffffff28;
        if (_gnutls_log_level < 3) {
          return 0xffffff28;
        }
        uVar6 = 0x79d;
        goto LAB_0016a208;
      }
      if (lVar3 != 0) {
LAB_0016a2c0:
        lVar4 = _gnutls_mac_to_entry(*(undefined4 *)(lVar3 + 0x18));
        if (lVar4 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(uint *)(lVar4 + 0x1c);
        }
        if (uVar5 < local_4) {
          FUN_00143184(param_1,
                       "The hash size used in signature (%u) is less than the expected (%u)\n");
        }
        goto LAB_0016a2ec;
      }
    }
    else {
      if (iVar1 == 4) {
        if ((param_3 != 0) && (*(char *)(param_3 + 0x1b) != '\0')) {
          if (lVar3 != 0) {
            FUN_00169ab8(param_2 + 8,&local_4);
            goto LAB_0016a2c0;
          }
          goto LAB_0016a294;
        }
      }
      else if (iVar1 == 6) {
        if ((param_3 == 0) || (*(char *)(param_3 + 0x1b) == '\0')) {
          uVar2 = 0xffffffc5;
          if (_gnutls_log_level < 3) {
            return 0xffffffc5;
          }
          uVar6 = 0x7bc;
        }
        else {
          if (*(int *)(param_2 + 0x1cc) == 0) goto LAB_0016a374;
          if (*(int *)(param_2 + 0x1cc) == *(int *)(lVar3 + 0x18)) goto LAB_0016a2ec;
          uVar2 = 0xffffff9b;
          if (_gnutls_log_level < 3) {
            return 0xffffff9b;
          }
          uVar6 = 0x7c1;
        }
        goto LAB_0016a208;
      }
LAB_0016a374:
      if (lVar3 != 0) {
LAB_0016a2ec:
        uVar2 = FUN_00167a1c(*(undefined4 *)(param_2 + 0x94),*(undefined4 *)(param_2 + 0x1d8),lVar3)
        ;
        return uVar2;
      }
    }
LAB_0016a294:
    uVar2 = 0;
  }
  return uVar2;
}

