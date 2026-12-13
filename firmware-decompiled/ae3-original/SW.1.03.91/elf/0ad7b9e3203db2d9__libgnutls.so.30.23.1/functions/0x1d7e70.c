// 功能：功能未能确认；可见对 _gnutls_log、memcpy 的调用。
// rea decompile_all
// name: FUN_001d7e70
// address: 0x1d7e70
// body: available
// range: 0x1d7e70-0x1d807f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001d7e70(int *param_1,ushort *param_2,long param_3)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long local_8;
  
  iVar4 = FUN_0014cd68(param_1,9,&local_8);
  if (iVar4 < 0) {
    return 0;
  }
  param_3 = param_3 + -2;
  if (param_3 < 0) {
    if (_gnutls_log_level < 3) {
      return 0;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srtp.c","_gnutls_srtp_recv_params",0xb8);
    return 0;
  }
  uVar3 = (uint)(*param_2 >> 8) | (*param_2 & 0xff00ff) << 8;
  if (param_3 < (int)(uVar3 + 1)) {
    if (_gnutls_log_level < 3) {
      return 0xfffffff7;
    }
    uVar7 = 0xbe;
  }
  else {
    if (*param_1 == 1) {
      if (0x200 < uVar3) {
        return 0;
      }
    }
    else if (uVar3 != 2) {
      if (_gnutls_log_level < 3) {
        return 0xfffffff7;
      }
      uVar7 = 199;
      goto LAB_001d7f30;
    }
    lVar6 = param_3 + (ulong)(uVar3 + 1 >> 1) * -2;
    *(undefined4 *)(local_8 + 0x14) = 0;
LAB_001d7f80:
    puVar5 = param_2 + 1;
    if (param_3 != lVar6) {
      param_3 = param_3 + -2;
      if (param_3 < 0) {
        if (_gnutls_log_level < 3) {
          return 0xfffffff7;
        }
        uVar7 = 0xcd;
        goto LAB_001d7f30;
      }
      lVar8 = 0;
      uVar3 = (uint)(*puVar5 >> 8) | (*puVar5 & 0xff00ff) << 8;
      do {
        param_2 = puVar5;
        if ((*(uint *)(local_8 + 0x10) <= (uint)lVar8) || (*(int *)(local_8 + 0x14) != 0))
        goto LAB_001d7f80;
        lVar1 = lVar8 * 4;
        lVar8 = lVar8 + 1;
      } while (*(uint *)(local_8 + lVar1) != uVar3);
      *(uint *)(local_8 + 0x14) = uVar3;
      goto LAB_001d7f80;
    }
    if (param_3 == 0) {
      if (_gnutls_log_level < 3) {
        return 0xfffffff7;
      }
      uVar7 = 0xdc;
    }
    else {
      bVar2 = (byte)*puVar5;
      *(uint *)(local_8 + 0x118) = (uint)bVar2;
      if (bVar2 == 0) {
        return 0;
      }
      if (-1 < (long)((param_3 + -1) - (ulong)bVar2)) {
        memcpy((void *)(local_8 + 0x18),(byte *)((long)param_2 + 3),(ulong)bVar2);
        *(undefined4 *)(local_8 + 0x11c) = 1;
        return 0;
      }
      if (_gnutls_log_level < 3) {
        return 0xfffffff7;
      }
      uVar7 = 0xe1;
    }
  }
LAB_001d7f30:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srtp.c","_gnutls_srtp_recv_params",uVar7);
  return 0xfffffff7;
}

