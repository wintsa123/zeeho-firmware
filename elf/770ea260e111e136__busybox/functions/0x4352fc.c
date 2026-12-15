// 功能：功能未能确认；可见对 waitpid、sigfillset 的调用。
// rea decompile_all
// name: FUN_004352fc
// address: 0x4352fc
// body: available
// range: 0x4352fc-0x435513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


__pid_t FUN_004352fc(uint param_1,long param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  __pid_t _Var4;
  int iVar5;
  long lVar6;
  char cVar7;
  int *piVar8;
  long lVar9;
  uint local_84;
  sigset_t sStack_80;
  
  *(int *)(DAT_004be048 + 0x40) = *(int *)(DAT_004be048 + 0x40) + 1;
  lVar6 = DAT_004be048;
  if (param_1 == 2) {
    do {
      iVar3 = DAT_004bdfc4;
      *(undefined4 *)(lVar6 + 0x48) = 0;
      iVar5 = 1;
      if (iVar3 != 0) {
        iVar5 = 3;
      }
      _Var4 = waitpid(-1,(int *)&local_84,iVar5);
      if (_Var4 != 0) goto LAB_004353d8;
      sigfillset(&sStack_80);
      sigprocmask(2,&sStack_80,&sStack_80);
      while ((*(int *)(lVar6 + 0x48) == 0 && (*(int *)(lVar6 + 0x4c) == 0))) {
        sigsuspend(&sStack_80);
      }
      sigprocmask(2,&sStack_80,(sigset_t *)0x0);
    } while (*(int *)(lVar6 + 0x48) != 0);
  }
  else {
    param_1 = param_1 ^ 1;
    if (DAT_004bdfc4 != 0) {
      param_1 = param_1 | 2;
    }
    _Var4 = waitpid(-1,(int *)&local_84,param_1);
LAB_004353d8:
    if (0 < _Var4) {
      for (lVar6 = DAT_004bde80; lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x28)) {
        if (*(char *)(lVar6 + 0x20) != '\x02') {
          cVar7 = '\x02';
          piVar8 = *(int **)(lVar6 + 0x10);
          lVar9 = 0;
          piVar1 = piVar8 + (ulong)*(uint *)(lVar6 + 0x1c) * 4;
          do {
            if (*piVar8 == _Var4) {
              piVar8[1] = local_84;
              lVar9 = lVar6;
            }
            uVar2 = piVar8[1];
            if (uVar2 == 0xffffffff) {
              cVar7 = '\0';
            }
            else if ((cVar7 != '\0') && ((uVar2 & 0xff) == 0x7f)) {
              cVar7 = '\x01';
              *(uint *)(lVar6 + 0x18) = uVar2;
            }
            piVar8 = piVar8 + 4;
          } while (piVar8 < piVar1);
          if (lVar9 != 0) {
            if (((cVar7 != '\0') &&
                (*(byte *)(lVar9 + 0x21) = *(byte *)(lVar9 + 0x21) | 0x10,
                *(char *)(lVar9 + 0x20) != cVar7)) &&
               (*(char *)(lVar9 + 0x20) = cVar7, cVar7 == '\x01')) {
              FUN_004323e8(lVar9,0);
            }
            goto LAB_004354ac;
          }
        }
      }
      if ((local_84 & 0xff) != 0x7f) {
        DAT_004bdfdc = DAT_004bdfdc + -1;
      }
    }
  }
  lVar9 = 0;
LAB_004354ac:
  FUN_00432ef4();
  if (lVar9 != 0 && lVar9 == param_2) {
    iVar5 = FUN_00435240(&sStack_80,local_84,1);
    if (iVar5 != 0) {
      *(undefined1 *)((long)sStack_80.__val + (long)iVar5) = 10;
      *(undefined1 *)((long)sStack_80.__val + (long)(iVar5 + 1)) = 0;
      FUN_00435018(&sStack_80);
    }
  }
  return _Var4;
}

