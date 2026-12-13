// 功能：功能未能确认；可见对 memcpy、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001ce7b0
// address: 0x1ce7b0
// body: available
// range: 0x1ce7b0-0x1ce99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001ce7b0(int *param_1,byte *param_2,long param_3)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long local_8;
  
  if (param_3 == 0) {
    iVar2 = -9;
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar4 = 0x115;
  }
  else {
    bVar1 = *param_2;
    if ((long)(param_3 - (ulong)(bVar1 + 1)) < 0) {
      iVar2 = -9;
      if (_gnutls_log_level < 3) {
        return -9;
      }
      uVar4 = 0x119;
    }
    else if (*(int *)(*(long *)(param_1 + 0x68) + 0x143c) == 0) {
      iVar2 = 0;
      if (_gnutls_log_level < 3) {
        return 0;
      }
      uVar4 = 0x11c;
    }
    else {
      iVar2 = FUN_0014cd68(param_1,0x12,&local_8);
      if (iVar2 < 0) {
        if (*param_1 != 1) {
          if (_gnutls_log_level < 3) {
            return iVar2;
          }
          uVar4 = 0x127;
          goto LAB_001ce7e0;
        }
        lVar3 = (*(code *)gnutls_calloc)(1,0xb8);
        if (lVar3 == 0) {
          iVar2 = -0x19;
          if (_gnutls_log_level < 3) {
            return -0x19;
          }
          uVar4 = 0x12e;
          goto LAB_001ce7e0;
        }
        local_8 = lVar3;
        FUN_0014ccac(param_1,0x12,lVar3);
      }
      else {
        lVar3 = local_8;
      }
      if (((char)param_1[0x1a4] == '\0') || ((*(byte *)(lVar3 + 0xb0) >> 2 & 1) != 0)) {
        if (bVar1 < 0x49) {
          if (bVar1 != 0) {
            memcpy((void *)(lVar3 + 0x60),param_2 + 1,(ulong)bVar1);
          }
          *(ulong *)(lVar3 + 0xa8) = (ulong)bVar1;
          *(byte *)(lVar3 + 0xb0) = *(byte *)(lVar3 + 0xb0) | 5;
          return 0;
        }
        iVar2 = -0x6b;
        if (_gnutls_log_level < 3) {
          return -0x6b;
        }
        uVar4 = 0x144;
      }
      else {
        iVar2 = -0x6b;
        if (_gnutls_log_level < 3) {
          return -0x6b;
        }
        uVar4 = 0x13f;
      }
    }
  }
LAB_001ce7e0:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","safe_renegotiation.c","_gnutls_sr_recv_params",uVar4);
  return iVar2;
}

