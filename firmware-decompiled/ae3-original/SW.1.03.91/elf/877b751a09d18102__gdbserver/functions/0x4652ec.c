// 功能：功能未能确认；可见将 param_1 写入 DAT_004ce700 的操作。
// rea decompile_all
// name: FUN_004652ec
// address: 0x4652ec
// body: available
// range: 0x4652ec-0x465717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004652ec(long param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  lVar3 = FUN_00425044(param_1);
  lVar4 = FUN_004252ec(param_1);
  if (*(long *)(lVar4 + 0x48) == 0) {
    uVar5 = 0;
  }
  else if (*(int *)(lVar3 + 0x10) == 0) {
    if (DAT_004ce358 != 0) {
      uVar6 = FUN_0045c98c(param_1);
      FUN_0040b5b8("Need step over [LWP %ld]? Ignoring, not stopped\n",uVar6);
    }
    uVar5 = 0;
  }
  else if (*(int *)(param_1 + 0x28) == 2) {
    if (DAT_004ce358 != 0) {
      uVar6 = FUN_0045c98c(param_1);
      FUN_0040b5b8("Need step over [LWP %ld]? Ignoring, should remain stopped\n",uVar6);
    }
    uVar5 = 0;
  }
  else {
    if (*(int *)(lVar3 + 0xc) < 0) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                   ,0x1257,"%s: Assertion `%s\' failed.","bool need_step_over_p(thread_info*)",
                   "lwp->suspended >= 0");
    }
    if (*(int *)(lVar3 + 0xc) == 0) {
      if (*(int *)(lVar3 + 0x50) == 0) {
        lVar4 = FUN_0045d904(lVar3);
        if (lVar4 == *(long *)(lVar3 + 0x48)) {
          iVar2 = FUN_0045cb94();
          if (((iVar2 == 0) || (*(long *)(lVar3 + 0x90) == 0)) ||
             (iVar2 = FUN_004645b8(lVar3), iVar2 == 0)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          uVar6 = DAT_004ce700;
          if (bVar1) {
            if (DAT_004ce358 != 0) {
              uVar6 = FUN_0045c98c(param_1);
              FUN_0040b5b8("Need step over [LWP %ld]? Ignoring, has pending signals.\n",uVar6);
            }
            uVar5 = 0;
          }
          else {
            DAT_004ce700 = param_1;
            iVar2 = FUN_00429a28(lVar4);
            if ((iVar2 == 0) && (iVar2 = FUN_004278c0(lVar4), iVar2 == 0)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (bVar1) {
              iVar2 = FUN_00428f3c(lVar4);
              if (((iVar2 == 0) || (iVar2 = FUN_00428bec(lVar4), iVar2 == 0)) ||
                 (iVar2 = FUN_00428dd8(lVar4), iVar2 == 0)) {
                bVar1 = false;
              }
              else {
                bVar1 = true;
              }
              if (bVar1) {
                if (DAT_004ce358 != 0) {
                  uVar5 = FUN_0045c98c(param_1);
                  uVar7 = FUN_0044d914(lVar4);
                  FUN_0040b5b8("Need step over [LWP %ld]? yes, but found GDB breakpoint at 0x%s; skipping step over\n"
                               ,uVar5,uVar7);
                }
                uVar5 = 0;
                DAT_004ce700 = uVar6;
              }
              else {
                if (DAT_004ce358 != 0) {
                  uVar5 = FUN_0045c98c(param_1);
                  uVar7 = FUN_0044d914(lVar4);
                  FUN_0040b5b8("Need step over [LWP %ld]? yes, found breakpoint at 0x%s\n",uVar5,
                               uVar7);
                }
                uVar5 = 1;
                DAT_004ce700 = uVar6;
              }
            }
            else {
              DAT_004ce700 = uVar6;
              if (DAT_004ce358 != 0) {
                uVar6 = FUN_0045c98c(param_1);
                uVar5 = FUN_0044d914(lVar4);
                FUN_0040b5b8("Need step over [LWP %ld]? No, no breakpoint found at 0x%s\n",uVar6,
                             uVar5);
              }
              uVar5 = 0;
            }
          }
        }
        else {
          if (DAT_004ce358 != 0) {
            uVar6 = FUN_0045c98c(param_1);
            uVar5 = FUN_0044d914(*(undefined8 *)(lVar3 + 0x48));
            uVar7 = FUN_0044d914(lVar4);
            FUN_0040b5b8("Need step over [LWP %ld]? Cancelling, PC was changed. Old stop_pc was 0x%s, PC is now 0x%s\n"
                         ,uVar6,uVar5,uVar7);
          }
          uVar5 = 0;
        }
      }
      else {
        if (DAT_004ce358 != 0) {
          uVar6 = FUN_0045c98c(param_1);
          FUN_0040b5b8("Need step over [LWP %ld]? Ignoring, has pending status.\n",uVar6);
        }
        uVar5 = 0;
      }
    }
    else {
      if (DAT_004ce358 != 0) {
        uVar6 = FUN_0045c98c(param_1);
        FUN_0040b5b8("Need step over [LWP %ld]? Ignoring, suspended\n",uVar6);
      }
      uVar5 = 0;
    }
  }
  return uVar5;
}

