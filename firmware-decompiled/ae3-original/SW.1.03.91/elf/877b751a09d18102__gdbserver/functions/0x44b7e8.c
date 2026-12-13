// 功能：功能未能确认；函数体调用了 FUN_0040b5b8、FUN_004426a0。
// rea decompile_all
// name: FUN_0044b7e8
// address: 0x44b7e8
// body: available
// range: 0x44b7e8-0x44bd8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044b7e8(long param_1,ulong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_48;
  long local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  long local_18;
  int local_c;
  undefined4 *local_8;
  
  do {
    local_8 = (undefined4 *)0x0;
    local_c = 0;
    if (0 < DAT_004ce358) {
      FUN_0040b5b8("fast_tracepoint_collecting");
      FUN_0040b5b8(&DAT_0048a5f8);
    }
    iVar2 = FUN_004426a0(DAT_004d0fa0,&local_20);
    if (iVar2 != 0) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/tracepoint.c"
                   ,0x15ee,"error extracting `gdb_jump_pad_buffer\'");
    }
    iVar2 = FUN_004426a0(DAT_004d0fa8,&local_28);
    if (iVar2 != 0) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/tracepoint.c"
                   ,0x15f4,"error extracting `gdb_jump_pad_buffer_end\'");
    }
    iVar2 = FUN_004426a0(DAT_004d0fb0,&local_30);
    if (iVar2 != 0) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/tracepoint.c"
                   ,0x15fb,"error extracting `gdb_trampoline_buffer\'");
    }
    iVar2 = FUN_004426a0(DAT_004d0fb8,&local_38);
    if (iVar2 != 0) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/tracepoint.c"
                   ,0x1601,"error extracting `gdb_trampoline_buffer_end\'");
    }
    if ((local_20 <= param_2) && (param_2 < local_28)) {
      local_8 = (undefined4 *)FUN_0044b654(param_2);
      if (local_8 == (undefined4 *)0x0) {
        FUN_0040d450("in jump pad, but no matching tpoint?");
        return 0;
      }
      if (0 < DAT_004ce358) {
        uVar1 = *local_8;
        uVar3 = FUN_0044d914(*(undefined8 *)(local_8 + 2));
        uVar4 = FUN_0044d914(*(undefined8 *)(local_8 + 0x24));
        uVar5 = FUN_0044d914(*(undefined8 *)(local_8 + 0x26));
        uVar6 = FUN_0044d914(*(undefined8 *)(local_8 + 0x20));
        uVar7 = FUN_0044d914(*(undefined8 *)(local_8 + 0x22));
        FUN_0040b5b8("in jump pad of tpoint (%d, %s); jump_pad(%s, %s); adj_insn(%s, %s)",uVar1,
                     uVar3,uVar4,uVar5,uVar6,uVar7);
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      if ((*(ulong *)(local_8 + 0x24) <= param_2) && (param_2 < *(ulong *)(local_8 + 0x20))) {
        local_c = 1;
      }
      goto LAB_0044bc84;
    }
    if ((local_30 <= param_2) && (param_2 < local_38)) {
      local_8 = (undefined4 *)FUN_0044b6d4(param_2);
      if (local_8 == (undefined4 *)0x0) {
        FUN_0040d450("in trampoline, but no matching tpoint?");
        return 0;
      }
      if (0 < DAT_004ce358) {
        uVar1 = *local_8;
        uVar3 = FUN_0044d914(*(undefined8 *)(local_8 + 2));
        uVar4 = FUN_0044d914(*(undefined8 *)(local_8 + 0x28));
        uVar5 = FUN_0044d914(*(undefined8 *)(local_8 + 0x2a));
        FUN_0040b5b8("in trampoline of tpoint (%d, %s); trampoline(%s, %s)",uVar1,uVar3,uVar4,uVar5)
        ;
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      local_c = 1;
      goto LAB_0044bc84;
    }
    iVar2 = FUN_004426a0(DAT_004d0fc8,&local_18);
    if (iVar2 != 0) {
      if (0 < DAT_004ce358) {
        FUN_0040b5b8("fast_tracepoint_collecting: failed reading \'collecting\' in the inferior");
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      return 0;
    }
    if (local_18 == 0) {
      if (0 < DAT_004ce358) {
        FUN_0040b5b8("fast_tracepoint_collecting: not collecting (and nobody is).");
        FUN_0040b5b8(&DAT_0048a5f8);
      }
      return 0;
    }
    iVar2 = FUN_0043d2d4(local_18,&local_48,0x10);
  } while (iVar2 != 0);
  if (param_1 == local_40) {
    local_8 = (undefined4 *)FUN_0044b754(local_48);
    if (local_8 == (undefined4 *)0x0) {
      uVar3 = FUN_0044d914(local_48);
      FUN_0040d450("fast_tracepoint_collecting: collecting, but tpoint %s not found?",uVar3);
      uVar3 = 0;
    }
    else {
      local_c = 1;
LAB_0044bc84:
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *local_8;
        *(undefined8 *)(param_3 + 2) = *(undefined8 *)(local_8 + 2);
        *(undefined8 *)(param_3 + 4) = *(undefined8 *)(local_8 + 0x20);
        *(undefined8 *)(param_3 + 6) = *(undefined8 *)(local_8 + 0x22);
      }
      if (local_c == 0) {
        if (0 < DAT_004ce358) {
          uVar3 = FUN_0044d914(*(undefined8 *)(local_8 + 0x20));
          uVar4 = FUN_0044d914(*(undefined8 *)(local_8 + 0x22));
          FUN_0040b5b8("fast_tracepoint_collecting, returning need-single-step (%s-%s)",uVar3,uVar4)
          ;
          FUN_0040b5b8(&DAT_0048a5f8);
        }
        uVar3 = 2;
      }
      else {
        if (0 < DAT_004ce358) {
          uVar3 = FUN_0044d914(*(undefined8 *)(local_8 + 0x20));
          FUN_0040b5b8("fast_tracepoint_collecting, returning continue-until-break at %s",uVar3);
          FUN_0040b5b8(&DAT_0048a5f8);
        }
        uVar3 = 1;
      }
    }
  }
  else {
    if (0 < DAT_004ce358) {
      FUN_0040b5b8("fast_tracepoint_collecting: not collecting (another thread is)");
      FUN_0040b5b8(&DAT_0048a5f8);
    }
    uVar3 = 0;
  }
  return uVar3;
}

