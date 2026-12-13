// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0042a380
// address: 0x42a380
// body: available
// range: 0x42a380-0x42a863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042a380(ulong param_1,ulong param_2,ulong param_3,int param_4)

{
  ulong uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 *local_78;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  undefined8 *local_8;
  
  lVar7 = FUN_0042530c();
  local_8 = *(undefined8 **)(lVar7 + 0x20);
  uVar1 = param_1 + (long)param_4;
  bVar3 = false;
  for (local_78 = *(undefined8 **)(lVar7 + 0x28); local_78 != (undefined8 *)0x0;
      local_78 = (undefined8 *)*local_78) {
    local_20 = local_78[2] + (long)*(int *)((long)local_78 + 0x1c);
    if (((ulong)((long)local_78 + (long)*(int *)((long)local_78 + 0x1c) + 0x20) <
         param_3 + (long)param_4) &&
       (param_3 < (ulong)((long)local_78 + (long)*(int *)((long)local_78 + 0x1c) * 2 + 0x20))) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/mem-break.c"
                   ,0x7e0,"%s: Assertion `%s\' failed.",
                   "void check_mem_write(CORE_ADDR, unsigned char*, const unsigned char*, int)",
                   "fast_tracepoint_jump_shadow (jp) >= myaddr + mem_len || myaddr >= fast_tracepoint_jump_shadow (jp) + (jp)->length"
                  );
    }
    if ((local_78 + 4 < (undefined8 *)(param_2 + (long)param_4)) &&
       (param_2 < (ulong)((long)local_78 + (long)*(int *)((long)local_78 + 0x1c) + 0x20))) {
      FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/mem-break.c"
                   ,0x7e2,"%s: Assertion `%s\' failed.",
                   "void check_mem_write(CORE_ADDR, unsigned char*, const unsigned char*, int)",
                   "fast_tracepoint_jump_insn (jp) >= buf + mem_len || buf >= fast_tracepoint_jump_insn (jp) + (jp)->length"
                  );
    }
    if ((param_1 < local_20) && ((ulong)local_78[2] < uVar1)) {
      local_18 = local_78[2];
      if (local_18 < param_1) {
        local_18 = param_1;
      }
      if (uVar1 < local_20) {
        local_20 = uVar1;
      }
      iVar4 = (int)local_18;
      iVar5 = (int)local_20 - iVar4;
      iVar2 = iVar4 - (int)local_78[2];
      iVar4 = iVar4 - (int)param_1;
      memcpy((void *)((long)local_78 + (long)*(int *)((long)local_78 + 0x1c) + (long)iVar2 + 0x20),
             (void *)(param_3 + (long)iVar4),(long)iVar5);
      if (*(int *)(local_78 + 3) != 0) {
        memcpy((void *)(param_2 + (long)iVar4),(void *)((long)local_78 + (long)iVar2 + 0x20),
               (long)iVar5);
      }
    }
  }
  for (; local_8 != (undefined8 *)0x0; local_8 = (undefined8 *)*local_8) {
    lVar7 = local_8[2];
    iVar5 = FUN_00426f8c(local_8);
    local_30 = lVar7 + iVar5;
    if (*(int *)(local_8 + 1) == 0) {
      if (((long)local_8 + 0x1cU < param_3 + (long)param_4) && (param_3 < (long)local_8 + 0x24U)) {
        FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/mem-break.c"
                     ,0x806,"%s: Assertion `%s\' failed.",
                     "void check_mem_write(CORE_ADDR, unsigned char*, const unsigned char*, int)",
                     "bp->old_data >= myaddr + mem_len || myaddr >= &bp->old_data[sizeof (bp->old_data)]"
                    );
      }
      if ((param_1 < local_30) && ((ulong)local_8[2] < uVar1)) {
        local_28 = local_8[2];
        if (local_28 < param_1) {
          local_28 = param_1;
        }
        if (uVar1 < local_30) {
          local_30 = uVar1;
        }
        iVar4 = (int)local_28;
        iVar5 = (int)local_30 - iVar4;
        iVar2 = iVar4 - (int)local_8[2];
        iVar4 = iVar4 - (int)param_1;
        memcpy((void *)((long)local_8 + (long)iVar2 + 0x1c),(void *)(param_3 + (long)iVar4),
               (long)iVar5);
        if (0 < *(int *)((long)local_8 + 0x24)) {
          iVar6 = FUN_00429cd4(local_8);
          if (iVar6 == 0) {
            bVar3 = true;
          }
          else {
            lVar7 = FUN_00426fc8(local_8);
            memcpy((void *)(param_2 + (long)iVar4),(void *)(lVar7 + iVar2),(long)iVar5);
          }
        }
      }
    }
  }
  if (bVar3) {
    FUN_00429e4c();
  }
  return;
}

