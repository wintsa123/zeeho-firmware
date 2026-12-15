// 功能：功能未能确认；可见将 1 写入 DAT_004d0f10 的操作。
// rea decompile_all
// name: FUN_0044c9b8
// address: 0x44c9b8
// body: available
// range: 0x44c9b8-0x44d257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044c9b8(void)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  short local_90;
  uint local_8e;
  ulong local_88;
  ulong local_80;
  uint local_74;
  ulong local_70;
  ulong local_68;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  long local_38;
  long local_30;
  undefined8 local_28;
  long local_20;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined8 local_8;
  
  iVar1 = FUN_00442678(DAT_004d1040,&local_44);
  if ((iVar1 == 0) && (iVar1 = FUN_00442678(DAT_004d1048,&local_48), iVar1 == 0)) {
    if (0 < DAT_004ce358) {
      FUN_0040b5b8("ipa_traceframe_count (racy area): %d (w=%d, r=%d)",local_48 - local_44,local_48,
                   local_44);
      FUN_0040b5b8(&DAT_0048a5f8);
    }
    if (local_48 != local_44) {
      local_8 = FUN_004281e0(DAT_004d0fe8,0);
      iVar1 = FUN_00442678(DAT_004d1028,&local_74);
      if (iVar1 == 0) {
        local_c = local_74;
        local_10 = local_74 & 0xf;
        local_14 = local_74 & 0x7ff00;
        local_18 = local_14 + 0x100 & 0x7ff00;
        local_74 = local_14 << 0xc | local_18 | local_10 | 0x80000000;
        iVar1 = FUN_00442778(DAT_004d1028,local_74);
        if (iVar1 == 0) {
          if (0 < DAT_004ce358) {
            FUN_0040b5b8("Lib: Committed %08x -> %08x",local_c,local_74);
            FUN_0040b5b8(&DAT_0048a5f8);
          }
          iVar1 = FUN_00442678(DAT_004d1040,&local_3c);
          if ((iVar1 == 0) && (iVar1 = FUN_00442678(DAT_004d1048,&local_40), iVar1 == 0)) {
            if (DAT_004ce358 != 0) {
              if (0 < DAT_004ce358) {
                FUN_0040b5b8("ipa_traceframe_count (blocked area): %d (w=%d, r=%d)",
                             local_40 - local_3c,local_40,local_3c);
                FUN_0040b5b8(&DAT_0048a5f8);
              }
              if (((local_40 != local_48) || (local_3c != local_44)) && (0 < DAT_004ce358)) {
                FUN_0040b5b8("note that ipa_traceframe_count\'s parts changed");
                FUN_0040b5b8(&DAT_0048a5f8);
              }
            }
            local_20 = DAT_004d1020 + (ulong)local_10 * 0x20;
            iVar1 = FUN_0043d2d4(local_20,&local_70,0x20);
            if (((iVar1 == 0) && (iVar1 = FUN_004426a0(DAT_004d1030,&local_80), iVar1 == 0)) &&
               (iVar1 = FUN_004426a0(DAT_004d1038,&local_88), iVar1 == 0)) {
              if (0 < DAT_004ce358) {
                iVar1 = (int)local_80;
                FUN_0040b5b8("Lib: Trace buffer [%d] start=%d free=%d endfree=%d wrap=%d hi=%d",
                             local_10,(int)local_70 - iVar1,(int)local_68 - iVar1,
                             (int)local_60 - iVar1,(int)local_58 - iVar1,(int)local_88 - iVar1);
                FUN_0040b5b8(&DAT_0048a5f8);
              }
              local_50 = local_70;
              while (local_40 != local_3c) {
                iVar1 = FUN_0043d2d4(local_50,&local_90,6);
                if (iVar1 != 0) {
                  uVar2 = FUN_0044d914(local_50);
                  FUN_0040d4f4("Uploading: couldn\'t read traceframe at %s\n",uVar2);
                }
                if (local_90 == 0) {
                  FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/tracepoint.c"
                               ,0x1945,
                               "Uploading: No (more) fast traceframes, but ipa_traceframe_count == %u??\n"
                               ,local_40 - local_3c);
                }
                local_28 = FUN_004437b4(0,(int)local_90);
                local_30 = FUN_00444154(local_28);
                if (local_30 == 0) {
                  DAT_004d0f10 = 1;
                  if (0 < DAT_004ce358) {
                    FUN_0040b5b8("Uploading: trace buffer is full");
                    FUN_0040b5b8(&DAT_0048a5f8);
                  }
                }
                else {
                  local_38 = FUN_004441ec(local_30,local_28,local_8e);
                  if ((local_38 != 0) &&
                     (iVar1 = FUN_0043d2d4(local_50 + 6,local_38,local_8e), iVar1 != 0)) {
                    uVar2 = FUN_0044d914(local_50 + 6);
                    FUN_0040d4f4("Uploading: Couldn\'t read traceframe data at %s\n",uVar2);
                  }
                  if (0 < DAT_004ce358) {
                    FUN_0040b5b8("Uploading: traceframe didn\'t fit");
                    FUN_0040b5b8(&DAT_0048a5f8);
                  }
                  FUN_00444354(local_30);
                }
                if (local_8e + local_50 + 6 < local_58) {
                  lVar3 = 0;
                }
                else {
                  lVar3 = local_58 - local_80;
                }
                local_50 = ((local_8e + local_50) - lVar3) + 6;
                if (local_50 < local_70) {
                  if (0 < DAT_004ce358) {
                    FUN_0040b5b8("Lib: Discarding past the wraparound");
                    FUN_0040b5b8(&DAT_0048a5f8);
                  }
                  local_58 = local_88;
                }
                local_70 = local_50;
                local_60 = local_50;
                local_3c = local_3c + 1;
                if (local_50 == local_68) {
                  if (0 < DAT_004ce358) {
                    iVar1 = (int)local_80;
                    FUN_0040b5b8("Lib: buffer is fully empty.  Trace buffer [%d] start=%d free=%d endfree=%d"
                                 ,local_10,(int)local_50 - iVar1,(int)local_68 - iVar1,
                                 (int)local_50 - iVar1);
                    FUN_0040b5b8(&DAT_0048a5f8);
                  }
                  local_70 = local_80;
                  local_68 = local_80;
                  local_60 = local_88;
                  local_58 = local_88;
                }
                if (0 < DAT_004ce358) {
                  iVar1 = (int)local_80;
                  FUN_0040b5b8("Uploaded a traceframe\nLib: Trace buffer [%d] start=%d free=%d endfree=%d wrap=%d hi=%d"
                               ,local_10,(int)local_70 - iVar1,(int)local_68 - iVar1,
                               (int)local_60 - iVar1,(int)local_58 - iVar1,(int)local_88 - iVar1);
                  FUN_0040b5b8(&DAT_0048a5f8);
                }
              }
              iVar1 = FUN_0043d380(local_20,&local_70,0x20);
              if (iVar1 == 0) {
                FUN_00442720(DAT_004d1040,local_3c);
                if (0 < DAT_004ce358) {
                  FUN_0040b5b8("Done uploading traceframes [%d]\n",local_10);
                  FUN_0040b5b8(&DAT_0048a5f8);
                }
                if (*(long *)(DAT_004d0e18 + 0x1a0) != 0) {
                  (**(code **)(DAT_004d0e18 + 0x1a0))(1);
                }
                FUN_00428490(local_8);
                local_8 = 0;
                if (*(long *)(DAT_004d0e18 + 0x1a8) != 0) {
                  (**(code **)(DAT_004d0e18 + 0x1a8))(1);
                }
                if (DAT_004d0f10 != 0) {
                  FUN_00446d0c();
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

