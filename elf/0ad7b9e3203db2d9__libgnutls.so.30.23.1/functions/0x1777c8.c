// 功能：功能未能确认；可见对 _gnutls_log、_gnutls_buffer_init 的调用。
// rea decompile_all
// name: FUN_001777c8
// address: 0x1777c8
// body: available
// range: 0x1777c8-0x177a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001777c8(long param_1,undefined8 param_2,long param_3,undefined8 *param_4,undefined8 param_5
                ,undefined8 *param_6)

{
  int iVar1;
  undefined8 uVar2;
  void *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [8];
  void *local_58;
  long local_48;
  undefined1 auStack_40 [64];
  
  if ((param_6 == (undefined8 *)0x0) || (*(int *)((long)param_6 + 0x24) == 0)) {
    if (_gnutls_log_level < 3) {
      return -0x37;
    }
    uVar2 = 0x94;
LAB_00177814:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13-sig.c","_gnutls13_handshake_sign_data",uVar2);
    return -0x37;
  }
  if ((*(int *)(param_3 + 4) != *(int *)((long)param_6 + 0x14)) &&
     ((*(int *)((long)param_6 + 0x1c) == 0 ||
      (*(int *)(param_3 + 4) != *(int *)((long)param_6 + 0x1c))))) {
    if (_gnutls_log_level < 3) {
      return -0x37;
    }
    uVar2 = 0x97;
    goto LAB_00177814;
  }
  if (3 < _gnutls_log_level) {
    _gnutls_log(4,"HSK[%p]: signing TLS 1.3 handshake data: using %s and PRF: %s\n",param_1,*param_6
                ,**(undefined8 **)(param_1 + 0x18));
  }
  _gnutls_buffer_init(auStack_60);
  iVar1 = FUN_0015cf9c(auStack_60,0x40);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) goto LAB_00177928;
    uVar2 = 0xa1;
  }
  else {
    memset(local_58,0x20,0x40);
    local_48 = local_48 + 0x40;
    iVar1 = gnutls_buffer_append_data(auStack_60,*param_4,*(undefined4 *)(param_4 + 1));
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_00177928;
      uVar2 = 0xaa;
    }
    else {
      iVar1 = gnutls_buffer_append_data(auStack_60,&DAT_0020d94b,1);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) goto LAB_00177928;
        uVar2 = 0xb0;
      }
      else {
        iVar1 = gnutls_hash_fast(*(undefined4 *)(*(long *)(param_1 + 0x18) + 0x18),
                                 *(undefined8 *)(param_1 + 0x160),*(undefined8 *)(param_1 + 0x170),
                                 auStack_40);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) goto LAB_00177928;
          uVar2 = 0xb9;
        }
        else {
          iVar1 = gnutls_buffer_append_data
                            (auStack_60,auStack_40,*(undefined4 *)(*(long *)(param_1 + 0x18) + 0x1c)
                            );
          if (iVar1 < 0) {
            if (_gnutls_log_level < 3) goto LAB_00177928;
            uVar2 = 0xbf;
          }
          else {
            local_70 = local_58;
            local_68 = (undefined4)local_48;
            iVar1 = gnutls_privkey_sign_data2
                              (param_3,*(undefined4 *)(param_6 + 2),0,&local_70,param_5);
            if (-1 < iVar1) {
              iVar1 = 0;
              goto LAB_00177928;
            }
            if (_gnutls_log_level < 3) goto LAB_00177928;
            uVar2 = 200;
          }
        }
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13-sig.c","_gnutls13_handshake_sign_data",uVar2);
LAB_00177928:
  FUN_0015ce04(auStack_60);
  return iVar1;
}

