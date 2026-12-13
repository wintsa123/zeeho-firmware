// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0041251c
// address: 0x41251c
// body: available
// range: 0x41251c-0x41269f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041251c(long param_1,undefined2 param_2,uint param_3,uint param_4)

{
  char *pcVar1;
  code *pcVar2;
  
  (**(code **)(param_1 + 0x98))(param_1,"%u MHz",param_2);
  pcVar2 = *(code **)(param_1 + 0x98);
  if ((param_4 >> 0x13 & 1) == 0) {
    if ((param_3 & 0x880) == 0x880) {
      (*pcVar2)(param_1," FHSS");
    }
    if ((param_3 & 0x140) == 0x140) {
      if ((param_3 >> 0xe & 1) == 0) {
        if ((param_3 >> 0xf & 1) == 0) {
          pcVar1 = " 11a";
        }
        else {
          pcVar1 = " 11a/5Mhz";
        }
      }
      else {
        pcVar1 = " 11a/10Mhz";
      }
      (**(code **)(param_1 + 0x98))(param_1,pcVar1);
    }
    if (((param_3 & 0xc0) == 0xc0) || ((param_3 & 0x480) == 0x480)) {
      if ((param_3 >> 0xe & 1) == 0) {
        if ((param_3 >> 0xf & 1) == 0) {
          pcVar1 = " 11g";
        }
        else {
          pcVar1 = " 11g/5Mhz";
        }
      }
      else {
        pcVar1 = " 11g/10Mhz";
      }
LAB_00412610:
      (**(code **)(param_1 + 0x98))(param_1,pcVar1);
    }
    else if ((param_3 & 0xa0) == 0xa0) {
      pcVar1 = " 11b";
      goto LAB_00412610;
    }
    pcVar2 = *(code **)(param_1 + 0x98);
    if ((param_3 >> 4 & 1) != 0) {
      pcVar1 = " Turbo";
      goto LAB_0041255c;
    }
  }
  else {
    pcVar1 = " 11n";
LAB_0041255c:
    (*pcVar2)(param_1,pcVar1);
  }
  if ((param_3 >> 0x10 & 1) == 0) {
    if ((param_3 >> 0x12 & 1) == 0) {
      if ((param_3 >> 0x11 & 1) == 0) goto LAB_0041257c;
      pcVar1 = " ht/40+";
    }
    else {
      pcVar1 = " ht/40-";
    }
  }
  else {
    pcVar1 = " ht/20";
  }
  (**(code **)(param_1 + 0x98))(param_1,pcVar1);
LAB_0041257c:
                    /* WARNING: Could not recover jumptable at 0x00412598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
  return;
}

