// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: FUN_00150868
// address: 0x150868
// body: available
// range: 0x150868-0x1509bb inclusive
// range: 0x1509c0-0x1509c3 inclusive
// range: 0x1509d8-0x1509eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00150868(long param_1,ulong *param_2,uint *param_3)

{
  code *pcVar1;
  uint *puVar2;
  uint local_28;
  uint local_24;
  undefined1 local_20;
  undefined1 local_1f;
  ushort local_1e;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint *local_10;
  uint local_8;
  uint local_4;
  
  _mcount();
  puVar2 = (uint *)*param_2;
  if (puVar2 + 1 <= param_3) {
    local_28 = *puVar2;
    *param_2 = (ulong)(puVar2 + 1);
    if (puVar2 + 2 <= param_3) {
      local_24 = puVar2[1];
      *param_2 = (ulong)(puVar2 + 2);
      if ((uint *)((long)puVar2 + 9U) <= param_3) {
        local_20 = (undefined1)puVar2[2];
        *param_2 = (long)puVar2 + 9U;
        if ((uint *)((long)puVar2 + 10U) <= param_3) {
          local_1f = *(undefined1 *)((long)puVar2 + 9);
          *param_2 = (long)puVar2 + 10U;
          if (puVar2 + 3 <= param_3) {
            local_1e = *(ushort *)((long)puVar2 + 10);
            *param_2 = (ulong)(puVar2 + 3);
            if (puVar2 + 4 <= param_3) {
              local_1c = puVar2[3];
              *param_2 = (ulong)(puVar2 + 4);
              if (puVar2 + 5 <= param_3) {
                local_18 = puVar2[4];
                *param_2 = (ulong)(puVar2 + 5);
                if ((local_1e >> 8 & 1) != 0) {
                  local_10 = puVar2 + 6;
                  if (param_3 < local_10) goto LAB_001509c0;
                  local_14 = puVar2[5];
                  *param_2 = (ulong)local_10;
                }
                local_4 = local_28 >> 0x14 & 7;
                local_8 = local_28 >> 0x17 & 0x1f;
                _raw_spin_lock_bh(param_1 + 0xaa8);
                *(int *)(param_1 + 0x7c8) = *(int *)(param_1 + 0x7c8) + 1;
                _raw_spin_unlock_bh(param_1 + 0xaa8);
                wsm_release_vif_tx_buffer(param_1,local_4,1);
                if (*(code **)(param_1 + 0x968) == (code *)0x0) {
                  return 0;
                }
                (**(code **)(param_1 + 0x968))(param_1,&local_28);
                return 0;
              }
            }
          }
        }
      }
    }
  }
LAB_001509c0:
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(0x800,0x1509c4);
  (*pcVar1)();
}

