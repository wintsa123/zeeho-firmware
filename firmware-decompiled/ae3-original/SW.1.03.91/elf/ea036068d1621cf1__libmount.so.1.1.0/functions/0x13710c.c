// 功能：功能未能确认；可见对 sigemptyset、sigaction 的调用。
// rea decompile_all
// name: FUN_0013710c
// address: 0x13710c
// body: available
// range: 0x13710c-0x1372ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0013710c(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  ssize_t sVar6;
  size_t __nbytes;
  undefined2 *__buf;
  undefined2 local_150;
  undefined1 local_148;
  undefined1 local_147;
  timespec local_140;
  _union_1457 local_130;
  sigset_t sStack_128;
  undefined4 local_a8;
  sigaction sStack_98;
  
  sigemptyset(&sStack_128);
  local_130.sa_handler = (__sighandler_t)0x1;
  local_a8 = 0x10000000;
  iVar2 = sigaction(0xd,(sigaction *)&local_130,&sStack_98);
  local_147 = 0;
  if ((param_1 == 0x50) || (param_1 == 0x51)) {
    uVar4 = FUN_00136f88(iVar2);
    iVar2 = (int)uVar4;
    if (-1 < iVar2) {
      local_148 = (undefined1)param_1;
      FUN_00137060(uVar4,&local_148);
    }
    local_150 = (ushort)local_150._1_1_ << 8;
    if (-1 < iVar2) {
      local_140.tv_sec = CONCAT44(3,iVar2);
      do {
        iVar3 = poll((pollfd *)&local_140,1,1000);
        if (-1 < iVar3) {
          if ((iVar3 == 1) && ((local_140.tv_sec & 0x3000000000000U) != 0)) {
            __buf = &local_150;
            local_150 = 0;
            iVar3 = 0;
            __nbytes = 2;
            goto LAB_00137248;
          }
          break;
        }
        piVar5 = __errno_location();
      } while (*piVar5 == 4);
LAB_001371cc:
      close(iVar2);
    }
    sigaction(0xd,&sStack_98,(sigaction *)0x0);
    bVar1 = (char)local_150 == '\x06';
  }
  else {
    if (param_1 != 0x3f) {
      warnx("the plymouth request %c is not implemented",param_1);
    }
    bVar1 = false;
  }
  return bVar1;
LAB_00137248:
  sVar6 = read(iVar2,__buf,__nbytes);
  if (sVar6 < 1) {
    if (((sVar6 == 0) || (piVar5 = __errno_location(), *piVar5 != 0xb && *piVar5 != 4)) ||
       (4 < iVar3)) goto LAB_001371cc;
    iVar3 = iVar3 + 1;
    local_140.tv_sec = 0;
    local_140.tv_nsec = 250000000;
    nanosleep(&local_140,(timespec *)0x0);
    goto LAB_00137248;
  }
  __buf = (undefined2 *)((long)__buf + sVar6);
  __nbytes = __nbytes - sVar6;
  if (__nbytes == 0) goto LAB_001371cc;
  iVar3 = 0;
  goto LAB_00137248;
}

