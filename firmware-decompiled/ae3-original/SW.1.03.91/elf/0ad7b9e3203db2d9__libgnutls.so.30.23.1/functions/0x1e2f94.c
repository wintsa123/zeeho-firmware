// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001e2f94
// address: 0x1e2f94
// body: available
// range: 0x1e2f94-0x1e3287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e2f94(long param_1,byte *param_2,long param_3,long param_4,undefined8 param_5)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  if (param_4 == 0) {
    if (_gnutls_log_level < 3) {
      return -0x141;
    }
    uVar5 = 0x95;
LAB_001e2fe8:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ecdhe.c","_gnutls_proc_ecdh_common_client_kx",uVar5);
    return -0x141;
  }
  lVar4 = FUN_001e4f28(*(undefined4 *)(param_4 + 0x28));
  if (lVar4 == 0) {
    if (_gnutls_log_level < 3) {
      return -0x141;
    }
    uVar5 = 0x99;
    goto LAB_001e2fe8;
  }
  uVar2 = param_3 - 1;
  if ((long)uVar2 < 0) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar5 = 0x9b;
    goto LAB_001e3074;
  }
  bVar1 = *param_2;
  uVar6 = (ulong)bVar1;
  if (bVar1 == 0) {
    iVar3 = -9;
    if (_gnutls_log_level < 3) goto LAB_001e30e4;
    uVar5 = 0xa0;
  }
  else {
    if ((long)(uVar2 - uVar6) < 0) {
      if (_gnutls_log_level < 3) {
        return -9;
      }
      uVar5 = 0xa4;
      goto LAB_001e3074;
    }
    if (*(int *)(lVar4 + 0x14) == 4) {
      iVar3 = FUN_0015b220(param_2 + 1,uVar6,param_1 + 0x15e0,param_1 + 0x15e8);
      if (iVar3 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001e30e4;
        uVar5 = 0xac;
      }
      else {
LAB_001e3214:
        if (uVar2 != uVar6) {
          if (_gnutls_log_level < 3) {
            return -9;
          }
          uVar5 = 0xc3;
LAB_001e3074:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ecdhe.c","_gnutls_proc_ecdh_common_client_kx",uVar5);
          return -9;
        }
        iVar3 = FUN_001e2de0(param_1,param_5,lVar4);
        if ((-1 < iVar3) || (_gnutls_log_level < 3)) goto LAB_001e30e4;
        uVar5 = 200;
      }
    }
    else {
      if (*(int *)(lVar4 + 0x14) != 5) {
        if (_gnutls_log_level < 3) {
          return -0x37;
        }
        uVar5 = 0xbf;
LAB_001e3194:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ecdhe.c","_gnutls_proc_ecdh_common_client_kx",uVar5);
        return -0x37;
      }
      if (*(uint *)(lVar4 + 0x18) != (uint)bVar1) {
        if (_gnutls_log_level < 3) {
          return -0x37;
        }
        uVar5 = 0xb1;
        goto LAB_001e3194;
      }
      iVar3 = FUN_0014df1c(param_1 + 0x15f0,param_2 + 1,uVar6);
      if (-1 < iVar3) {
        if (*(int *)(lVar4 + 0x10) == 6) {
          *(byte *)(*(long *)(param_1 + 0x15f0) + (ulong)(bVar1 - 1)) =
               *(byte *)(*(long *)(param_1 + 0x15f0) + (ulong)(bVar1 - 1)) & 0x7f;
        }
        goto LAB_001e3214;
      }
      if (_gnutls_log_level < 3) goto LAB_001e30e4;
      uVar5 = 0xb6;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ecdhe.c","_gnutls_proc_ecdh_common_client_kx",uVar5);
LAB_001e30e4:
  FUN_00153bdc(param_1 + 0x1408);
  return iVar3;
}

