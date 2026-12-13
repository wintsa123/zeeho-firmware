// 功能：功能未能确认；函数体调用了 FUN_001ee138。
// rea decompile_all
// name: cbc_crypt
// address: 0x1edb90
// body: available
// range: 0x1edb90-0x1edceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int cbc_crypt(char *__key,char *__buf,uint __len,uint __mode,char *__ivec)

{
  uint uVar1;
  int iVar2;
  char local_30;
  char local_2f;
  char local_2e;
  char local_2d;
  char local_2c;
  char local_2b;
  char local_2a;
  char local_29;
  uint local_28;
  undefined4 local_24;
  char local_20;
  char local_1f;
  char local_1e;
  char local_1d;
  char local_1c;
  char local_1b;
  char local_1a;
  char local_19;
  
  local_20 = *__ivec;
  local_1f = __ivec[1];
  local_1e = __ivec[2];
  local_1d = __ivec[3];
  local_1c = __ivec[4];
  local_1b = __ivec[5];
  local_19 = __ivec[7];
  local_1a = __ivec[6];
  local_24 = 0;
  if (__len < 0x2001 && (__len & 7) == 0) {
    local_30 = *__key;
    local_2f = __key[1];
    local_2e = __key[2];
    local_2d = __key[3];
    local_2c = __key[4];
    local_2b = __key[5];
    local_2a = __key[6];
    local_29 = __key[7];
    local_28 = __mode & 1;
    iVar2 = FUN_001ee138(__buf,__len,&local_30);
    if (iVar2 == 0) {
      uVar1 = 2;
    }
    else {
      uVar1 = (uint)((__mode & 2) == 0);
    }
  }
  else {
    uVar1 = 3;
  }
  *__ivec = local_20;
  __ivec[1] = local_1f;
  __ivec[2] = local_1e;
  __ivec[3] = local_1d;
  __ivec[4] = local_1c;
  __ivec[5] = local_1b;
  __ivec[6] = local_1a;
  __ivec[7] = local_19;
  return uVar1;
}

