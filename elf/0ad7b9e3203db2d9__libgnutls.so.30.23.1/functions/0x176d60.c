// 功能：功能未能确认；可见对 _gnutls_log、gnutls_pcert_deinit 的调用。
// rea decompile_all
// name: FUN_00176d60
// address: 0x176d60
// body: available
// range: 0x176d60-0x1770bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00176d60(int *param_1)

{
  undefined **ppuVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined1 auStack_50 [8];
  int local_48;
  undefined1 auStack_40 [8];
  undefined1 *local_38;
  ulong local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_1[0x650] == 1) {
    lVar8 = *(long *)(param_1 + 0x64e);
  }
  else {
    lVar8 = 0;
  }
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  if ((param_1[0x1da] & 1U) == 0) {
    return 0;
  }
  iVar2 = *param_1;
  lVar5 = FUN_0014d620(param_1,1);
  if (lVar5 == 0) {
    iVar4 = -0x20;
    if (_gnutls_log_level < 3) {
      return -0x20;
    }
    uVar7 = 0x45;
LAB_00176dd0:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate_verify.c",
                "_gnutls13_recv_certificate_verify",uVar7);
    return iVar4;
  }
  if (lVar8 == 0) {
    iVar4 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar7 = 0x47;
    goto LAB_00176dd0;
  }
  iVar4 = FUN_0013df3c(param_1,0xf,0,auStack_40);
  if (iVar4 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar4;
    }
    uVar7 = 0x4b;
    goto LAB_00176dd0;
  }
  if (3 < _gnutls_log_level) {
    _gnutls_log(4,"HSK[%p]: Parsing certificate verify\n",param_1);
  }
  if (local_28 < 2) {
    if (2 < _gnutls_log_level) {
      uVar7 = 0x50;
LAB_00176ed0:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate_verify.c",
                  "_gnutls13_recv_certificate_verify",uVar7);
    }
LAB_00176eb4:
    iVar4 = -9;
  }
  else {
    lVar6 = FUN_001e6678(*local_38,local_38[1],*(undefined8 *)(param_1 + 0x3e));
    if (lVar6 == 0) {
      if (3 < _gnutls_log_level) {
        _gnutls_log(4,"Found unsupported signature (%d.%d)\n",*local_38,local_38[1]);
      }
      iVar4 = -0x6a;
      if (_gnutls_log_level < 3) goto LAB_00176eb8;
      uVar7 = 0x58;
    }
    else {
      if (iVar2 == 1) {
        param_1[0x39] = *(int *)(lVar6 + 0x10);
      }
      else {
        param_1[0x38] = *(int *)(lVar6 + 0x10);
      }
      local_38 = local_38 + 2;
      local_28 = local_28 - 2;
      iVar4 = FUN_0015e190(auStack_40,auStack_50);
      if (iVar4 < 0) {
        if (_gnutls_log_level < 3) goto LAB_00176eb8;
        uVar7 = 0x68;
      }
      else if (local_48 == 0) {
        iVar4 = -0x37;
        if (_gnutls_log_level < 3) goto LAB_00176eb8;
        uVar7 = 0x6d;
      }
      else {
        piVar3 = param_1 + 0x34;
        if (*param_1 == 1) {
          piVar3 = param_1 + 0x33;
        }
        iVar4 = FUN_00167738(&local_20,*piVar3,lVar8);
        if (iVar4 < 0) {
          if (_gnutls_log_level < 3) goto LAB_00176eb8;
          uVar7 = 0x79;
        }
        else {
          ppuVar1 = &PTR_s_TLS_1_3__server_CertificateVerif_002790f8;
          if (iVar2 == 1) {
            ppuVar1 = &PTR_s_TLS_1_3__client_CertificateVerif_002790e8;
          }
          iVar4 = FUN_00177474(param_1,*(uint *)(lVar5 + 0x3c) | param_1[0x216],&local_20,ppuVar1,
                               auStack_50,lVar6);
          if (-1 < iVar4) {
            if (local_28 == 0) {
              iVar4 = 0;
              goto LAB_00176eb8;
            }
            if (2 < _gnutls_log_level) {
              uVar7 = 0x88;
              goto LAB_00176ed0;
            }
            goto LAB_00176eb4;
          }
          if (_gnutls_log_level < 3) goto LAB_00176eb8;
          uVar7 = 0x83;
        }
      }
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate_verify.c",
                "_gnutls13_recv_certificate_verify",uVar7);
  }
LAB_00176eb8:
  gnutls_pcert_deinit(&local_20);
  FUN_0015ce04(auStack_40);
  return iVar4;
}

