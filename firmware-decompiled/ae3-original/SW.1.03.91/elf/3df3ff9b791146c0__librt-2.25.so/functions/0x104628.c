// 功能：功能未能确认；可见对 sigemptyset、CallSupervisor 的调用。
// rea decompile_all
// name: FUN_00104628
// address: 0x104628
// body: available
// range: 0x104628-0x10478b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a64b02825ea64ce625ada609c518fa827545952b269e1c1fe72bbee202d02b17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1046c0 to 0x101c30 <EXTERNAL>::pthread_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; This procedure reads bytes affected by the loader relocation at 0x115fb0 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104628(void)

{
  undefined8 uVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  int iVar6;
  undefined4 uVar7;
  sigset_t *psVar8;
  long lVar9;
  undefined8 *__arg;
  undefined1 *puVar10;
  undefined1 uStack0000000000000000;
  pthread_t pStack_108;
  sigset_t local_100;
  undefined1 auStack_80 [8];
  int local_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  sigemptyset(&local_100);
  local_100.__val[0] = local_100.__val[0] | 0x80000000;
LAB_00104678:
  do {
    iVar6 = (int)&local_100;
    if (*(int *)(lVar3 + -0x6f0) == 0) {
      CallSupervisor(0);
      psVar8 = &local_100;
      if ((sigset_t *)0xffffffffffffefff < &local_100 &&
          &uStack0000000000000000 != (undefined1 *)0xfffffffffffff100) {
        puVar4 = PTR_00115fb0;
        *(int *)(puVar4 + lVar3) = -iVar6;
        goto LAB_00104678;
      }
    }
    else {
      uVar7 = FUN_001048c8();
      CallSupervisor(0);
      puVar10 = auStack_80;
      psVar8 = &local_100;
      if ((sigset_t *)0xffffffffffffefff < &local_100 &&
          &uStack0000000000000000 != (undefined1 *)0xfffffffffffff100) {
        puVar4 = PTR_00115fb0;
        uVar2 = -iVar6;
        puVar10 = (undefined1 *)(ulong)uVar2;
        psVar8 = (sigset_t *)0xffffffffffffffff;
        *(uint *)(puVar4 + lVar3) = uVar2;
      }
      FUN_00104958(0x89,uVar7,puVar10,0,8);
      psVar8 = (sigset_t *)((ulong)psVar8 & 0xffffffff);
    }
    lVar5 = local_68;
    if (0 < (int)psVar8) {
      if (local_78 == -2) {
        pthread_mutex_lock((pthread_mutex_t *)&DAT_001162b8);
        for (lVar9 = DAT_001162f8; lVar9 != 0; lVar9 = *(long *)(lVar9 + 0x58)) {
          if (lVar5 == lVar9) {
            __arg = malloc(0x10);
            if (__arg != (undefined8 *)0x0) {
              uVar1 = *(undefined8 *)(lVar5 + 0x10);
              *__arg = *(undefined8 *)(lVar5 + 8);
              __arg[1] = uVar1;
              pthread_create(&pStack_108,(pthread_attr_t *)(lVar5 + 0x18),FUN_00104790,__arg);
            }
            break;
          }
        }
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_001162b8);
      }
      else if (local_78 == -6) {
                    /* WARNING: Subroutine does not return */
        pthread_exit((void *)0x0);
      }
    }
  } while( true );
}

