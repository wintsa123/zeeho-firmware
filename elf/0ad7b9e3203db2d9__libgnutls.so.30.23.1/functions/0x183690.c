// 功能：功能未能确认；可见对 asn1_create_element、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_00183690
// address: 0x183690
// body: available
// range: 0x183690-0x183c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1837dc to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00183690(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *__s;
  char *pcVar6;
  undefined8 uVar7;
  ulong uVar8;
  int local_c;
  long local_8;
  
  switch(*(undefined4 *)(param_1 + 0x3a)) {
  case 1:
  case 6:
    uVar5 = *(uint *)(param_1 + 0x10);
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    local_8 = 0;
    if (uVar5 < 2) {
      uVar8 = 0xffffffce;
      if (_gnutls_log_level < 3) goto LAB_00183738;
      uVar7 = 0x41;
    }
    else {
      iVar3 = asn1_create_element(DAT_00282fa0,"GNUTLS.RSAPublicKey",&local_8);
      if (iVar3 != 0) {
        if (_gnutls_log_level < 3) goto LAB_001837c0;
        uVar7 = 0x49;
        pcVar6 = "_gnutls_x509_write_rsa_pubkey";
LAB_001837a8:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c",pcVar6,uVar7);
LAB_001837c0:
        uVar8 = FUN_00142d80(iVar3);
        return uVar8;
      }
      uVar5 = FUN_00152a90(local_8,"modulus",*param_1,1);
      uVar8 = (ulong)uVar5;
      if ((int)uVar5 < 0) {
        if (_gnutls_log_level < 3) goto LAB_00183738;
        uVar7 = 0x50;
      }
      else {
        uVar5 = FUN_00152a90(local_8,"publicExponent",param_1[1],1);
        uVar8 = (ulong)uVar5;
        if ((int)uVar5 < 0) {
          if (_gnutls_log_level < 3) goto LAB_00183738;
          uVar7 = 0x58;
        }
        else {
          uVar5 = FUN_00181070(local_8,&DAT_00200366,param_2,0);
          uVar8 = (ulong)uVar5;
          if (-1 < (int)uVar5) goto LAB_001839a0;
          if (_gnutls_log_level < 3) goto LAB_00183738;
          uVar7 = 0x5e;
        }
      }
    }
    pcVar6 = "_gnutls_x509_write_rsa_pubkey";
    break;
  case 2:
    uVar5 = *(uint *)(param_1 + 0x10);
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    local_8 = 0;
    if (uVar5 < 4) {
      uVar8 = 0xffffffce;
      if (_gnutls_log_level < 3) goto LAB_00183738;
      uVar7 = 0x271;
    }
    else {
      iVar3 = asn1_create_element(DAT_00282fa0,"GNUTLS.DSAPublicKey",&local_8);
      if (iVar3 != 0) {
        if (_gnutls_log_level < 3) goto LAB_001837c0;
        pcVar6 = "_gnutls_x509_write_dsa_pubkey";
        uVar7 = 0x279;
        goto LAB_001837a8;
      }
      uVar5 = FUN_00152a90(local_8,&DAT_00200366,param_1[3],1);
      uVar8 = (ulong)uVar5;
      if ((int)uVar5 < 0) {
        if (_gnutls_log_level < 3) goto LAB_00183738;
        uVar7 = 0x27f;
      }
      else {
        uVar5 = FUN_00181070(local_8,&DAT_00200366,param_2,0);
        uVar8 = (ulong)uVar5;
        if (-1 < (int)uVar5) {
LAB_001839a0:
          uVar8 = 0;
          goto LAB_00183738;
        }
        if (_gnutls_log_level < 3) goto LAB_00183738;
        uVar7 = 0x285;
      }
    }
    pcVar6 = "_gnutls_x509_write_dsa_pubkey";
    break;
  default:
    uVar8 = 0xfffffb1e;
    if (_gnutls_log_level < 3) {
      return 0xfffffb1e;
    }
    uVar7 = 0x11f;
    pcVar6 = "_gnutls_x509_write_pubkey";
    goto LAB_00183a08;
  case 4:
    uVar8 = FUN_0018350c(param_1,param_2);
    goto LAB_001839b4;
  case 7:
    uVar8 = FUN_001835b8(param_1,param_2);
LAB_001839b4:
    return uVar8 & 0xffffffff;
  case 8:
  case 9:
  case 10:
    uVar5 = *(uint *)(param_1 + 0x10);
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if (uVar5 < 2) {
      uVar8 = 0xffffffce;
      if (_gnutls_log_level < 3) {
        return 0xffffffce;
      }
      uVar7 = 0xb1;
    }
    else {
      iVar3 = gnutls_ecc_curve_get_size(*(undefined4 *)((long)param_1 + 0x8c));
      uVar7 = *param_1;
      uVar1 = param_1[1];
      if (iVar3 == 0) {
        uVar8 = 0xffffffce;
        if (_gnutls_log_level < 3) {
          return 0xffffffce;
        }
        uVar7 = 0xb8;
      }
      else {
        iVar2 = (iVar3 + 5) * 2;
        *(int *)(param_2 + 1) = iVar2;
        __s = (void *)(*(code *)gnutls_malloc)(iVar2);
        *param_2 = (long)__s;
        if (__s != (void *)0x0) {
          memset(__s,0,(ulong)*(uint *)(param_2 + 1));
          *(undefined1 *)*param_2 = 4;
          asn1_length_der((long)(iVar2 + -10),*param_2 + 1,&local_c);
          local_c = local_c + 1;
          iVar4 = (*(code *)PTR_FUN_00282d78)(uVar7);
          if (iVar3 < (int)(iVar4 + 7U >> 3)) {
            if (2 < _gnutls_log_level) {
              uVar7 = 0xc9;
LAB_00183b14:
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c","_gnutls_x509_write_gost_pubkey",
                          uVar7);
            }
LAB_00183b38:
            uVar8 = 0xffffffce;
          }
          else {
            local_8 = (long)iVar3;
            uVar5 = (*(code *)PTR_FUN_00282de8)(uVar7,*param_2 + (long)local_c,&local_8,2);
            uVar8 = (ulong)uVar5;
            if ((int)uVar5 < 0) {
              if (_gnutls_log_level < 3) goto LAB_00183bb0;
              uVar7 = 0xd0;
            }
            else {
              iVar4 = (*(code *)PTR_FUN_00282d78)(uVar1);
              if (iVar3 < (int)(iVar4 + 7U >> 3)) {
                if (2 < _gnutls_log_level) {
                  uVar7 = 0xd7;
                  goto LAB_00183b14;
                }
                goto LAB_00183b38;
              }
              local_8 = (long)iVar3;
              uVar5 = (*(code *)PTR_FUN_00282de8)
                                (uVar1,*param_2 + (long)(iVar3 + local_c),&local_8,2);
              uVar8 = (ulong)uVar5;
              if (-1 < (int)uVar5) {
                *(int *)(param_2 + 1) = local_c + iVar2 + -10;
                return 0;
              }
              if (_gnutls_log_level < 3) goto LAB_00183bb0;
              uVar7 = 0xde;
            }
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c","_gnutls_x509_write_gost_pubkey",
                        uVar7);
          }
LAB_00183bb0:
          FUN_001830dc(param_2);
          return uVar8;
        }
        uVar8 = 0xffffffe7;
        if (_gnutls_log_level < 3) {
          return 0xffffffe7;
        }
        uVar7 = 0xbe;
      }
    }
    pcVar6 = "_gnutls_x509_write_gost_pubkey";
LAB_00183a08:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c",pcVar6,uVar7);
    return uVar8;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_encode.c",pcVar6,uVar7);
LAB_00183738:
  asn1_delete_structure(&local_8);
  return uVar8;
}

