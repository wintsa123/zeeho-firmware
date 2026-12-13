// 功能：功能未能确认；可见对 _gnutls_log、_gnutls_buffer_init 的调用。
// rea decompile_all
// name: FUN_00173784
// address: 0x173784
// body: available
// range: 0x173784-0x1739ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00173784(long param_1,void *param_2,uint param_3,undefined8 param_4,undefined8 param_5,
                undefined8 param_6,undefined4 param_7,undefined8 param_8)

{
  int iVar1;
  code *pcVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined1 auStack_3a8 [8];
  undefined8 local_3a0;
  undefined8 local_390;
  undefined4 local_388;
  undefined1 auStack_384 [3];
  undefined1 auStack_381 [249];
  undefined1 auStack_288 [648];
  
  local_388 = 0x31736c74;
  auStack_384 = (undefined1  [3])0x2033;
  memset(auStack_381,0,0xf9);
  if (0xf9 < param_3) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","secrets.c","_tls13_expand_secret2",0x81);
    return -0x32;
  }
  _gnutls_buffer_init(auStack_3a8);
  iVar1 = FUN_0015ddac(auStack_3a8,0x10,param_7);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) goto LAB_001739a8;
    uVar4 = 0x87;
  }
  else {
    memcpy(auStack_384 + 2,param_2,(ulong)param_3);
    iVar1 = FUN_0015e31c(auStack_3a8,8,&local_388,param_3 + 6);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001739a8;
      uVar4 = 0x8e;
    }
    else {
      iVar1 = FUN_0015e31c(auStack_3a8,8,param_4,param_5);
      if (-1 < iVar1) {
        if (*(int *)(param_1 + 0x18) == 6) {
          nettle_hmac_sha256_set_key(auStack_288,0x20,param_6);
          pcVar3 = nettle_hmac_sha256_digest;
          pcVar2 = nettle_hmac_sha256_update;
          uVar4 = 0x20;
        }
        else {
          if (*(int *)(param_1 + 0x18) != 7) {
            iVar1 = -0x3b;
            if (_gnutls_log_level < 3) goto LAB_001739a8;
            uVar4 = 0xac;
            goto LAB_00173888;
          }
          nettle_hmac_sha384_set_key(auStack_288,0x30,param_6);
          uVar4 = 0x30;
          pcVar3 = nettle_hmac_sha384_digest;
          pcVar2 = nettle_hmac_sha512_update;
        }
        iVar1 = 0;
        nettle_hkdf_expand(auStack_288,pcVar2,pcVar3,uVar4,local_390,local_3a0,param_7,param_8);
        goto LAB_001739a8;
      }
      if (_gnutls_log_level < 3) goto LAB_001739a8;
      uVar4 = 0x94;
    }
  }
LAB_00173888:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","secrets.c","_tls13_expand_secret2",uVar4);
LAB_001739a8:
  FUN_0015ce04(auStack_3a8);
  return iVar1;
}

