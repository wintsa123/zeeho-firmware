// 功能：功能未能确认；可见对 memcmp、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_dtls_cookie_verify
// address: 0x16bc3c
// body: available
// range: 0x16bc3c-0x16be53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_dtls_cookie_verify
              (long *param_1,undefined8 param_2,undefined8 param_3,long param_4,ulong param_5,
              uint *param_6)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_18 [24];
  
  if (((param_1 == (long *)0x0) || (*param_1 == 0)) || ((int)param_1[1] == 0)) {
    iVar3 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar4 = 0x3c0;
  }
  else if (param_5 < 0x3c) {
    iVar3 = -9;
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar4 = 0x3cd;
  }
  else {
    if (*(byte *)(param_4 + 0x3b) < 0x21) {
      uVar2 = (uint)*(byte *)(param_4 + 0x3b);
      if (uVar2 + 0x3d <= param_5) {
        bVar1 = *(byte *)(param_4 + (ulong)(uVar2 + 0x3c));
        if (uVar2 + 0x3e + (uint)bVar1 <= param_5) {
          if (bVar1 == 0x10) {
            iVar3 = FUN_00147ef4(3,*param_1,(int)param_1[1],param_2,param_3,auStack_18);
            if (iVar3 < 0) {
              if (_gnutls_log_level < 3) {
                return iVar3;
              }
              uVar4 = 0x3e9;
              goto LAB_0016bc88;
            }
            iVar3 = memcmp(auStack_18,(void *)(param_4 + (ulong)(uVar2 + 0x3d)),0x10);
            if (iVar3 == 0) {
              *param_6 = (uint)*(byte *)(param_4 + 10);
              param_6[1] = (uint)*(byte *)(param_4 + 0x12);
              param_6[2] = 0;
              return 0;
            }
            if (_gnutls_log_level < 3) {
              return -0xd6;
            }
            uVar4 = 0x3ec;
          }
          else {
            if (bVar1 != 0) {
              FUN_00143184(0,"Received cookie with illegal size %d. Expected %d\n",bVar1,0x10);
            }
            if (_gnutls_log_level < 3) {
              return -0xd6;
            }
            uVar4 = 0x3e2;
          }
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dtls.c","gnutls_dtls_cookie_verify",uVar4);
          return -0xd6;
        }
        iVar3 = -9;
        if (_gnutls_log_level < 3) {
          return -9;
        }
        uVar4 = 0x3da;
        goto LAB_0016bc88;
      }
    }
    iVar3 = -9;
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar4 = 0x3d3;
  }
LAB_0016bc88:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dtls.c","gnutls_dtls_cookie_verify",uVar4);
  return iVar3;
}

