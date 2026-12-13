// 功能：功能未能确认；可见对 gnutls_x509_crt_get_pk_algorithm、gnutls_privkey_get_pk_algorithm 的调用。
// rea decompile_all
// name: FUN_001ad7a0
// address: 0x1ad7a0
// body: available
// range: 0x1ad7a0-0x1adb7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ad978 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001ad7a0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined8 *param_5,undefined8 param_6)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long local_c0;
  int local_b8;
  undefined8 local_b0 [2];
  undefined1 auStack_a0 [16];
  undefined4 local_90 [4];
  undefined1 auStack_80 [128];
  
  iVar2 = gnutls_x509_crt_get_pk_algorithm(param_5,0);
  if (iVar2 == 0) {
    iVar2 = gnutls_privkey_get_pk_algorithm(param_6,0);
  }
  uVar3 = FUN_00164e9c(param_6,auStack_a0);
  uVar6 = (ulong)uVar3;
  if ((int)uVar3 < 0) {
    if (_gnutls_log_level < 3) {
      return uVar6;
    }
    uVar5 = 0x7a;
  }
  else {
    uVar3 = FUN_001ad664(param_5,auStack_a0,local_90);
    uVar6 = (ulong)uVar3;
    if ((int)uVar3 < 0) {
      if (_gnutls_log_level < 3) {
        return uVar6;
      }
      uVar5 = 0x80;
    }
    else {
      uVar3 = FUN_00164f1c(param_6,iVar2,param_3,param_4,local_90);
      uVar6 = (ulong)uVar3;
      if ((int)uVar3 < 0) {
        if (_gnutls_log_level < 3) {
          return uVar6;
        }
        uVar5 = 0x87;
      }
      else {
        FUN_0015cd88(auStack_80,0x80,param_2);
        FUN_0015cd04(auStack_80,0x80,".issuer");
        iVar2 = asn1_copy_node(param_1,auStack_80,*param_5,"tbsCertificate.subject");
        if (iVar2 != 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","sign.c","_gnutls_x509_pkix_sign",0x94);
          }
LAB_001ad960:
          uVar6 = FUN_00142d80(iVar2);
          return uVar6;
        }
        FUN_0015cd88(auStack_80,0x80,param_2);
        FUN_0015cd04(auStack_80,0x80,".signature");
        puVar4 = (undefined8 *)FUN_001e63c8(local_90[0],param_3);
        if (puVar4 == (undefined8 *)0x0) {
          uVar6 = 0xffffff96;
          if (_gnutls_log_level < 3) {
            return 0xffffff96;
          }
          uVar5 = 0x9f;
        }
        else {
          if (1 < _gnutls_log_level) {
            _gnutls_log(2,"signing structure using %s\n",*puVar4);
          }
          uVar3 = FUN_001936a0(param_1,auStack_80,puVar4,local_90);
          uVar6 = (ulong)uVar3;
          if ((int)uVar3 < 0) {
            if (_gnutls_log_level < 3) {
              return uVar6;
            }
            uVar5 = 0xa5;
          }
          else {
            uVar3 = FUN_001ad65c(param_1,param_2,local_b0);
            uVar6 = (ulong)uVar3;
            if ((int)uVar3 < 0) {
              if (_gnutls_log_level < 3) {
                return uVar6;
              }
              uVar5 = 0xae;
            }
            else {
              cVar1 = FUN_001e5e78(local_90[0]);
              if (cVar1 == '\0') {
                uVar3 = FUN_00165f54(param_6,puVar4,local_b0,&local_c0,local_90);
              }
              else {
                uVar3 = FUN_001658fc();
              }
              uVar6 = (ulong)uVar3;
              (*(code *)gnutls_free)(local_b0[0]);
              if ((int)uVar3 < 0) {
                if (_gnutls_log_level < 3) {
                  return uVar6;
                }
                uVar5 = 0xbb;
              }
              else {
                iVar2 = asn1_write_value(param_1,"signature",local_c0,local_b8 << 3);
                if (local_c0 != 0) {
                  (*(code *)gnutls_free)();
                }
                local_c0 = 0;
                local_b8 = 0;
                if (iVar2 != 0) {
                  if (2 < _gnutls_log_level) {
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","sign.c","_gnutls_x509_pkix_sign",200);
                  }
                  goto LAB_001ad960;
                }
                uVar3 = FUN_001936a0(param_1,"signatureAlgorithm",puVar4,local_90);
                uVar6 = (ulong)uVar3;
                if (-1 < (int)uVar3) {
                  return 0;
                }
                if (_gnutls_log_level < 3) {
                  return uVar6;
                }
                uVar5 = 0xd3;
              }
            }
          }
        }
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","sign.c","_gnutls_x509_pkix_sign",uVar5);
  return uVar6;
}

