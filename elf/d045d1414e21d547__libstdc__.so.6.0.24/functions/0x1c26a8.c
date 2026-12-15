// 功能：功能未能确认。
// rea decompile_all
// name: std::money_base::_S_construct_pattern
// address: 0x1c26a8
// body: available
// range: 0x1c26a8-0x1c2953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::money_base::_S_construct_pattern(char, char, char) */

uint std::money_base::_S_construct_pattern(char param_1,char param_2,char param_3)

{
  uint3 uVar1;
  long lVar2;
  undefined4 local_8;
  
  if (param_3 == '\x02') {
    if (param_2 == '\0') {
      if (param_1 == '\0') {
        local_8._0_2_ = 0x204;
      }
      else {
        local_8._0_2_ = 0x402;
      }
      local_8._0_3_ = CONCAT12(3,(undefined2)local_8);
      local_8 = (uint)(uint3)local_8;
    }
    else {
      if (param_1 == '\0') {
        local_8 = 0x20004;
      }
      else {
        local_8 = 0x40002;
      }
      local_8._0_2_ = CONCAT11(1,(undefined1)local_8);
      local_8 = CONCAT13(3,(uint3)local_8);
    }
  }
  else if ((byte)param_3 < 3) {
    if (param_2 == '\0') {
      if (param_1 == '\0') {
        uVar1 = 0x20403;
      }
      else {
        uVar1 = 0x40203;
      }
      local_8 = (uint)uVar1;
    }
    else {
      if (param_1 == '\0') {
        local_8 = 0x2000403;
      }
      else {
        local_8 = 0x4000203;
      }
      local_8._0_3_ = CONCAT12(1,(undefined2)local_8);
    }
  }
  else if (param_3 == '\x03') {
    if (param_1 == '\0') {
      if (param_2 == '\0') {
        local_8 = 0x20304;
      }
      else {
        local_8 = 0x2030104;
      }
    }
    else if (param_2 == '\0') {
      local_8 = 0x40203;
    }
    else {
      local_8 = 0x4010203;
    }
  }
  else if (param_3 == '\x04') {
    if (param_1 == '\0') {
      if (param_2 == '\0') {
        local_8 = 0x30204;
      }
      else {
        local_8 = 0x3020104;
      }
    }
    else if (param_2 == '\0') {
      local_8 = 0x40302;
    }
    else {
      local_8 = 0x4010302;
    }
  }
  else {
    for (lVar2 = 0; *(undefined1 *)((long)&local_8 + lVar2) = 0, lVar2 != 3; lVar2 = lVar2 + 1) {
    }
  }
  return local_8;
}

