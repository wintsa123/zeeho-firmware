// 功能：功能未能确认；可见对 gnutls_pubkey_get_key_usage、gnutls_sign_get_name 的调用。
// rea decompile_all
// name: FUN_0015a9b0
// address: 0x15a9b0
// body: available
// range: 0x15a9b0-0x15acc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015a9b0(long param_1,uint param_2,long *param_3,undefined8 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  char *pcVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 local_a4;
  undefined8 *local_a0;
  undefined4 local_98;
  undefined1 auStack_90 [56];
  undefined8 local_58;
  undefined4 local_50;
  
  if (param_3 == (long *)0x0) {
    iVar2 = -0x2b;
    if (_gnutls_log_level < 3) {
      return -0x2b;
    }
    uVar6 = 0x1ee;
  }
  else {
    lVar7 = *(long *)(param_1 + 0xf8);
    gnutls_pubkey_get_key_usage(*param_3,&local_a4);
    iVar2 = FUN_0015a138(param_1,local_a4,0);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar6 = 0x1f6;
    }
    else {
      if (3 < _gnutls_log_level) {
        uVar6 = gnutls_sign_get_name(param_5);
        _gnutls_log(4,"HSK[%p]: verify cert vrfy: using %s\n",param_1,uVar6);
      }
      if (lVar7 == 0) {
        iVar2 = -0x3b;
        if (_gnutls_log_level < 3) {
          return -0x3b;
        }
        uVar6 = 0x1fd;
      }
      else {
        cVar1 = *(char *)(lVar7 + 0x1b);
        *(undefined4 *)(param_1 + 0xe4) = param_5;
        if (cVar1 != '\0') {
          puVar4 = (undefined8 *)FUN_001e65fc(param_5);
          iVar2 = FUN_001ce1d8(param_1,param_5);
          if (iVar2 < 0) {
            if (_gnutls_log_level < 3) {
              return iVar2;
            }
            uVar6 = 0x172;
          }
          else {
            iVar2 = *(int *)(puVar4 + 4);
            if (iVar2 == 0) {
              iVar2 = *(int *)((long)puVar4 + 0x14);
            }
            if (*(int *)(*param_3 + 0x1d8) == iVar2) {
              local_58 = *(undefined8 *)(param_1 + 0x160);
              local_50 = *(undefined4 *)(param_1 + 0x140);
              iVar2 = gnutls_pubkey_verify_data2(*param_3,param_5,param_2 | 0x30,&local_58,param_4);
              if (-1 < iVar2) {
                return iVar2;
              }
              if (_gnutls_log_level < 3) {
                return iVar2;
              }
              uVar6 = 0x183;
            }
            else {
              if (3 < _gnutls_log_level) {
                uVar6 = gnutls_pk_get_name();
                _gnutls_log(4,"HSK[%p]: certificate of %s cannot be combined with %s sig\n",param_1,
                            uVar6,*puVar4);
              }
              iVar2 = -0x37;
              if (_gnutls_log_level < 3) {
                return -0x37;
              }
              uVar6 = 0x177;
            }
          }
          pcVar5 = "_gnutls_handshake_verify_crt_vrfy12";
          goto LAB_0015aaec;
        }
        iVar2 = gnutls_pubkey_get_pk_algorithm(*param_3,0);
        if (iVar2 == 1) {
          param_2 = param_2 | 0x2000;
          lVar7 = _gnutls_mac_to_entry(0xe);
          uVar3 = 0;
        }
        else {
          lVar7 = _gnutls_mac_to_entry(3);
          uVar3 = gnutls_pk_to_sign(iVar2,3);
        }
        iVar2 = FUN_00147c18(auStack_90,lVar7);
        if (iVar2 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar2;
          }
          uVar6 = 0x21d;
        }
        else {
          FUN_0015a120(auStack_90,*(undefined8 *)(param_1 + 0x160),(long)*(int *)(param_1 + 0x140));
          FUN_00147d9c(auStack_90,&local_58);
          if (lVar7 == 0) {
            local_98 = 0;
          }
          else {
            local_98 = *(undefined4 *)(lVar7 + 0x1c);
          }
          local_a0 = &local_58;
          iVar2 = gnutls_pubkey_verify_hash2(*param_3,uVar3,param_2 | 0x8000,&local_a0,param_4);
          if (-1 < iVar2) {
            return iVar2;
          }
          if (_gnutls_log_level < 3) {
            return iVar2;
          }
          uVar6 = 0x22e;
        }
      }
    }
  }
  pcVar5 = "_gnutls_handshake_verify_crt_vrfy";
LAB_0015aaec:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls-sig.c",pcVar5,uVar6);
  return iVar2;
}

