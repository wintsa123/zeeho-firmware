// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::FilePos::FileErrorAddResult
// address: 0x312c20
// body: available
// range: 0x312c20-0x312de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::FilePos::FileErrorAddResult() */

undefined8 __thiscall ECSDK_MARKUP::FilePos::FileErrorAddResult(FilePos *this)

{
  int __errnum;
  undefined8 uVar1;
  int *piVar2;
  char *pcVar3;
  size_t sVar4;
  ulong uVar5;
  char *local_a8;
  ulong local_a0;
  undefined8 local_98 [2];
  char *local_88;
  size_t local_80;
  undefined8 local_78 [2];
  char acStack_68 [100];
  undefined1 local_4;
  
  piVar2 = __errno_location();
  __errnum = *piVar2;
  pcVar3 = strerror(__errnum);
  strncpy(acStack_68,pcVar3,100);
  local_a8 = (char *)local_98;
  local_4 = 0;
  sVar4 = strlen(acStack_68);
  FUN_0030b5f0(&local_a8,acStack_68,acStack_68 + sVar4);
  if ((int)local_a0 < 1) goto LAB_00312d44;
  if (*local_a8 != '\n' && *local_a8 != '\r') {
    uVar5 = 1;
    while ((int)uVar5 < (int)local_a0) {
      if (local_a8[uVar5] == '\n' || local_a8[uVar5] == '\r') {
        if (uVar5 < local_a0) {
          local_a0 = uVar5;
        }
        pcVar3 = local_a8 + local_a0;
        goto LAB_00312cd4;
      }
      uVar5 = uVar5 + 1;
    }
    goto LAB_00312d44;
  }
  pcVar3 = local_a8;
LAB_00312cd4:
  local_88 = (char *)local_78;
                    /* try { // try from 00312ce4 to 00312d63 has its CatchHandler @ 00312de8 */
  FUN_0030b5f0(&local_88,local_a8,pcVar3);
  uVar1 = local_98[0];
  pcVar3 = local_a8;
  if (local_88 == (char *)local_78) {
    local_a0 = local_80;
    if (local_80 != 0) {
      if (local_80 == 1) {
        *local_a8 = (char)local_78[0];
        local_a0 = local_80;
      }
      else {
        memcpy(local_a8,local_88,local_80);
        local_a0 = local_80;
      }
    }
    local_a8[local_a0] = '\0';
  }
  else {
    if (local_a8 != (char *)local_98) {
      local_a8 = local_88;
      local_a0 = local_80;
      local_98[0] = local_78[0];
      if (pcVar3 != (char *)0x0) {
        local_88 = pcVar3;
        local_78[0] = uVar1;
        goto LAB_00312d24;
      }
    }
    local_98[0] = local_78[0];
    local_a0 = local_80;
    local_a8 = local_88;
    local_88 = (char *)local_78;
  }
LAB_00312d24:
  local_80 = 0;
  *local_88 = '\0';
  if (local_88 != (char *)local_78) {
    operator_delete(local_88);
  }
LAB_00312d44:
  x_AddResult(this + 0x30,"file_error",local_a8,0x44,__errnum,0xffffffff);
  if (local_a8 != (char *)local_98) {
    operator_delete(local_a8);
  }
  return 0;
}

