// 功能：功能未能确认；可见对 fork、setpgid 的调用。
// rea decompile_all
// name: FUN_00437a88
// address: 0x437a88
// body: available
// range: 0x437a88-0x437bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


__pid_t FUN_00437a88(long param_1,long param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined1 uVar4;
  __pid_t __pid;
  int iVar5;
  undefined8 uVar6;
  __pid_t __pgid;
  
  __pid = fork();
  uVar4 = __pid == 0;
  if (__pid < 0) {
    if (param_1 != 0) {
      FUN_00433618(param_1);
    }
    __pid = FUN_00433874("can\'t fork: %m");
  }
  if ((bool)uVar4) {
    *(undefined4 *)(DAT_004be048 + 0x2f8) = 0;
    FUN_00436a04(param_1,param_2,param_3);
  }
  else if (param_1 == 0) {
    do {
      if (DAT_004bdfdc == 0) break;
      iVar5 = FUN_004352fc(0,0);
    } while (0 < iVar5);
    DAT_004bdfdc = DAT_004bdfdc + 1;
  }
  else {
    if (param_3 != 2) {
      if ((*(byte *)(param_1 + 0x21) >> 1 & 1) != 0) {
        if (*(int *)(param_1 + 0x1c) == 0) {
          __pgid = __pid;
        }
        else {
          __pgid = **(__pid_t **)(param_1 + 0x10);
        }
        setpgid(__pid,__pgid);
      }
      if (param_3 == 1) {
        *(__pid_t *)(DAT_004be048 + 0x308) = __pid;
        FUN_004323e8(param_1,1);
      }
    }
    uVar2 = *(uint *)(param_1 + 0x1c);
    *(uint *)(param_1 + 0x1c) = uVar2 + 1;
    lVar3 = (ulong)uVar2 * 0x10;
    lVar1 = *(long *)(param_1 + 0x10) + lVar3;
    *(__pid_t *)(*(long *)(param_1 + 0x10) + lVar3) = __pid;
    *(undefined4 *)(lVar1 + 4) = 0xffffffff;
    *(long *)(lVar1 + 8) = DAT_004be048 + 0x54;
    lVar3 = DAT_004be058;
    if ((DAT_004bdfc4 != 0) && (param_2 != 0)) {
      DAT_004bde68 = *(undefined8 *)(DAT_004be058 + 8);
      FUN_0043772c(param_2);
      uVar6 = FUN_00408bb4(*(undefined8 *)(lVar3 + 8));
      *(undefined8 *)(lVar1 + 8) = uVar6;
    }
  }
  return __pid;
}

