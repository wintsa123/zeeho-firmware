// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0013c970
// address: 0x13c970
// body: available
// range: 0x13c970-0x13cb7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0013c970(void)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [280];
  
  FUN_0013c8b4(auStack_118,&DAT_00176e2c,0x10);
  FUN_0013c87c(auStack_118,auStack_128,&DAT_00176e3c);
  iVar1 = memcmp(auStack_128,&DAT_00176e4c,0x10);
  if (iVar1 == 0) {
    FUN_0013c898(auStack_118,auStack_128,auStack_128);
    iVar1 = memcmp(auStack_128,&DAT_00176e3c,0x10);
    if (iVar1 == 0) {
      FUN_0013c8b4(auStack_118,&DAT_00176e5c,0x18);
      FUN_0013c87c(auStack_118,auStack_128,&DAT_00176e3c);
      iVar1 = memcmp(auStack_128,&DAT_00176e74,0x10);
      if (iVar1 == 0) {
        FUN_0013c898(auStack_118,auStack_128,auStack_128);
        iVar1 = memcmp(auStack_128,&DAT_00176e3c,0x10);
        if (iVar1 == 0) {
          FUN_0013c8b4(auStack_118,&DAT_00176e84,0x20);
          FUN_0013c87c(auStack_118,auStack_128,&DAT_00176e3c);
          iVar1 = memcmp(auStack_128,&DAT_00176ea4,0x10);
          if (iVar1 == 0) {
            FUN_0013c898(auStack_118,auStack_128,auStack_128);
            iVar1 = memcmp(auStack_128,&DAT_00176e3c,0x10);
            if (iVar1 == 0) {
              pcVar2 = (char *)FUN_0011c4d0("CAMELLIA",FUN_0013c8b4,FUN_0013c87c,FUN_0013ccc0,0x31,
                                            0x10,0x114);
              if ((pcVar2 == (char *)0x0) &&
                 (pcVar2 = (char *)FUN_0011beb8("CAMELLIA",FUN_0013c8b4,FUN_0013c87c,FUN_0013cc34,
                                                0x32,0x10,0x114), pcVar2 == (char *)0x0)) {
                pcVar2 = (char *)FUN_0011c1d4("CAMELLIA",FUN_0013c8b4,FUN_0013c87c,FUN_0013cbb4,0x32
                                              ,0x10,0x114);
              }
            }
            else {
              pcVar2 = "CAMELLIA-256 test decryption failed.";
            }
          }
          else {
            pcVar2 = "CAMELLIA-256 test encryption failed.";
          }
        }
        else {
          pcVar2 = "CAMELLIA-192 test decryption failed.";
        }
      }
      else {
        pcVar2 = "CAMELLIA-192 test encryption failed.";
      }
    }
    else {
      pcVar2 = "CAMELLIA-128 test decryption failed.";
    }
  }
  else {
    pcVar2 = "CAMELLIA-128 test encryption failed.";
  }
  return pcVar2;
}

