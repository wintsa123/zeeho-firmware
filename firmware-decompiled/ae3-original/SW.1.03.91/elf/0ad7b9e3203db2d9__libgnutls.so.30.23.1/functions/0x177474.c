// 功能：功能未能确认；可见对 _gnutls_log、_gnutls_buffer_init 的调用。
// rea decompile_all
// name: FUN_00177474
// address: 0x177474
// body: available
// range: 0x177474-0x1777c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00177474(long param_1,uint param_2,long *param_3,undefined8 *param_4,undefined8 param_5,
                undefined8 *param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_70 [2];
  undefined1 auStack_60 [8];
  undefined8 local_58;
  undefined1 auStack_40 [64];
  
  uVar2 = *(undefined8 *)(param_1 + 0xf8);
  if (3 < _gnutls_log_level) {
    _gnutls_log(4,"HSK[%p]: verifying TLS 1.3 handshake data using %s\n",param_1,*param_6);
  }
  iVar1 = FUN_0016a1b0(param_1,*param_3,uVar2,*(undefined4 *)(param_6 + 2));
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar2 = 0x3e;
LAB_00177508:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13-sig.c","_gnutls13_handshake_verify_data",uVar2);
  }
  else {
    iVar1 = *(int *)(param_6 + 4);
    if (iVar1 == 0) {
      iVar1 = *(int *)((long)param_6 + 0x14);
    }
    if (*(int *)(*param_3 + 0x1d8) == iVar1) {
      iVar1 = FUN_001ce1d8(param_1,*(undefined4 *)(param_6 + 2));
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar2 = 0x49;
        goto LAB_00177508;
      }
      if (*(int *)((long)param_6 + 0x24) != 0) {
        _gnutls_buffer_init(auStack_60);
        memset(auStack_40,0x20,0x40);
        iVar1 = gnutls_buffer_append_data(auStack_60,auStack_40,0x40);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) goto LAB_00177694;
          uVar2 = 0x53;
        }
        else {
          iVar1 = gnutls_buffer_append_data(auStack_60,*param_4,*(undefined4 *)(param_4 + 1));
          if (iVar1 < 0) {
            if (_gnutls_log_level < 3) goto LAB_00177694;
            uVar2 = 0x59;
          }
          else {
            iVar1 = gnutls_buffer_append_data(auStack_60,&DAT_0020d94b,1);
            if (iVar1 < 0) {
              if (_gnutls_log_level < 3) goto LAB_00177694;
              uVar2 = 0x5f;
            }
            else {
              iVar1 = gnutls_hash_fast(*(undefined4 *)(*(long *)(param_1 + 0x18) + 0x18),
                                       *(undefined8 *)(param_1 + 0x160),
                                       (long)*(int *)(param_1 + 0x140),auStack_40);
              if (iVar1 < 0) {
                if (_gnutls_log_level < 3) goto LAB_00177694;
                uVar2 = 0x68;
              }
              else {
                iVar1 = gnutls_buffer_append_data
                                  (auStack_60,auStack_40,
                                   *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x1c));
                if (iVar1 < 0) {
                  if (_gnutls_log_level < 3) goto LAB_00177694;
                  uVar2 = 0x6e;
                }
                else {
                  local_70[0] = local_58;
                  iVar1 = gnutls_pubkey_verify_data2
                                    (*param_3,*(undefined4 *)(param_6 + 2),param_2 | 0x30,local_70,
                                     param_5);
                  if (-1 < iVar1) {
                    iVar1 = 0;
                    goto LAB_00177694;
                  }
                  if (_gnutls_log_level < 3) goto LAB_00177694;
                  uVar2 = 0x7c;
                }
              }
            }
          }
        }
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13-sig.c","_gnutls13_handshake_verify_data",uVar2);
LAB_00177694:
        FUN_0015ce04(auStack_60);
        return iVar1;
      }
      if (2 < _gnutls_log_level) {
        uVar2 = 0x4c;
        goto LAB_001775b8;
      }
    }
    else {
      if (3 < _gnutls_log_level) {
        uVar2 = gnutls_pk_get_name();
        _gnutls_log(4,"HSK[%p]: certificate of %s cannot be combined with %s sig\n",param_1,uVar2,
                    *param_6);
      }
      if (2 < _gnutls_log_level) {
        uVar2 = 0x43;
LAB_001775b8:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13-sig.c","_gnutls13_handshake_verify_data",uVar2);
      }
    }
    iVar1 = -0x37;
  }
  return iVar1;
}

