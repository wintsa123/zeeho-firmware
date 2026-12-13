// 功能：功能未能确认；可见对 dbgprintf、open64 的调用。
// rea decompile_all
// name: FUN_00428d80
// address: 0x428d80
// body: available
// range: 0x428d80-0x428f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00428d80(long param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined1 auStack_400 [8];
  undefined8 local_3f8;
  
  uVar5 = *(int *)(param_1 + 0x24) - 1;
  if (uVar5 < 4) {
    uVar5 = *(uint *)(&DAT_0045d650 + (ulong)uVar5 * 4);
  }
  else {
    uVar5 = 0;
  }
  if (*(int *)(param_1 + 0x10) == 3) {
    if (Debug != 0) {
      dbgprintf("Note: stream \'%s\' is a named pipe, open with O_NONBLOCK\n",
                *(undefined8 *)(param_1 + 0x88));
    }
    uVar5 = uVar5 | 0x800;
  }
  iVar2 = open64(*(char **)(param_1 + 0x88),uVar5,(ulong)*(uint *)(param_1 + 0x28));
  *(int *)(param_1 + 0x74) = iVar2;
  if (Debug != 0) {
    dbgprintf("file \'%s\' opened as #%d with mode %d\n",*(undefined8 *)(param_1 + 0x88),iVar2,
              *(undefined4 *)(param_1 + 0x28));
  }
  if (*(int *)(param_1 + 0x74) == -1) {
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    rs_strerror_r(iVar1,auStack_400,0x400);
    if (Debug != 0) {
      dbgoprint(param_1,"open error %d, file \'%s\': %s\n",*piVar4,*(undefined8 *)(param_1 + 0x88),
                auStack_400);
    }
    iVar2 = -0x981;
    if (iVar1 == 2) {
      iVar2 = -0x7f8;
    }
  }
  else {
    if (*(int *)(param_1 + 0x24) == 1) {
      iVar2 = FUN_00457628(*(int *)(param_1 + 0x74),auStack_400);
      if (iVar2 == -1) {
        if (Debug != 0) {
          dbgprintf("Error: cannot obtain inode# for file %s\n",*(undefined8 *)(param_1 + 0x88));
        }
        return -0x7eb;
      }
      *(undefined8 *)(param_1 + 0x80) = local_3f8;
    }
    iVar2 = strcmp(*(char **)(param_1 + 0x88),"/dev/console");
    if ((iVar2 == 0) || (iVar2 = isatty(*(int *)(param_1 + 0x74)), iVar2 != 0)) {
      if (Debug != 0) {
        dbgprintf("file %d is a tty-type file\n",*(undefined4 *)(param_1 + 0x74));
      }
      *(undefined1 *)(param_1 + 0x260) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x260) = 0;
    }
    if (*(long *)(param_1 + 0x198) == 0) {
      iVar2 = 0;
    }
    else {
      uVar3 = 0x77;
      if (*(int *)(param_1 + 0x24) == 1) {
        uVar3 = 0x72;
      }
      iVar2 = (**(code **)(*(long *)(param_1 + 0x198) + 0x20))
                        (*(undefined8 *)(param_1 + 0x1a0),*(undefined8 *)(param_1 + 0x88),
                         param_1 + 0x1a8,uVar3);
      if (iVar2 == 0) {
        (**(code **)(*(long *)(param_1 + 0x198) + 0x50))
                  (*(undefined8 *)(param_1 + 0x1a8),*(undefined1 *)(param_1 + 0x40));
      }
    }
  }
  return iVar2;
}

