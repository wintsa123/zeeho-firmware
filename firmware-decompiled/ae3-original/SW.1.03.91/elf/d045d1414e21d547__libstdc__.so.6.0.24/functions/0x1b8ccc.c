// 功能：功能未能确认；函数体调用了 FUN_001b19bc、FUN_001b8cac。
// rea decompile_all
// name: std::__num_base::_S_format_float
// address: 0x1b8ccc
// body: available
// range: 0x1b8ccc-0x1b8eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__num_base::_S_format_float(std::ios_base const&, char*, char) */

void std::__num_base::_S_format_float(ios_base *param_1,char *param_2,char param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  char *local_20;
  
  uVar2 = FUN_001b19bc(param_1);
  *param_2 = '%';
  iVar3 = FUN_001b8cac(uVar2,0x800);
  local_20 = param_2 + 1;
  if (iVar3 != 0) {
    local_20 = param_2 + 2;
    param_2[1] = '+';
  }
  iVar3 = FUN_001b8cac(uVar2,0x400);
  if (iVar3 != 0) {
    *local_20 = '#';
    local_20 = local_20 + 1;
  }
  iVar3 = FUN_001b8cac(uVar2,0x104);
  iVar4 = FUN_001b3880(4,0x100);
  if (iVar3 != iVar4) {
    pcVar1 = local_20 + 1;
    *local_20 = '.';
    local_20 = local_20 + 2;
    *pcVar1 = '*';
  }
  if (param_3 != '\0') {
    *local_20 = param_3;
    local_20 = local_20 + 1;
  }
  if (iVar3 == 4) {
    *local_20 = 'f';
  }
  else if (iVar3 == 0x100) {
    iVar3 = FUN_001b8cac(uVar2,0x4000);
    if (iVar3 == 0) {
      cVar5 = 'e';
    }
    else {
      cVar5 = 'E';
    }
    *local_20 = cVar5;
  }
  else {
    iVar4 = FUN_001b3880(4,0x100);
    if (iVar3 == iVar4) {
      iVar3 = FUN_001b8cac(uVar2,0x4000);
      if (iVar3 == 0) {
        cVar5 = 'a';
      }
      else {
        cVar5 = 'A';
      }
      *local_20 = cVar5;
    }
    else {
      iVar3 = FUN_001b8cac(uVar2,0x4000);
      if (iVar3 == 0) {
        cVar5 = 'g';
      }
      else {
        cVar5 = 'G';
      }
      *local_20 = cVar5;
    }
  }
  local_20 = local_20 + 1;
  *local_20 = '\0';
  return;
}

