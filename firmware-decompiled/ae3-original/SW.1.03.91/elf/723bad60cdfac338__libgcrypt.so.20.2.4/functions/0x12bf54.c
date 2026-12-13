// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0012bf54
// address: 0x12bf54
// body: available
// range: 0x12bf54-0x12c1bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0012bf54(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *__s2;
  int iVar4;
  long lVar5;
  undefined8 local_20;
  undefined8 local_18;
  undefined1 auStack_10 [16];
  
  local_20 = 0;
  local_18 = 0;
  if (param_1 == 2) {
    iVar4 = 0;
  }
  else {
    if (param_1 != 5) {
      FUN_00116020(0);
      FUN_00116020(local_18);
      return "no test data for this mode";
    }
    iVar4 = 1;
  }
  uVar1 = (&DAT_00172a34)[(long)iVar4 * 0x29];
  iVar2 = FUN_00115fd0(&local_20,7,uVar1,0);
  if ((iVar2 == 0) && (iVar2 = FUN_00115fd0(&local_18,7,uVar1,0), iVar2 == 0)) {
    lVar5 = (long)iVar4 * 0xa4;
    iVar2 = FUN_00116594(local_20,&UNK_00172a38 + lVar5,0x10);
    if ((iVar2 == 0) && (iVar2 = FUN_00116594(local_18,&UNK_00172a38 + lVar5,0x10), iVar2 == 0)) {
      iVar2 = FUN_00116718(local_20,&UNK_00172a48 + lVar5,0x10);
      if ((iVar2 == 0) && (iVar2 = FUN_00116718(local_18,&UNK_00172a48 + lVar5,0x10), iVar2 == 0)) {
        __s2 = (undefined4 *)(&UNK_00172a58 + lVar5);
        do {
          if (&DAT_00172ad8 + (long)iVar4 * 0x29 == __s2) {
            FUN_00116020();
            FUN_00116020(local_18);
            return (char *)0x0;
          }
          iVar2 = FUN_001160c0(local_20,auStack_10,0x10,__s2);
          if (iVar2 != 0) {
            FUN_00116020(local_20);
            FUN_00116020(local_18);
            return "encrypt command";
          }
          iVar2 = memcmp(auStack_10,__s2 + 4,0x10);
          if (iVar2 != 0) {
            FUN_00116020(local_20);
            FUN_00116020(local_18);
            return "encrypt mismatch";
          }
          iVar2 = FUN_00116340(local_18,auStack_10,0x10,__s2 + 4);
          if (iVar2 != 0) {
            FUN_00116020(local_20);
            FUN_00116020(local_18);
            return "decrypt command";
          }
          iVar2 = memcmp(auStack_10,__s2,0x10);
          __s2 = __s2 + 8;
        } while (iVar2 == 0);
        FUN_00116020(local_20);
        FUN_00116020(local_18);
        pcVar3 = "decrypt mismatch";
      }
      else {
        FUN_00116020(local_20);
        FUN_00116020(local_18);
        pcVar3 = "set IV";
      }
    }
    else {
      FUN_00116020(local_20);
      FUN_00116020(local_18);
      pcVar3 = "set key";
    }
  }
  else {
    FUN_00116020(local_20);
    FUN_00116020(local_18);
    pcVar3 = "open";
  }
  return pcVar3;
}

