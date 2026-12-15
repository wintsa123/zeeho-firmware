// 功能：功能未能确认；可见对 memcmp、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_00172220
// address: 0x172220
// body: available
// range: 0x172220-0x1724bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00172220(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  void *local_3c0;
  int local_3b8;
  undefined1 auStack_3b0 [8];
  undefined1 auStack_3a8 [8];
  undefined1 auStack_3a0 [124];
  undefined4 local_324;
  undefined4 local_1e0;
  undefined1 auStack_1d8 [8];
  undefined1 auStack_1d0 [132];
  undefined4 local_14c;
  undefined4 local_8;
  
  local_3c0 = (void *)0x0;
  local_3b8 = 0;
  FUN_00153b68(auStack_3b0);
  FUN_00153b68(auStack_1d8);
  local_324 = 2;
  local_1e0 = 4;
  local_14c = 2;
  local_8 = 4;
  iVar1 = FUN_00151ef4(auStack_3a0,&DAT_0020b44b,0x20);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) goto LAB_001722c8;
    uVar4 = 0x2b2;
  }
  else {
    iVar1 = FUN_00151ef4(auStack_3b0,&DAT_0020b475,0x20);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001722c8;
      uVar4 = 0x2b8;
    }
    else {
      iVar1 = FUN_00151ef4(auStack_3a8,&DAT_0020b495,0x20);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001722c8;
        uVar4 = 0x2be;
      }
      else {
        iVar1 = FUN_00151ef4(auStack_1d8,&DAT_0020b475,0x20);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001722c8;
          uVar4 = 0x2c4;
        }
        else {
          iVar1 = FUN_00151ef4(auStack_1d0,&DAT_0020b495,0x20);
          if (iVar1 < 0) {
            if (_gnutls_log_level < 3) goto LAB_001722c8;
            uVar4 = 0x2ca;
          }
          else {
            iVar1 = (*(code *)PTR_FUN_00282d10)(4,&local_3c0,auStack_3b0,auStack_1d8,0);
            if (iVar1 < 0) {
              if (_gnutls_log_level < 3) goto LAB_001722c8;
              uVar4 = 0x2d1;
            }
            else if (local_3b8 == 0x20) {
              iVar2 = memcmp(local_3c0,&DAT_0020b4b5,0x20);
              iVar1 = 0;
              if (iVar2 == 0) goto LAB_001722c8;
              iVar1 = -400;
              if (_gnutls_log_level < 3) goto LAB_001722c8;
              uVar4 = 0x2dd;
              iVar1 = -400;
            }
            else {
              iVar1 = -400;
              if (_gnutls_log_level < 3) goto LAB_001722c8;
              uVar4 = 0x2d7;
              iVar1 = -400;
            }
          }
        }
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-selftests-pk.c","test_ecdh",uVar4);
LAB_001722c8:
  FUN_00171f94(auStack_1d0);
  FUN_00171f94(auStack_1d8);
  FUN_00171f94(auStack_3a0);
  FUN_00171f94(auStack_3b0);
  FUN_00171f94(auStack_3a8);
  (*(code *)gnutls_free)(local_3c0);
  if (iVar1 == 0) {
    if (_gnutls_log_level < 2) {
      return 0;
    }
    pcVar3 = "ECDH self test succeeded\n";
  }
  else {
    if (_gnutls_log_level < 2) {
      return iVar1;
    }
    pcVar3 = "ECDH self test failed\n";
  }
  _gnutls_log(2,pcVar3);
  return iVar1;
}

