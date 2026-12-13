// 功能：功能未能确认；可见对 gnutls_pubkey_get_key_usage、gnutls_pubkey_get_pk_algorithm 的调用。
// rea decompile_all
// name: FUN_0015a5b4
// address: 0x15a5b4
// body: available
// range: 0x15a5b4-0x15a9af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015a5b4(long param_1,uint param_2,long *param_3,undefined8 *param_4,undefined8 param_5,
                int param_6)

{
  int iVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 local_a4;
  undefined8 **local_a0;
  undefined4 local_98;
  undefined1 auStack_90 [56];
  undefined8 *local_58;
  int local_50;
  
  if (param_3 == (long *)0x0) {
    iVar1 = -0x2b;
    if (_gnutls_log_level < 3) {
      return -0x2b;
    }
    uVar4 = 0x14d;
  }
  else {
    lVar5 = *(long *)(param_1 + 0xf8);
    gnutls_pubkey_get_key_usage(*param_3,&local_a4);
    iVar1 = FUN_0015a138(param_1,local_a4,0);
    if (-1 < iVar1) {
      *(int *)(param_1 + 0xe0) = param_6;
      if ((lVar5 == 0) || (*(char *)(lVar5 + 0x1b) == '\0')) {
        uVar4 = gnutls_pubkey_get_pk_algorithm(*param_3,0);
        if ((int)uVar4 == 1) {
          param_2 = param_2 | 0x2000;
          uVar4 = 0xe;
        }
        else {
          if (param_6 == 0) {
            param_6 = gnutls_pk_to_sign(uVar4,3);
          }
          uVar4 = 3;
        }
        lVar5 = _gnutls_mac_to_entry(uVar4);
        iVar1 = FUN_00147c18(auStack_90,lVar5);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar4 = 0xef;
        }
        else {
          FUN_0015a120(auStack_90,param_1 + 0x50,0x20);
          FUN_0015a120(auStack_90,param_1 + 0x70,0x20);
          FUN_0015a120(auStack_90,*param_4,*(undefined4 *)(param_4 + 1));
          FUN_00147d9c(auStack_90,&local_58);
          if (lVar5 == 0) {
            local_98 = 0;
          }
          else {
            local_98 = *(undefined4 *)(lVar5 + 0x1c);
          }
          local_a0 = &local_58;
          iVar1 = gnutls_pubkey_verify_hash2(*param_3,param_6,param_2 | 0x8000,&local_a0,param_5);
          if (-1 < iVar1) {
            return iVar1;
          }
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar4 = 0x102;
        }
        pcVar3 = "_gnutls_handshake_verify_data10";
      }
      else {
        uVar4 = *(undefined8 *)(param_1 + 0xf8);
        puVar2 = (undefined8 *)FUN_001e65fc(param_6);
        if (3 < _gnutls_log_level) {
          _gnutls_log(4,"HSK[%p]: verify TLS 1.2 handshake data: using %s\n",param_1,*puVar2);
        }
        iVar1 = FUN_0016a1b0(param_1,*param_3,uVar4,param_6);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar4 = 0x11d;
        }
        else {
          iVar1 = *(int *)(puVar2 + 4);
          if (iVar1 == 0) {
            iVar1 = *(int *)((long)puVar2 + 0x14);
          }
          if (*(int *)(*param_3 + 0x1d8) == iVar1) {
            iVar1 = FUN_001ce1d8(param_1,param_6);
            if (iVar1 < 0) {
              if (_gnutls_log_level < 3) {
                return iVar1;
              }
              uVar4 = 0x128;
            }
            else {
              local_50 = *(int *)(param_4 + 1) + 0x40;
              local_58 = (undefined8 *)(*(code *)gnutls_malloc)();
              if (local_58 != (undefined8 *)0x0) {
                uVar4 = *(undefined8 *)(param_1 + 0x58);
                *local_58 = *(undefined8 *)(param_1 + 0x50);
                local_58[1] = uVar4;
                uVar4 = *(undefined8 *)(param_1 + 0x68);
                local_58[2] = *(undefined8 *)(param_1 + 0x60);
                local_58[3] = uVar4;
                uVar4 = *(undefined8 *)(param_1 + 0x78);
                local_58[4] = *(undefined8 *)(param_1 + 0x70);
                local_58[5] = uVar4;
                uVar4 = *(undefined8 *)(param_1 + 0x88);
                local_58[6] = *(undefined8 *)(param_1 + 0x80);
                local_58[7] = uVar4;
                memcpy(local_58 + 8,(void *)*param_4,(ulong)*(uint *)(param_4 + 1));
                iVar1 = gnutls_pubkey_verify_data2
                                  (*param_3,param_6,param_2 | 0x30,&local_58,param_5);
                if ((iVar1 < 0) && (2 < _gnutls_log_level)) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls-sig.c","_gnutls_handshake_verify_data12",
                              0x139);
                }
                (*(code *)gnutls_free)(local_58);
                return iVar1;
              }
              iVar1 = -0x19;
              if (_gnutls_log_level < 3) {
                return -0x19;
              }
              uVar4 = 0x12d;
              local_58 = (undefined8 *)0x0;
            }
          }
          else {
            if (3 < _gnutls_log_level) {
              uVar4 = gnutls_pk_get_name();
              _gnutls_log(4,"HSK[%p]: certificate of %s cannot be combined with %s sig\n",param_1,
                          uVar4,*puVar2);
            }
            iVar1 = -0x37;
            if (_gnutls_log_level < 3) {
              return -0x37;
            }
            uVar4 = 0x122;
          }
        }
        pcVar3 = "_gnutls_handshake_verify_data12";
      }
      goto LAB_0015a5fc;
    }
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar4 = 0x155;
  }
  pcVar3 = "_gnutls_handshake_verify_data";
LAB_0015a5fc:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls-sig.c",pcVar3,uVar4);
  return iVar1;
}

