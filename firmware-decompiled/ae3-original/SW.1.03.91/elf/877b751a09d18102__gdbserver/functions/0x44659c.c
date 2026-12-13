// 功能：功能未能确认；可见将 0 写入 DAT_004d0f08 的操作。
// rea decompile_all
// name: FUN_0044659c
// address: 0x44659c
// body: available
// range: 0x44659c-0x446d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044659c(char *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  local_20 = 0;
  if (0 < DAT_004ce358) {
    FUN_0040b5b8("Starting the trace");
    FUN_0040b5b8(&DAT_0048a5f8);
  }
  if (*(long *)(DAT_004d0e18 + 0x1a0) != 0) {
    (**(code **)(DAT_004d0e18 + 0x1a0))(0);
  }
  if (*(long *)(DAT_004d0e18 + 0x1b0) != 0) {
    (**(code **)(DAT_004d0e18 + 0x1b0))();
  }
  if (*(long *)(DAT_004d0e18 + 0x1a0) != 0) {
    (**(code **)(DAT_004d0e18 + 0x1a0))(1);
  }
  iVar2 = FUN_004098c4();
  if (iVar2 != 0) {
    FUN_0044c804();
  }
  local_10 = 0;
  local_18 = 0;
  *param_1 = '\0';
  iVar2 = FUN_004098c4();
  uVar4 = DAT_004d1080;
  if (iVar2 != 0) {
    if (*(long *)(DAT_004d0e18 + 0x260) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(DAT_004d0e18 + 0x260))();
    }
    iVar2 = FUN_00442720(uVar4,uVar3);
    if (iVar2 != 0) {
      FUN_0040d4f4("Error setting ipa_tdesc_idx variable in lib");
    }
  }
  iVar2 = FUN_004098c4();
  if (iVar2 != 0) {
    FUN_004426ec(DAT_004d1010,0);
  }
  local_8 = DAT_004d0f00;
  do {
    if (local_8 == 0) {
LAB_00446a8c:
      if (local_8 == 0) {
        DAT_004d0f08 = 0;
        DAT_004d0f10 = 0;
        DAT_004d0f14 = 0;
        DAT_004d0f18 = 0;
        DAT_004d0f70 = FUN_0044d33c();
        DAT_004d0f64 = 1;
        iVar2 = FUN_004098c4();
        if (iVar2 != 0) {
          iVar2 = FUN_00442720(DAT_004d1018,1);
          if (iVar2 != 0) {
            FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/tracepoint.c"
                         ,0xd2c,"Error setting tracing variable in lib");
          }
          iVar2 = FUN_004426ec(DAT_004d0ff8,0);
          if (iVar2 != 0) {
            FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/tracepoint.c"
                         ,0xd33,"Error clearing stopping_tracepoint variable in lib");
          }
          iVar2 = FUN_00442720(DAT_004d0ff0,0);
          if (iVar2 != 0) {
            FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/tracepoint.c"
                         ,0xd3a,"Error clearing trace_buffer_is_full variable in lib");
          }
          DAT_004d0ef0 = FUN_004281e0(DAT_004d0fd8,FUN_00447140);
          if (DAT_004d0ef0 == 0) {
            FUN_0040d4f4("Error setting stop_tracing breakpoint");
          }
          DAT_004d0ef8 = FUN_004281e0(DAT_004d0fe0,FUN_00447184);
          if (DAT_004d0ef8 == 0) {
            FUN_0040d4f4("Error setting flush_trace_buffer breakpoint");
          }
        }
        if (*(long *)(DAT_004d0e18 + 0x1a8) != 0) {
          (**(code **)(DAT_004d0e18 + 0x1a8))(1);
        }
        FUN_0042e538(param_1);
      }
      else {
        FUN_00444998();
        if (*param_1 == '\0') {
          FUN_0042e574(param_1);
        }
        if (*(long *)(DAT_004d0e18 + 0x1a8) != 0) {
          (**(code **)(DAT_004d0e18 + 0x1a8))(1);
        }
      }
      return;
    }
    *(undefined8 *)(local_8 + 0x40) = 0;
    *(undefined8 *)(local_8 + 0x48) = 0;
    if (*(int *)(local_8 + 0x10) == 0) {
      uVar4 = FUN_004281e0(*(undefined8 *)(local_8 + 8),FUN_00442600);
      *(undefined8 *)(local_8 + 200) = uVar4;
    }
    else if ((*(int *)(local_8 + 0x10) == 1) || (*(int *)(local_8 + 0x10) == 2)) {
      iVar2 = FUN_00442458(param_1);
      if (iVar2 != 0) {
        if (0 < DAT_004ce358) {
          if (*(int *)(local_8 + 0x10) == 2) {
            pcVar5 = "static";
          }
          else {
            pcVar5 = "fast";
          }
          FUN_0040b5b8("Requested a %s tracepoint, but fast tracepoints aren\'t supported.",pcVar5);
          FUN_0040b5b8(&DAT_0048a5f8);
        }
        goto LAB_00446a8c;
      }
      if (*(int *)(local_8 + 0x10) == 1) {
        if ((DAT_004cb55c == 0) || (iVar2 = FUN_00409d90(1), iVar2 == 0)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if ((local_10 == 0) || (*(long *)(local_10 + 8) != *(long *)(local_8 + 8))) {
          if (bVar1) {
            iVar2 = FUN_0044c344(local_8);
          }
          else {
            FUN_0044c0e8(local_8);
            iVar2 = FUN_00446164(local_8,param_1);
          }
          if (iVar2 == 0) {
            local_10 = local_8;
          }
        }
        else {
          if (bVar1) {
            FUN_0044c344(local_8);
          }
          else {
            FUN_0044c0e8(local_8);
          }
          FUN_00446088(local_8,local_10);
        }
      }
      else {
        iVar2 = FUN_0044230c();
        if (iVar2 == 0) {
          if (0 < DAT_004ce358) {
            FUN_0040b5b8("Requested a static tracepoint, but static tracepoints are not supported.")
            ;
            FUN_0040b5b8(&DAT_0048a5f8);
          }
          goto LAB_00446a8c;
        }
        FUN_0044c0e8(local_8);
        if ((local_18 == 0) || (*(long *)(local_18 + 8) != *(long *)(local_8 + 8))) {
          iVar2 = FUN_00445ffc(*(undefined8 *)(local_8 + 8),param_1);
          if (iVar2 == 0) {
            *(undefined8 *)(local_8 + 200) = 0xffffffffffffffff;
            local_18 = local_8;
          }
        }
        else {
          *(undefined8 *)(local_8 + 200) = 0xffffffffffffffff;
        }
      }
      lVar6 = *(long *)(local_8 + 0x78);
      if (local_8 == DAT_004d0f00) {
        FUN_004426ec(DAT_004d1010,lVar6);
        local_20 = lVar6;
      }
      else {
        FUN_004426ec(local_20 + 0x58,lVar6);
        local_20 = lVar6;
      }
    }
    if (*(long *)(local_8 + 200) == 0) goto LAB_00446a8c;
    local_8 = *(long *)(local_8 + 0x58);
  } while( true );
}

