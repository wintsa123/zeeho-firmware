// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_00176318
// address: 0x176318
// body: available
// range: 0x176318-0x17654f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00176318(long *param_1,int param_2,ushort *param_3,uint param_4)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_2 == 0xd) {
    if ((int)param_1[1] != 0) {
      iVar3 = -0x3a;
      if (_gnutls_log_level < 3) {
        return -0x3a;
      }
      uVar5 = 0x4c;
LAB_0017636c:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate_request.c","parse_cert_extension",uVar5
                 );
      return iVar3;
    }
    uVar5 = *(undefined8 *)(*param_1 + 0xf8);
    *(undefined4 *)(param_1 + 1) = 1;
    if (param_4 < 2) {
      if (_gnutls_log_level < 3) {
        return -9;
      }
      uVar5 = 0x51;
    }
    else {
      if (param_4 - 2 == ((uint)(*param_3 >> 8) | (*param_3 & 0xff00ff) << 8)) {
        param_3 = param_3 + 1;
        iVar3 = FUN_001cdedc(*param_1,param_3,param_4 - 2);
        if (-1 < iVar3) {
          puVar1 = param_3 + (param_4 - 1 >> 1);
          do {
            if (param_3 == puVar1) {
              return 0;
            }
            lVar4 = FUN_001e6678((char)*param_3,*(undefined1 *)((long)param_3 + 1),uVar5);
            if (lVar4 != 0) {
              uVar2 = *(uint *)((long)param_1 + 0x10c);
              if (0x3f < uVar2) {
                return 0;
              }
              iVar3 = *(int *)(lVar4 + 0x14);
              lVar4 = 0;
              do {
                if (uVar2 <= (uint)lVar4) {
                  *(uint *)((long)param_1 + 0x10c) = uVar2 + 1;
                  *(int *)((long)param_1 + (ulong)uVar2 * 4 + 0xc) = iVar3;
                  break;
                }
                lVar4 = lVar4 + 1;
              } while (iVar3 != *(int *)((long)param_1 + lVar4 * 4 + 8));
            }
            param_3 = param_3 + 1;
          } while( true );
        }
        if (_gnutls_log_level < 3) {
          return iVar3;
        }
        uVar5 = 0x5c;
        goto LAB_0017636c;
      }
      if (_gnutls_log_level < 3) {
        return -9;
      }
      uVar5 = 0x55;
    }
  }
  else {
    if (param_2 != 0x2f) {
      return 0;
    }
    if (param_4 < 3) {
      if (_gnutls_log_level < 3) {
        return -9;
      }
      uVar5 = 0x71;
    }
    else {
      if (param_4 - 2 == ((uint)(*param_3 >> 8) | (*param_3 & 0xff00ff) << 8)) {
        param_1[0x22] = (long)(param_3 + 1);
        *(uint *)(param_1 + 0x23) = param_4 - 2;
        return 0;
      }
      if (_gnutls_log_level < 3) {
        return -9;
      }
      uVar5 = 0x76;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate_request.c","parse_cert_extension",uVar5);
  return -9;
}

