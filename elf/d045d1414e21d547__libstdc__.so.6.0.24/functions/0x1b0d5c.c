// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: __gnu_cxx::__pool<true>::_M_initialize
// address: 0x1b0d5c
// body: available
// range: 0x1b0d5c-0x1b12f3 inclusive
// range: 0x1b1308-0x1b1313 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __gnu_cxx::__pool<true>::_M_initialize(void (*)(void*)) */

void __gnu_cxx::__pool<true>::_M_initialize(_func_void_void_ptr *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 auStack_90 [8];
  undefined8 *local_88;
  long local_80;
  void *local_78;
  long *local_70;
  ulong local_68;
  long *local_60;
  undefined8 *local_58;
  void *local_50;
  ulong local_48;
  ulong local_40;
  ulong local_38;
  long local_30;
  long *local_28;
  ulong local_20;
  ushort local_16;
  short local_14;
  ushort local_12;
  short *local_10;
  ulong local_8;
  
  if (param_1[0x30] == (_func_void_void_ptr)0x0) {
    local_8 = *(ulong *)(param_1 + 0x10);
    while (local_8 < *(ulong *)(param_1 + 8)) {
      local_8 = local_8 << 1;
      *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + 1;
    }
    local_48 = (*(long *)(param_1 + 8) + 1) * 2;
    pvVar2 = operator_new(local_48);
    *(void **)(param_1 + 0x38) = pvVar2;
    local_12 = (ushort)*(undefined8 *)(param_1 + 0x10);
    local_14 = 0;
    local_10 = *(short **)(param_1 + 0x38);
    for (local_16 = 0; (ulong)local_16 <= *(ulong *)(param_1 + 8); local_16 = local_16 + 1) {
      if (local_12 < local_16) {
        local_12 = local_12 << 1;
        local_14 = local_14 + 1;
      }
      *local_10 = local_14;
      local_10 = local_10 + 1;
    }
    local_50 = operator_new(*(long *)(param_1 + 0x50) * 0x28);
    *(void **)(param_1 + 0x48) = local_50;
    iVar1 = FUN_001af360();
    if (iVar1 == 0) {
      for (local_40 = 0; local_40 < *(ulong *)(param_1 + 0x50); local_40 = local_40 + 1) {
        local_58 = (undefined8 *)(*(long *)(param_1 + 0x48) + local_40 * 0x28);
        local_50 = operator_new(8);
        *local_58 = local_50;
        *(undefined8 *)*local_58 = 0;
        local_58[1] = 0;
      }
    }
    else {
      local_60 = (long *)FUN_001af51c();
      uVar3 = FUN_001af5a4();
      FUN_001ad310(auStack_90,uVar3);
      if ((local_60[1] == 0) || ((ulong)local_60[2] < *(ulong *)(param_1 + 0x20))) {
        local_68 = *(long *)(param_1 + 0x20) << 4;
                    /* try { // try from 001b0f14 to 001b0f17 has its CatchHandler @ 001b12f4 */
        local_50 = operator_new(local_68);
        *(void **)(param_1 + 0x58) = local_50;
        for (local_20 = 1; local_20 < *(ulong *)(param_1 + 0x20); local_20 = local_20 + 1) {
          local_70 = (long *)(*(long *)(param_1 + 0x58) + local_20 * 0x10 + -0x10);
          *local_70 = *(long *)(param_1 + 0x58) + local_20 * 0x10;
          local_70[1] = local_20;
        }
        *(undefined8 *)(*(long *)(param_1 + 0x58) + local_20 * 0x10 + -0x10) = 0;
        *(ulong *)(*(long *)(param_1 + 0x58) + local_20 * 0x10 + -8) = local_20;
        if (local_60[1] == 0) {
          FUN_001af380(local_60 + 3,FUN_001af61c);
          *local_60 = *(long *)(param_1 + 0x58);
        }
        else {
          local_28 = (long *)*local_60;
          local_78 = (void *)local_60[1];
          *local_60 = (long)local_28 + (*(long *)(param_1 + 0x58) - (long)local_78);
          for (; local_28 != (long *)0x0; local_28 = (long *)*local_28) {
            if (*local_28 == 0) {
              local_30 = local_60[2];
            }
            else {
              local_30 = *local_28 - (long)local_78 >> 4;
            }
            *(long *)(*(long *)(param_1 + 0x58) + local_28[1] * 0x10 + -0x10) =
                 *(long *)(param_1 + 0x58) + local_30 * 0x10;
          }
          operator_delete(local_78);
        }
        local_60[1] = *(long *)(param_1 + 0x58);
        local_60[2] = *(long *)(param_1 + 0x20);
      }
      FUN_001ad344(auStack_90);
      local_80 = *(long *)(param_1 + 0x20) + 1;
      for (local_38 = 0; local_38 < *(ulong *)(param_1 + 0x50); local_38 = local_38 + 1) {
        local_88 = (undefined8 *)(*(long *)(param_1 + 0x48) + local_38 * 0x28);
        local_50 = operator_new(local_80 << 3);
        memset(local_50,0,local_80 << 3);
        *local_88 = local_50;
        local_88[1] = 0;
        local_50 = operator_new(local_80 << 3);
        memset(local_50,0,local_80 << 3);
        local_88[2] = local_50;
        local_50 = operator_new(local_80 * 0xc);
        memset(local_50,0,local_80 * 0xc);
        local_88[3] = local_50;
        local_50 = operator_new(0x30);
        local_88[4] = local_50;
        puVar4 = (undefined8 *)local_88[4];
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar4[5] = 0;
      }
    }
    param_1[0x40] = (code)0x1;
  }
  else {
    param_1[0x40] = (code)0x1;
  }
  return;
}

