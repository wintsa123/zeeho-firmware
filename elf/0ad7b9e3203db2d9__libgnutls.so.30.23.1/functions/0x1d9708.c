// 功能：功能未能确认；可见对 _gnutls_log、gnutls_pcert_deinit 的调用。
// rea decompile_all
// name: FUN_001d9708
// address: 0x1d9708
// body: available
// range: 0x1d9708-0x1d99df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d9708(long param_1,ushort *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ushort *local_30;
  uint local_28;
  undefined1 auStack_20 [32];
  
  if (*(int *)(param_1 + 0x1940) == 1) {
    lVar8 = *(long *)(param_1 + 0x1938);
    lVar7 = *(long *)(param_1 + 0xf8);
    if (((lVar8 != 0) && (*(int *)(lVar8 + 0x50) != 0)) && (lVar7 != 0)) {
      lVar5 = FUN_0014d620();
      if (lVar5 != 0) {
        uVar1 = *(uint *)(lVar5 + 0x3c);
        uVar2 = *(uint *)(param_1 + 0x858);
        if (*(char *)(lVar7 + 0x1b) == '\0') {
          iVar3 = 0;
        }
        else {
          param_3 = param_3 + -2;
          if (param_3 < 0) {
            if (_gnutls_log_level < 3) {
              return -9;
            }
            uVar6 = 0x4b7;
            goto LAB_001d9810;
          }
          iVar3 = FUN_001e653c((char)*param_2,*(undefined1 *)((long)param_2 + 1),lVar7);
          if (iVar3 == 0) {
            if (_gnutls_log_level < 3) {
              return -0x6a;
            }
            uVar6 = 0x4bb;
            goto LAB_001d9870;
          }
          param_2 = param_2 + 1;
        }
        iVar4 = FUN_001ce1d8(param_1,iVar3);
        if (iVar4 < 0) {
          if (_gnutls_log_level < 3) {
            return -0x6a;
          }
          uVar6 = 0x4c3;
LAB_001d9870:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_proc_cert_client_crt_vrfy",uVar6);
          return -0x6a;
        }
        if ((long)(param_3 - 2U) < 0) {
          if (_gnutls_log_level < 3) {
            return -9;
          }
          uVar6 = 0x4c5;
        }
        else {
          local_28 = (uint)(*param_2 >> 8) | (*param_2 & 0xff00ff) << 8;
          if (param_3 - 2U == (ulong)(ushort)local_28) {
            local_30 = param_2 + 1;
            iVar4 = FUN_00167738(auStack_20,*(undefined4 *)(param_1 + 0xcc),lVar8);
            if (-1 < iVar4) {
              iVar4 = FUN_0015a9b0(param_1,uVar1 | uVar2,auStack_20,&local_30,iVar3);
              if (-1 < iVar4) {
                gnutls_pcert_deinit(auStack_20);
                return 0;
              }
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_proc_cert_client_crt_vrfy",
                            0x4da);
              }
              gnutls_pcert_deinit(auStack_20);
              return iVar4;
            }
            if (_gnutls_log_level < 3) {
              return iVar4;
            }
            uVar6 = 0x4d3;
            goto LAB_001d976c;
          }
          if (_gnutls_log_level < 3) {
            return -9;
          }
          uVar6 = 0x4c9;
        }
LAB_001d9810:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_proc_cert_client_crt_vrfy",uVar6);
        return -9;
      }
      iVar4 = -0x20;
      if (_gnutls_log_level < 3) {
        return -0x20;
      }
      uVar6 = 0x4b0;
      goto LAB_001d976c;
    }
  }
  iVar4 = -0x3b;
  if (_gnutls_log_level < 3) {
    return -0x3b;
  }
  uVar6 = 0x4a8;
LAB_001d976c:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_proc_cert_client_crt_vrfy",uVar6);
  return iVar4;
}

