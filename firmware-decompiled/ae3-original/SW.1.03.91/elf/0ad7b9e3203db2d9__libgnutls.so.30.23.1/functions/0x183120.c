// 功能：功能未能确认；可见对 _gnutls_log、asn1_delete_structure 的调用。
// rea decompile_all
// name: FUN_00183120
// address: 0x183120
// body: available
// range: 0x183120-0x18350b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00183120(long *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 local_1d9;
  undefined1 auStack_1d8 [472];
  
  local_1d9 = 0;
  FUN_00153b68(auStack_1d8);
  iVar1 = FUN_00153998(auStack_1d8,param_2);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c","_gnutls_asn1_encode_rsa",0x29f);
    return iVar1;
  }
  if (PTR_FUN_00282d08 == (undefined *)0x0) {
LAB_00183220:
    if (*param_1 != 0) {
      asn1_delete_structure(param_1);
      *param_1 = 0;
    }
    iVar2 = asn1_create_element(DAT_00282fa0,"GNUTLS.RSAPrivateKey",param_1);
    if (iVar2 != 0) {
      if (2 < _gnutls_log_level) {
        uVar3 = 0x2b6;
        goto LAB_00183270;
      }
      goto LAB_00183290;
    }
    iVar1 = FUN_00152a90(*param_1,"modulus",*param_2,1);
    if (iVar1 < 0) {
      if (2 < _gnutls_log_level) {
        uVar3 = 0x2c1;
LAB_001831f0:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c","_gnutls_asn1_encode_rsa",uVar3);
      }
    }
    else {
      iVar1 = FUN_00152a90(*param_1,"publicExponent",param_2[1],1);
      if (iVar1 < 0) {
        if (2 < _gnutls_log_level) {
          uVar3 = 0x2c9;
          goto LAB_001831f0;
        }
      }
      else {
        iVar1 = FUN_00152aa0(*param_1,"privateExponent",param_2[2],1);
        if (iVar1 < 0) {
          if (2 < _gnutls_log_level) {
            uVar3 = 0x2d1;
            goto LAB_001831f0;
          }
        }
        else {
          iVar1 = FUN_00152aa0(*param_1,"prime1",param_2[3],1);
          if (iVar1 < 0) {
            if (2 < _gnutls_log_level) {
              uVar3 = 0x2d9;
              goto LAB_001831f0;
            }
          }
          else {
            iVar1 = FUN_00152aa0(*param_1,"prime2",param_2[4],1);
            if (iVar1 < 0) {
              if (2 < _gnutls_log_level) {
                uVar3 = 0x2e1;
                goto LAB_001831f0;
              }
            }
            else {
              iVar1 = FUN_00152aa0(*param_1,"coefficient",param_2[5],1);
              if (iVar1 < 0) {
                if (2 < _gnutls_log_level) {
                  uVar3 = 0x2e9;
                  goto LAB_001831f0;
                }
              }
              else {
                iVar1 = FUN_00152aa0(*param_1,"exponent1",param_2[6],1);
                if (iVar1 < 0) {
                  if (2 < _gnutls_log_level) {
                    uVar3 = 0x2f1;
                    goto LAB_001831f0;
                  }
                }
                else {
                  iVar1 = FUN_00152aa0(*param_1,"exponent2",param_2[7],1);
                  if (iVar1 < 0) {
                    if (2 < _gnutls_log_level) {
                      uVar3 = 0x2f9;
                      goto LAB_001831f0;
                    }
                  }
                  else {
                    iVar2 = asn1_write_value(*param_1,"otherPrimeInfos",0,0);
                    if (iVar2 == 0) {
                      iVar2 = asn1_write_value(*param_1,"version",&local_1d9,1);
                      iVar1 = 0;
                      if (iVar2 == 0) goto LAB_001832a0;
                      if (2 < _gnutls_log_level) {
                        uVar3 = 0x306;
                        goto LAB_00183270;
                      }
                    }
                    else if (2 < _gnutls_log_level) {
                      uVar3 = 0x2ff;
LAB_00183270:
                      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c","_gnutls_asn1_encode_rsa",
                                  uVar3);
                    }
LAB_00183290:
                    iVar1 = FUN_00142d80(iVar2);
                    if (-1 < iVar1) goto LAB_001832a0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar1 = (*(code *)PTR_FUN_00282d08)(1,1,auStack_1d8);
    if (-1 < iVar1) goto LAB_00183220;
    if (2 < _gnutls_log_level) {
      uVar3 = 0x2a6;
      goto LAB_001831f0;
    }
  }
  asn1_delete_structure2(param_1,1);
LAB_001832a0:
  FUN_00153bdc(auStack_1d8);
  FUN_00153b74(auStack_1d8);
  return iVar1;
}

