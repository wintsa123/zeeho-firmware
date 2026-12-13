// 功能：功能未能确认；可见将 0 写入 DAT_004d0f64 的操作。
// rea decompile_all
// name: FUN_00446d0c
// address: 0x446d0c
// body: available
// range: 0x446d0c-0x44713f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00446d0c(void)

{
  int iVar1;
  
  if (DAT_004d0f64 == 0) {
    if (0 < DAT_004ce358) {
      FUN_0040b5b8("Tracing is already off, ignoring");
      FUN_0040b5b8(&DAT_0048a5f8);
    }
  }
  else {
    if (0 < DAT_004ce358) {
      FUN_0040b5b8("Stopping the trace");
      FUN_0040b5b8(&DAT_0048a5f8);
    }
    if (*(long *)(DAT_004d0e18 + 0x1a0) != 0) {
      (**(code **)(DAT_004d0e18 + 0x1a0))(1);
    }
    DAT_004d0f64 = 0;
    iVar1 = FUN_004098c4();
    if (iVar1 != 0) {
      iVar1 = FUN_00442720(DAT_004d1018,0);
      if (iVar1 != 0) {
        FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/tracepoint.c"
                     ,0xd6f,"Error clearing tracing variable in lib");
      }
    }
    DAT_004d0f78 = FUN_0044d33c();
    PTR_s_tnotrun_004cab78 = &DAT_0048b2c0;
    DAT_004d10a8 = 0;
    if (DAT_004d0f08 == (undefined4 *)0x0) {
      if (DAT_004d0f10 == 0) {
        if (DAT_004d0f14 == 0) {
          iVar1 = FUN_0042cbac();
          if (iVar1 == 0) {
            if (0 < DAT_004ce358) {
              FUN_0040b5b8("Stopping the trace because GDB disconnected");
              FUN_0040b5b8(&DAT_0048a5f8);
            }
            PTR_s_tnotrun_004cab78 = s_tdisconnected_0048b3c0;
          }
          else {
            if (0 < DAT_004ce358) {
              FUN_0040b5b8("Stopping the trace because of a tstop command");
              FUN_0040b5b8(&DAT_0048a5f8);
            }
            PTR_s_tnotrun_004cab78 = s_tstop_0048b400;
          }
        }
        else {
          if (0 < DAT_004ce358) {
            FUN_0040b5b8("Stopping the trace because of an expression eval error");
            FUN_0040b5b8(&DAT_0048a5f8);
          }
          PTR_s_tnotrun_004cab78 = (&PTR_s_terror_in_the_attic_004cab38)[DAT_004d0f14];
          DAT_004d10a8 = *DAT_004d0f18;
        }
      }
      else {
        if (0 < DAT_004ce358) {
          FUN_0040b5b8("Stopping the trace because the trace buffer is full");
          FUN_0040b5b8(&DAT_0048a5f8);
        }
        PTR_s_tnotrun_004cab78 = s_tfull_0048b350;
      }
    }
    else {
      if (0 < DAT_004ce358) {
        FUN_0040b5b8("Stopping the trace because tracepoint %d was hit %lu times",*DAT_004d0f08,
                     *(undefined8 *)(DAT_004d0f08 + 8));
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      PTR_s_tnotrun_004cab78 = s_tpasscount_0048b308;
      DAT_004d10a8 = *DAT_004d0f08;
    }
    DAT_004d0f08 = (undefined4 *)0x0;
    DAT_004d0f18 = (undefined4 *)0x0;
    FUN_00444998();
    iVar1 = FUN_004098c4();
    if (iVar1 != 0) {
      FUN_0044c9b8();
    }
    if (DAT_004d0ef0 != 0) {
      FUN_00428490(DAT_004d0ef0);
      DAT_004d0ef0 = 0;
    }
    if (DAT_004d0ef8 != 0) {
      FUN_00428490(DAT_004d0ef8);
      DAT_004d0ef8 = 0;
    }
    if (*(long *)(DAT_004d0e18 + 0x1a8) != 0) {
      (**(code **)(DAT_004d0e18 + 0x1a8))(1);
    }
  }
  return;
}

