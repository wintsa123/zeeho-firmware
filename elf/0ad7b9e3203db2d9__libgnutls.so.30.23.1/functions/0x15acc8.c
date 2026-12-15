// 功能：功能未能确认；可见对 gnutls_privkey_get_pk_algorithm、gnutls_pubkey_get_key_usage 的调用。
// rea decompile_all
// name: FUN_0015acc8
// address: 0x15acc8
// body: available
// range: 0x15acc8-0x15af9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0015acc8(long param_1,undefined8 *param_2,long param_3,undefined8 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined4 local_a4;
  undefined8 *local_a0;
  undefined4 local_98;
  undefined1 auStack_90 [56];
  undefined8 local_58;
  undefined4 local_50;
  
  lVar7 = *(long *)(param_1 + 0xf8);
  iVar2 = gnutls_privkey_get_pk_algorithm(param_3,0);
  local_a4 = 0;
  if (lVar7 == 0) {
    uVar6 = 0xffffffc5;
    if (_gnutls_log_level < 3) {
      return 0xffffffc5;
    }
    uVar5 = 0x2c3;
  }
  else {
    gnutls_pubkey_get_key_usage(*param_2,&local_a4);
    uVar3 = FUN_0015a138(param_1,local_a4,1);
    uVar6 = (ulong)uVar3;
    if ((int)uVar3 < 0) {
      if (_gnutls_log_level < 3) {
        return uVar6;
      }
      uVar5 = 0x2c9;
    }
    else {
      if (*(char *)(lVar7 + 0x1b) != '\0') {
        uVar6 = FUN_001ce310(param_1,param_2,param_3,1);
        uVar8 = uVar6 & 0xffffffff;
        if ((int)uVar6 == 0) {
          uVar6 = 0xffffffea;
          if (_gnutls_log_level < 3) {
            return 0xffffffea;
          }
          uVar5 = 0x242;
        }
        else {
          uVar1 = *(undefined4 *)(param_3 + 4);
          *(int *)(param_1 + 0xe4) = (int)uVar6;
          iVar2 = gnutls_sign_supports_pk_algorithm(uVar6,uVar1);
          if (iVar2 == 0) {
            uVar6 = 0xffffffc9;
            if (_gnutls_log_level < 3) {
              return 0xffffffc9;
            }
            uVar5 = 0x249;
          }
          else {
            if (1 < _gnutls_log_level) {
              uVar5 = gnutls_sign_get_name(uVar8);
              _gnutls_log(2,"sign handshake cert vrfy: picked %s\n",uVar5);
            }
            local_58 = *(undefined8 *)(param_1 + 0x160);
            local_50 = (undefined4)*(undefined8 *)(param_1 + 0x170);
            uVar3 = gnutls_privkey_sign_data2(param_3,uVar8,0,&local_58,param_4);
            uVar6 = (ulong)uVar3;
            if (-1 < (int)uVar3) {
              return uVar8;
            }
            if (_gnutls_log_level < 3) {
              return uVar6;
            }
            uVar5 = 0x254;
          }
        }
        pcVar4 = "_gnutls_handshake_sign_crt_vrfy12";
        goto LAB_0015ad30;
      }
      uVar3 = FUN_0016a1b0(param_1,*param_2,lVar7,0);
      uVar6 = (ulong)uVar3;
      if ((int)uVar3 < 0) {
        if (_gnutls_log_level < 3) {
          return uVar6;
        }
        uVar5 = 0x2d5;
      }
      else {
        if (iVar2 == 1) {
          uVar5 = 0xe;
        }
        else {
          uVar5 = 3;
        }
        lVar7 = _gnutls_mac_to_entry(uVar5);
        uVar3 = FUN_00147c18(auStack_90,lVar7);
        uVar6 = (ulong)uVar3;
        if ((int)uVar3 < 0) {
          if (_gnutls_log_level < 3) {
            return uVar6;
          }
          uVar5 = 0x2e5;
        }
        else {
          FUN_0015a120(auStack_90,*(undefined8 *)(param_1 + 0x160),*(undefined8 *)(param_1 + 0x170))
          ;
          FUN_00147d9c(auStack_90,&local_58);
          if (lVar7 == 0) {
            local_98 = 0;
          }
          else {
            local_98 = *(undefined4 *)(lVar7 + 0x1c);
          }
          local_a0 = &local_58;
          uVar3 = gnutls_privkey_sign_hash
                            (param_3,*(undefined4 *)(lVar7 + 0x18),0x10,&local_a0,param_4);
          uVar6 = (ulong)uVar3;
          if (-1 < (int)uVar3) {
            return 0;
          }
          if (_gnutls_log_level < 3) {
            return uVar6;
          }
          uVar5 = 0x2f5;
        }
      }
    }
  }
  pcVar4 = "_gnutls_handshake_sign_crt_vrfy";
LAB_0015ad30:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls-sig.c",pcVar4,uVar5);
  return uVar6;
}

