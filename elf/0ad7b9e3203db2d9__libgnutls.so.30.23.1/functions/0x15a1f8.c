// 功能：功能未能确认；可见对 gnutls_pubkey_get_key_usage、gnutls_privkey_get_pk_algorithm 的调用。
// rea decompile_all
// name: FUN_0015a1f8
// address: 0x15a1f8
// body: available
// range: 0x15a1f8-0x15a5b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015a1f8(long param_1,undefined8 *param_2,long param_3,undefined8 *param_4,
                undefined8 param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 local_a4;
  undefined8 **local_a0;
  undefined4 local_98;
  undefined1 auStack_90 [56];
  undefined8 *local_58;
  int local_50;
  
  lVar6 = *(long *)(param_1 + 0xf8);
  iVar2 = *(int *)(param_1 + 0xe0);
  *param_6 = iVar2;
  local_a4 = 0;
  if (iVar2 == 0) {
    iVar2 = -0x16;
    if (_gnutls_log_level < 3) {
      return -0x16;
    }
    uVar5 = 0xbd;
  }
  else {
    gnutls_pubkey_get_key_usage(*param_2,&local_a4);
    iVar2 = FUN_0015a138(param_1,local_a4,1);
    if (-1 < iVar2) {
      iVar2 = *param_6;
      if ((lVar6 == 0) || (*(char *)(lVar6 + 0x1b) == '\0')) {
        iVar3 = gnutls_privkey_get_pk_algorithm(param_3,0);
        if (iVar3 == 1) {
          uVar5 = 0xe;
        }
        else {
          uVar5 = gnutls_sign_get_hash_algorithm(iVar2);
        }
        lVar6 = _gnutls_mac_to_entry(uVar5);
        iVar1 = _gnutls_log_level;
        if (lVar6 == 0) {
          iVar2 = -0x60;
          if (_gnutls_log_level < 3) {
            return -0x60;
          }
          uVar5 = 0x86;
        }
        else {
          iVar3 = gnutls_sign_supports_pk_algorithm(iVar2,iVar3);
          if (iVar3 == 0) {
            iVar2 = -0x37;
            if (iVar1 < 3) {
              return -0x37;
            }
            uVar5 = 0x89;
          }
          else {
            iVar3 = gnutls_sign_get_pk_algorithm(iVar2);
            if (iVar3 == 0) {
              iVar2 = -0x50;
              if (iVar1 < 3) {
                return -0x50;
              }
              uVar5 = 0x8d;
            }
            else {
              if (3 < iVar1) {
                uVar5 = gnutls_sign_get_name(iVar2);
                _gnutls_log(4,"HSK[%p]: signing handshake data: using %s\n",param_1,uVar5);
              }
              iVar2 = FUN_00147c18(auStack_90,lVar6);
              if (iVar2 < 0) {
                if (_gnutls_log_level < 3) {
                  return iVar2;
                }
                uVar5 = 0x95;
              }
              else {
                FUN_0015a120(auStack_90,param_1 + 0x50,0x20);
                FUN_0015a120(auStack_90,param_1 + 0x70,0x20);
                FUN_0015a120(auStack_90,*param_4,*(undefined4 *)(param_4 + 1));
                FUN_00147d9c(auStack_90,&local_58);
                local_98 = *(undefined4 *)(lVar6 + 0x1c);
                local_a0 = &local_58;
                iVar2 = gnutls_privkey_sign_hash
                                  (param_3,*(undefined4 *)(lVar6 + 0x18),0x10,&local_a0,param_5);
                if (-1 < iVar2) {
                  return iVar2;
                }
                if (_gnutls_log_level < 3) {
                  return iVar2;
                }
                uVar5 = 0xa7;
              }
            }
          }
        }
        pcVar4 = "_gnutls_handshake_sign_data10";
      }
      else {
        if (3 < _gnutls_log_level) {
          uVar5 = gnutls_sign_get_name(iVar2);
          _gnutls_log(4,"HSK[%p]: signing TLS 1.2 handshake data: using %s\n",param_1,uVar5);
        }
        iVar3 = gnutls_sign_supports_pk_algorithm(iVar2,*(undefined4 *)(param_3 + 4));
        if (iVar3 == 0) {
          iVar2 = -0x37;
          if (_gnutls_log_level < 3) {
            return -0x37;
          }
          uVar5 = 0x5b;
        }
        else {
          local_50 = *(int *)(param_4 + 1) + 0x40;
          local_58 = (undefined8 *)(*(code *)gnutls_malloc)();
          if (local_58 != (undefined8 *)0x0) {
            uVar5 = *(undefined8 *)(param_1 + 0x58);
            *local_58 = *(undefined8 *)(param_1 + 0x50);
            local_58[1] = uVar5;
            uVar5 = *(undefined8 *)(param_1 + 0x68);
            local_58[2] = *(undefined8 *)(param_1 + 0x60);
            local_58[3] = uVar5;
            uVar5 = *(undefined8 *)(param_1 + 0x78);
            local_58[4] = *(undefined8 *)(param_1 + 0x70);
            local_58[5] = uVar5;
            uVar5 = *(undefined8 *)(param_1 + 0x88);
            local_58[6] = *(undefined8 *)(param_1 + 0x80);
            local_58[7] = uVar5;
            memcpy(local_58 + 8,(void *)*param_4,(ulong)*(uint *)(param_4 + 1));
            iVar2 = gnutls_privkey_sign_data2(param_3,iVar2,0,&local_58,param_5);
            if ((iVar2 < 0) && (2 < _gnutls_log_level)) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls-sig.c","_gnutls_handshake_sign_data12",0x69);
            }
            (*(code *)gnutls_free)(local_58);
            return iVar2;
          }
          iVar2 = -0x19;
          if (_gnutls_log_level < 3) {
            return -0x19;
          }
          uVar5 = 0x60;
          local_58 = (undefined8 *)0x0;
        }
        pcVar4 = "_gnutls_handshake_sign_data12";
      }
      goto LAB_0015a254;
    }
    if (_gnutls_log_level < 3) {
      return iVar2;
    }
    uVar5 = 0xc5;
  }
  pcVar4 = "_gnutls_handshake_sign_data";
LAB_0015a254:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls-sig.c",pcVar4,uVar5);
  return iVar2;
}

