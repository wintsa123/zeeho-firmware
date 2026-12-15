// 功能：功能未能确认；可见对 snprintf、asn1_read_value 的调用。
// rea decompile_all
// name: gnutls_ocsp_resp_get_single
// address: 0x1c9d4c
// body: available
// range: 0x1c9d4c-0x1ca3f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c9e6c to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_ocsp_resp_get_single
                (long param_1,int param_2,uint *param_3,undefined8 *param_4,undefined8 *param_5,
                undefined8 *param_6,undefined4 *param_7,undefined8 *param_8,undefined8 *param_9,
                undefined8 *param_10,undefined4 *param_11)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  int local_184;
  undefined1 auStack_180 [64];
  undefined1 auStack_140 [128];
  char acStack_c0 [192];
  
  if (param_4 != (undefined8 *)0x0) {
    *param_4 = 0;
  }
  if (param_5 != (undefined8 *)0x0) {
    *param_5 = 0;
  }
  if (param_6 != (undefined8 *)0x0) {
    *param_6 = 0;
  }
  if (param_3 != (uint *)0x0) {
    snprintf(acStack_c0,0xc0,"tbsResponseData.responses.?%u.certID.hashAlgorithm.algorithm",
             param_2 + 1);
    local_184 = 0x80;
    iVar1 = asn1_read_value(*(undefined8 *)(param_1 + 0x18),acStack_c0,auStack_140,&local_184);
    if (iVar1 == 2) {
      return 0xffffffc8;
    }
    if (iVar1 != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_get_single",0x5fb);
      }
      uVar4 = FUN_00142d80(iVar1);
      return uVar4;
    }
    uVar2 = gnutls_oid_to_digest(auStack_140);
    uVar4 = (ulong)uVar2;
    if ((int)uVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return uVar4;
      }
      uVar5 = 0x601;
      goto LAB_001c9e98;
    }
    *param_3 = uVar2;
  }
  if (param_4 != (undefined8 *)0x0) {
    snprintf(acStack_c0,0xc0,"tbsResponseData.responses.?%u.certID.issuerNameHash",param_2 + 1);
    uVar2 = FUN_00180694(*(undefined8 *)(param_1 + 0x18),acStack_c0,param_4);
    uVar4 = (ulong)uVar2;
    if ((int)uVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return uVar4;
      }
      uVar5 = 0x60f;
LAB_001c9e98:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_get_single",uVar5);
      return uVar4;
    }
  }
  if (param_5 == (undefined8 *)0x0) {
LAB_001c9fb8:
    if (param_6 == (undefined8 *)0x0) {
LAB_001ca084:
      if (param_7 == (undefined4 *)0x0) {
LAB_001ca178:
        if (param_8 == (undefined8 *)0x0) {
LAB_001ca280:
          if (param_9 != (undefined8 *)0x0) {
            snprintf(acStack_c0,0xc0,"tbsResponseData.responses.?%u.nextUpdate",param_2 + 1);
            local_184 = 0x3f;
            iVar1 = asn1_read_value(*(undefined8 *)(param_1 + 0x18),acStack_c0,auStack_180,
                                    &local_184);
            if (iVar1 == 0) {
              uVar5 = FUN_001876f4(auStack_180);
            }
            else {
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_get_single",0x663);
              }
              uVar5 = 0xffffffffffffffff;
            }
            *param_9 = uVar5;
          }
          if (param_10 != (undefined8 *)0x0) {
            snprintf(acStack_c0,0xc0,
                     "tbsResponseData.responses.?%u.certStatus.revoked.revocationTime",param_2 + 1);
            local_184 = 0x3f;
            iVar1 = asn1_read_value(*(undefined8 *)(param_1 + 0x18),acStack_c0,auStack_180,
                                    &local_184);
            if (iVar1 == 0) {
              uVar5 = FUN_001876f4(auStack_180);
            }
            else {
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_get_single",0x671);
              }
              uVar5 = 0xffffffffffffffff;
            }
            *param_10 = uVar5;
          }
          if (param_11 != (undefined4 *)0x0) {
            snprintf(acStack_c0,0xc0,
                     "tbsResponseData.responses.?%u.certStatus.revoked.revocationReason",param_2 + 1
                    );
            iVar1 = FUN_00193764(*(undefined8 *)(param_1 + 0x18),acStack_c0,param_11);
            if (iVar1 < 0) {
              *param_11 = 0;
            }
          }
          return 0;
        }
        snprintf(acStack_c0,0xc0,"tbsResponseData.responses.?%u.thisUpdate",param_2 + 1);
        local_184 = 0x3f;
        iVar1 = asn1_read_value(*(undefined8 *)(param_1 + 0x18),acStack_c0,auStack_180,&local_184);
        if (iVar1 == 0) {
          uVar5 = FUN_001876f4(auStack_180);
          *param_8 = uVar5;
          goto LAB_001ca280;
        }
        if (2 < _gnutls_log_level) {
          uVar5 = 0x653;
          goto LAB_001ca248;
        }
LAB_001ca23c:
        uVar4 = 0xffffffbb;
      }
      else {
        snprintf(acStack_c0,0xc0,"tbsResponseData.responses.?%u.certStatus",param_2 + 1);
        local_184 = 0x80;
        iVar1 = asn1_read_value(*(undefined8 *)(param_1 + 0x18),acStack_c0,auStack_140,&local_184);
        if (iVar1 == 2) {
          uVar4 = 0xffffffc8;
          if (2 < _gnutls_log_level) {
            uVar5 = 0x634;
            goto LAB_001ca008;
          }
        }
        else {
          if (iVar1 == 0) {
            if (local_184 == 5) {
              iVar1 = memcmp(auStack_140,&DAT_00206bbc,5);
              if (iVar1 == 0) {
                *param_7 = 0;
                goto LAB_001ca178;
              }
            }
            else if (local_184 == 8) {
              iVar1 = memcmp(auStack_140,"revoked",8);
              if (iVar1 == 0) {
                uVar3 = 1;
              }
              else {
                iVar1 = memcmp(auStack_140,"unknown",8);
                if (iVar1 != 0) goto LAB_001ca228;
                uVar3 = 2;
              }
              *param_7 = uVar3;
              goto LAB_001ca178;
            }
LAB_001ca228:
            if (2 < _gnutls_log_level) {
              uVar5 = 0x646;
LAB_001ca248:
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_get_single",uVar5);
            }
            goto LAB_001ca23c;
          }
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_get_single",0x638);
          }
          uVar4 = FUN_00142d80(iVar1);
          uVar4 = uVar4 & 0xffffffff;
        }
      }
    }
    else {
      snprintf(acStack_c0,0xc0,"tbsResponseData.responses.?%u.certID.serialNumber",param_2 + 1);
      uVar2 = FUN_00180694(*(undefined8 *)(param_1 + 0x18),acStack_c0,param_6);
      uVar4 = (ulong)uVar2;
      if (-1 < (int)uVar2) goto LAB_001ca084;
      if (2 < _gnutls_log_level) {
        uVar5 = 0x627;
LAB_001ca008:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_get_single",uVar5);
      }
    }
    if (param_4 != (undefined8 *)0x0) {
LAB_001ca030:
      (*(code *)gnutls_free)(*param_4);
      *param_4 = 0;
    }
    if (param_5 == (undefined8 *)0x0) goto LAB_001ca064;
  }
  else {
    snprintf(acStack_c0,0xc0,"tbsResponseData.responses.?%u.certID.issuerKeyHash",param_2 + 1);
    uVar2 = FUN_00180694(*(undefined8 *)(param_1 + 0x18),acStack_c0,param_5);
    uVar4 = (ulong)uVar2;
    if (-1 < (int)uVar2) goto LAB_001c9fb8;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ocsp.c","gnutls_ocsp_resp_get_single",0x61b);
    }
    if (param_4 != (undefined8 *)0x0) goto LAB_001ca030;
  }
  (*(code *)gnutls_free)(*param_5);
  *param_5 = 0;
LAB_001ca064:
  if (param_6 != (undefined8 *)0x0) {
    (*(code *)gnutls_free)(*param_6);
    *param_6 = 0;
  }
  return uVar4;
}

