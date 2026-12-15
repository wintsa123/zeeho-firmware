// 功能：功能未能确认；可见对 strlen、gnutls_utf8_password_normalize 的调用。
// rea decompile_all
// name: FUN_001a4230
// address: 0x1a4230
// body: available
// range: 0x1a4230-0x1a45bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a4230(undefined4 param_1,char *param_2,long param_3,int *param_4,long *param_5)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  int *piVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  byte local_10;
  byte bStack_f;
  undefined6 uStack_e;
  undefined4 local_8;
  
  if (param_2 == (char *)0x0) {
    uVar6 = 0;
    uVar8 = 0;
  }
  else {
    sVar3 = strlen(param_2);
    iVar1 = gnutls_utf8_password_normalize(param_2,sVar3 & 0xffffffff,&local_10,0);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar6 = 0x609;
      goto LAB_001a42a0;
    }
    uVar6 = CONCAT62(uStack_e,CONCAT11(bStack_f,local_10));
    uVar8 = local_8;
  }
  iVar1 = gnutls_rnd(1,&local_10,2);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) goto LAB_001a44d0;
    uVar7 = 0x614;
  }
  else {
    *(uint *)(param_3 + 0x100) = (uint)bStack_f % 10 + 0xc;
    piVar4 = (int *)FUN_001a2804(param_1);
    if (piVar4 == (int *)0x0) {
      iVar1 = -0x32;
      if (_gnutls_log_level < 3) goto LAB_001a44d0;
      uVar7 = 0x624;
    }
    else {
      iVar1 = piVar4[6];
      *param_4 = piVar4[5];
      if (iVar1 == 0) {
        *(undefined4 *)(param_3 + 0x100) = 8;
      }
      iVar1 = gnutls_rnd(1,param_3,(long)*(int *)(param_3 + 0x100));
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001a44d0;
        uVar7 = 0x62c;
      }
      else {
        iVar1 = *param_4;
        *(uint *)(param_3 + 0x104) = local_10 + 0x1400;
        uVar2 = gnutls_cipher_get_key_size(iVar1);
        *(undefined4 *)(param_3 + 0x108) = uVar2;
        *(undefined4 *)(param_5 + 1) = uVar2;
        iVar1 = gnutls_cipher_get_iv_size(iVar1);
        param_4[0x11] = iVar1;
        lVar5 = (*(code *)gnutls_malloc)(uVar2);
        *param_5 = lVar5;
        if (lVar5 == 0) {
          iVar1 = -0x19;
          if (_gnutls_log_level < 3) goto LAB_001a44d0;
          uVar7 = 0x637;
        }
        else if (piVar4[6] == 0) {
          uVar7 = _gnutls_mac_to_entry(3);
          iVar1 = _gnutls_pkcs12_string_to_key
                            (uVar7,1,param_3,*(undefined4 *)(param_3 + 0x100),
                             *(undefined4 *)(param_3 + 0x104),uVar6,*(undefined4 *)(param_3 + 0x108)
                             ,*param_5);
          if (-1 < iVar1) {
            if (param_4[0x11] != 0) {
              uVar7 = _gnutls_mac_to_entry(3);
              iVar1 = _gnutls_pkcs12_string_to_key
                                (uVar7,2,param_3,*(undefined4 *)(param_3 + 0x100),
                                 *(undefined4 *)(param_3 + 0x104),uVar6,param_4[0x11],param_4 + 1);
              if (iVar1 < 0) {
                if (_gnutls_log_level < 3) goto LAB_001a44d0;
                uVar7 = 0x677;
                goto LAB_001a4318;
              }
            }
LAB_001a44cc:
            iVar1 = 0;
            goto LAB_001a44d0;
          }
          if (_gnutls_log_level < 3) goto LAB_001a44d0;
          uVar7 = 0x665;
        }
        else {
          if (*piVar4 == 7) {
            uVar2 = 0x10;
          }
          else {
            uVar2 = 0xf;
            if (3 < *piVar4 - 8U) {
              uVar2 = 3;
            }
          }
          *(undefined4 *)(param_3 + 0x10c) = uVar2;
          iVar1 = FUN_001a248c(uVar8,uVar6,param_3,*(undefined4 *)(param_3 + 0x108),lVar5);
          if (iVar1 < 0) {
            if (_gnutls_log_level < 3) {
              return iVar1;
            }
            uVar6 = 0x64e;
LAB_001a42a0:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs_generate_key",uVar6);
            return iVar1;
          }
          if ((param_4[0x11] == 0) ||
             (iVar1 = gnutls_rnd(0,param_4 + 1,(long)param_4[0x11]), -1 < iVar1)) goto LAB_001a44cc;
          if (_gnutls_log_level < 3) goto LAB_001a44d0;
          uVar7 = 0x656;
        }
      }
    }
  }
LAB_001a4318:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs_generate_key",uVar7);
LAB_001a44d0:
  (*(code *)gnutls_free)(uVar6);
  return iVar1;
}

