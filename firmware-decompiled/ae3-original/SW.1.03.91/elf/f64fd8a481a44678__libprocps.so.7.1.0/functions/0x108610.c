// 功能：功能未能确认；可见对 exit、readproc 的调用。
// rea decompile_all
// name: readproctab2
// address: 0x108610
// body: available
// range: 0x108610-0x1088fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x108724 to 0x104120 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * readproctab2(code *param_1,code *param_2,long param_3)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong local_20;
  long local_10;
  ulong local_8;
  
  uVar5 = 0;
  lVar6 = 0;
  uVar7 = 0;
  uVar8 = 0;
  uVar10 = 0;
  lVar11 = 0;
  uVar13 = 0;
  lVar12 = 0;
  local_8 = 0;
  do {
    if (uVar5 == uVar10) {
      if (0x19999998 < uVar5) {
LAB_00108674:
        pcVar4 = "n_alloc";
        uVar8 = uVar5;
        goto LAB_00108708;
      }
      uVar5 = (uVar5 * 5 >> 2) + 0x1e;
      lVar6 = FUN_00104f44(lVar6,uVar5 * 0x410);
      memset((void *)(lVar6 + uVar10 * 0x410),0,(uVar5 - uVar10) * 0x410);
    }
    if (local_8 == uVar13) {
      if (0x19999998 < local_8) {
        pcVar4 = "n_proc_alloc";
        uVar8 = local_8;
LAB_00108708:
        (*(code *)xalloc_err_handler)("integer overflow in %s (%s=%zu)","readproctab2",pcVar4,uVar8)
        ;
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      local_8 = (local_8 * 5 >> 2) + 0x1e;
      lVar12 = FUN_00104f44(lVar12,local_8 * 8);
    }
    local_10 = readproc(param_3,lVar6 + uVar10 * 0x410);
    if (local_10 == 0) {
      DAT_0011ed9c = (undefined4)uVar13;
      DAT_0011eda0 = (undefined4)uVar7;
      DAT_0011ed80 = lVar12;
      DAT_0011ed88 = lVar12;
      DAT_0011ed90 = lVar11;
      DAT_0011ed98 = DAT_0011ed9c;
      if ((*(uint *)(param_3 + 0x50) >> 0xd & 1) != 0) {
        DAT_0011ed80 = lVar11;
        DAT_0011ed98 = DAT_0011eda0;
      }
      while (uVar5 = uVar13 - 1, uVar13 != 0) {
        *(long *)(lVar12 + uVar5 * 8) = lVar6 + *(long *)(lVar12 + uVar5 * 8) * 0x410;
        uVar13 = uVar5;
      }
      while (uVar5 = uVar7 - 1, uVar7 != 0) {
        *(long *)(lVar11 + uVar5 * 8) = lVar6 + *(long *)(lVar11 + uVar5 * 8) * 0x410;
        uVar7 = uVar5;
      }
      return &DAT_0011ed80;
    }
    iVar2 = (*param_1)();
    if (iVar2 != 0) {
      uVar1 = uVar13 + 1;
      uVar9 = uVar10 + 1;
      *(ulong *)(lVar12 + uVar13 * 8) = uVar10;
      lVar3 = lVar6;
      uVar10 = uVar9;
      uVar13 = uVar1;
      if ((*(uint *)(param_3 + 0x50) >> 0xd & 1) != 0) {
        while( true ) {
          lVar6 = lVar3;
          if (uVar5 == uVar9) {
            if (0x19999998 < uVar5) goto LAB_00108674;
            uVar5 = (uVar5 * 5 >> 2) + 0x1e;
            lVar6 = FUN_00104f44(lVar3,uVar5 * 0x410);
            local_10 = lVar6 + (local_10 - lVar3);
            memset((void *)(lVar6 + uVar9 * 0x410),0,(uVar5 - uVar9) * 0x410);
          }
          if (uVar8 == uVar7) {
            if (0x19999998 < uVar8) {
              pcVar4 = "n_task_alloc";
              goto LAB_00108708;
            }
            uVar8 = (uVar8 * 5 >> 2) + 1;
            lVar11 = FUN_00104f44(lVar11,uVar8 * 8);
          }
          lVar3 = readtask(param_3,local_10,lVar6 + uVar9 * 0x410);
          uVar10 = uVar9;
          if (lVar3 == 0) break;
          iVar2 = (*param_2)();
          lVar3 = lVar6;
          if (iVar2 != 0) {
            *(ulong *)(lVar11 + uVar7 * 8) = uVar9;
            uVar9 = uVar9 + 1;
            uVar7 = uVar7 + 1;
          }
        }
      }
    }
  } while( true );
}

