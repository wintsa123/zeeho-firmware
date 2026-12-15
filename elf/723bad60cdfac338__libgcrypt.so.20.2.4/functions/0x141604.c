// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00141604
// address: 0x141604
// body: available
// range: 0x141604-0x1418ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00141604(void)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  long lVar5;
  undefined1 auStack_368 [127];
  char local_2e9;
  undefined1 auStack_2e0 [152];
  byte local_248 [584];
  
  FUN_001414b0(auStack_2e0,&DAT_001a8b88,0x20);
  FUN_001413e0(auStack_2e0,&DAT_0017f2e2,8);
  local_2e9 = '\0';
  FUN_00141278(auStack_2e0,auStack_368,&DAT_0017f2ea,0x7f);
  iVar2 = memcmp(auStack_368,&DAT_0017f369,0x7f);
  if (iVar2 == 0) {
    if (local_2e9 == '\0') {
      FUN_001414b0(auStack_2e0,&DAT_001a8b88,0x20);
      FUN_001413e0(auStack_2e0,&DAT_0017f2e2,8);
      FUN_00141278(auStack_2e0,auStack_368,auStack_368,0x7f);
      iVar2 = memcmp(auStack_368,&DAT_0017f2ea,0x7f);
      if (iVar2 == 0) {
        lVar5 = 0;
        do {
          local_248[lVar5] = (byte)lVar5;
          lVar5 = lVar5 + 1;
        } while (lVar5 != 0x244);
        FUN_001414b0(auStack_2e0,&DAT_001a8b88,0x20);
        FUN_001413e0(auStack_2e0,&DAT_0017f2e2,8);
        FUN_00141278(auStack_2e0,local_248,local_248,0x244);
        FUN_001414b0(auStack_2e0,&DAT_001a8b88,0x20);
        FUN_001413e0(auStack_2e0,&DAT_0017f2e2,8);
        FUN_00141278(auStack_2e0,local_248,local_248,1);
        FUN_00141278(auStack_2e0,local_248 + 1,local_248 + 1,0x242);
        FUN_00141278(auStack_2e0,local_248 + 0x243,local_248 + 0x243,1);
        lVar5 = 0;
        do {
          pbVar1 = local_248 + lVar5;
          uVar3 = (uint)lVar5;
          lVar5 = lVar5 + 1;
          if ((uint)*pbVar1 != (uVar3 & 0xff)) {
            return "ChaCha20 encryption test 2 failed.";
          }
        } while (lVar5 != 0x244);
        lVar5 = 0;
        FUN_001414b0(auStack_2e0,&DAT_001a8b88,0x20);
        FUN_001413e0(auStack_2e0,&DAT_0017f2e2,8);
        do {
          pbVar1 = local_248 + lVar5;
          lVar5 = lVar5 + 1;
          FUN_00141278(auStack_2e0,pbVar1,pbVar1,1);
        } while (lVar5 != 0x244);
        FUN_001414b0(auStack_2e0,&DAT_001a8b88,0x20);
        FUN_001413e0(auStack_2e0,&DAT_0017f2e2,8);
        FUN_00141278(auStack_2e0,local_248,local_248,0x244);
        lVar5 = 0;
        do {
          pbVar1 = local_248 + lVar5;
          uVar3 = (uint)lVar5;
          lVar5 = lVar5 + 1;
          if ((uint)*pbVar1 != (uVar3 & 0xff)) {
            return "ChaCha20 encryption test 3 failed.";
          }
        } while (lVar5 != 0x244);
        pcVar4 = (char *)0x0;
      }
      else {
        pcVar4 = "ChaCha20 decryption test 1 failed.";
      }
    }
    else {
      pcVar4 = "ChaCha20 wrote too much.";
    }
  }
  else {
    pcVar4 = "ChaCha20 encryption test 1 failed.";
  }
  return pcVar4;
}

