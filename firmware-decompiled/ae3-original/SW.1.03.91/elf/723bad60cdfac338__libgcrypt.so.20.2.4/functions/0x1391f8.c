// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_001391f8
// address: 0x1391f8
// body: available
// range: 0x1391f8-0x1393a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_001391f8(void)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined *__s2;
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [528];
  
  __s2 = &DAT_001a7f9c;
  do {
    if (*(int *)(__s2 + -0x34) == 0) {
      pcVar2 = (char *)FUN_0011c4d0("SERPENT",FUN_001393a4,FUN_001391b0,FUN_00139544,0x19,0x10,0x210
                                   );
      if ((pcVar2 == (char *)0x0) &&
         (pcVar2 = (char *)FUN_0011beb8("SERPENT",FUN_001393a4,FUN_001391b0,FUN_001394d4,0x1a,0x10,
                                        0x210), pcVar2 == (char *)0x0)) {
        pcVar2 = (char *)FUN_0011c1d4("SERPENT",FUN_001393a4,FUN_001391b0,FUN_0013946c,0x1a,0x10,
                                      0x210);
      }
      return pcVar2;
    }
    uVar3 = FUN_00135650(auStack_210,__s2 + -0x30);
    FUN_00136e40(uVar3,__s2 + -0x10,auStack_220);
    iVar1 = memcmp(auStack_220,__s2,0x10);
    if (iVar1 != 0) {
      iVar1 = *(int *)(__s2 + -0x34);
      if (iVar1 == 0x18) {
        return "Serpent-192 test encryption failed.";
      }
      if (iVar1 == 0x20) {
        return "Serpent-256 test encryption failed.";
      }
      if (iVar1 == 0x10) {
        return "Serpent-128 test encryption failed.";
      }
    }
    FUN_00138044(auStack_210,__s2,auStack_220);
    iVar1 = memcmp(auStack_220,__s2 + -0x10,0x10);
    if (iVar1 != 0) {
      iVar1 = *(int *)(__s2 + -0x34);
      if (iVar1 == 0x18) {
        return "Serpent-192 test decryption failed.";
      }
      if (iVar1 == 0x20) {
        return "Serpent-256 test decryption failed.";
      }
      if (iVar1 == 0x10) {
        return "Serpent-128 test decryption failed.";
      }
    }
    __s2 = __s2 + 0x44;
  } while( true );
}

