// 功能：功能未能确认；可见对 kill、sigemptyset 的调用。
// rea decompile_all
// name: kill_pid
// address: 0x43aa24
// body: available
// range: 0x43aa24-0x43ac1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int kill_pid(int param_1,int param_2,int param_3)

{
  int __pgrp;
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  bool bVar5;
  int local_104;
  sigset_t sStack_100;
  sigset_t sStack_80;
  
  if (param_1 < -1) {
    param_1 = -param_1;
    bVar5 = true;
  }
  else {
    if (param_3 == 0) {
      iVar1 = kill(param_1,param_2);
      return iVar1;
    }
    bVar5 = false;
  }
  sigemptyset(&sStack_100);
  sigaddset(&sStack_100,0x11);
  sigemptyset(&sStack_80);
  sigprocmask(0,&sStack_100,&sStack_80);
  lVar2 = FUN_004387f4(param_1,0,&local_104);
  iVar1 = shell_pgrp;
  if (local_104 == -1) {
LAB_0043aad0:
    iVar1 = killpg(param_1,param_2);
  }
  else {
    lVar3 = *(long *)(jobs + (long)local_104 * 8);
    *(uint *)(lVar3 + 0x18) = *(uint *)(lVar3 + 0x18) & 0xfffffffd;
    __pgrp = *(int *)(lVar3 + 0x10);
    if (bVar5) {
      if (__pgrp == iVar1) goto LAB_0043aad0;
    }
    else if (__pgrp == iVar1) {
      puVar4 = *(undefined8 **)(lVar3 + 8);
      do {
        if ((*(int *)(puVar4 + 2) == 1) || (*(char *)((long)puVar4 + 0xc) == '\x7f')) {
          kill(*(__pid_t *)(puVar4 + 1),param_2);
          if ((*(int *)(puVar4 + 2) == 0) && (param_2 == 0xf || param_2 == 1)) {
            kill(*(__pid_t *)(puVar4 + 1),0x12);
          }
          puVar4 = (undefined8 *)*puVar4;
        }
        iVar1 = 0;
      } while (*(undefined8 **)(*(long *)(jobs + (long)local_104 * 8) + 8) != puVar4);
      goto LAB_0043ab5c;
    }
    iVar1 = killpg(__pgrp,param_2);
    if (lVar2 != 0) {
      lVar2 = *(long *)(jobs + (long)local_104 * 8);
      if ((*(int *)(lVar2 + 0x14) == 2) && (param_2 == 0xf || param_2 == 1)) {
        killpg(*(__pid_t *)(lVar2 + 0x10),0x12);
      }
      if ((*(int *)(*(long *)(jobs + (long)local_104 * 8) + 0x14) == 2) && (param_2 == 0x12)) {
        FUN_004388dc();
        lVar2 = *(long *)(jobs + (long)local_104 * 8);
        *(uint *)(lVar2 + 0x18) = *(uint *)(lVar2 + 0x18) & 0xfffffffe | 2;
      }
    }
  }
LAB_0043ab5c:
  sigprocmask(2,&sStack_80,(sigset_t *)0x0);
  return iVar1;
}

