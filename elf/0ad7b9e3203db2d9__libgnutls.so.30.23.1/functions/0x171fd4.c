// 功能：功能未能确认；可见对 memcmp、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_00171fd4
// address: 0x171fd4
// body: available
// range: 0x171fd4-0x17221f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00171fd4(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  void *local_3c0;
  int local_3b8;
  undefined1 auStack_3b0 [16];
  undefined1 auStack_3a0 [16];
  undefined1 auStack_390 [432];
  undefined4 local_1e0;
  undefined1 auStack_1d8 [24];
  undefined1 auStack_1c0 [440];
  undefined4 local_8;
  
  local_3c0 = (void *)0x0;
  local_3b8 = 0;
  FUN_00153b68(auStack_3b0);
  FUN_00153b68(auStack_1d8);
  local_1e0 = 3;
  local_8 = 3;
  iVar2 = FUN_00151ef4(auStack_3b0,&DAT_0020b40a,0xe);
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) goto LAB_0017206c;
    uVar4 = 0x252;
  }
  else {
    iVar2 = FUN_00151ef4(auStack_3a0,&DAT_0020b420,1);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) goto LAB_0017206c;
      uVar4 = 600;
    }
    else {
      iVar2 = FUN_00151ef4(auStack_390,&DAT_0020b421,0xe);
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) goto LAB_0017206c;
        uVar4 = 0x25e;
      }
      else {
        iVar2 = FUN_00151ef4(auStack_1c0,&DAT_0020b42f,0xe);
        if (iVar2 < 0) {
          if (_gnutls_log_level < 3) goto LAB_0017206c;
          uVar4 = 0x264;
        }
        else {
          iVar2 = (*(code *)PTR_FUN_00282d10)(3,&local_3c0,auStack_3b0,auStack_1d8,0);
          if (iVar2 < 0) {
            if (_gnutls_log_level < 3) goto LAB_0017206c;
            uVar4 = 0x26b;
          }
          else if (local_3b8 == 0xe) {
            iVar3 = memcmp(local_3c0,&DAT_0020b43d,0xe);
            iVar2 = 0;
            if (iVar3 == 0) goto LAB_0017206c;
            iVar2 = -400;
            if (_gnutls_log_level < 3) goto LAB_0017206c;
            uVar4 = 0x277;
            iVar2 = -400;
          }
          else {
            iVar2 = -400;
            if (_gnutls_log_level < 3) goto LAB_0017206c;
            uVar4 = 0x271;
            iVar2 = -400;
          }
        }
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-selftests-pk.c","test_dh",uVar4);
LAB_0017206c:
  FUN_00171f94(auStack_1c0);
  FUN_00171f94(auStack_3a0);
  FUN_00171f94(auStack_3b0);
  FUN_00171f94(auStack_390);
  (*(code *)gnutls_free)(local_3c0);
  if (iVar2 == 0) {
    if (_gnutls_log_level < 2) {
      return 0;
    }
    pcVar1 = "ECDH self test succeeded\n";
  }
  else {
    if (_gnutls_log_level < 2) {
      return iVar2;
    }
    pcVar1 = "ECDH self test failed\n";
  }
  _gnutls_log(2,pcVar1 + 2);
  return iVar2;
}

