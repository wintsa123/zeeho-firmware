// 功能：功能未能确认；检查 local_10 与掩码 4 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00135590
// address: 0x135590
// body: available
// range: 0x135590-0x13571b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00135590(undefined8 param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined *puVar3;
  long lVar4;
  int local_14;
  ulong local_10;
  undefined1 auStack_8 [8];
  
  local_14 = FUN_001352a0(param_1,*(undefined8 *)(param_2 + 0x170),*(undefined8 *)(param_2 + 0x168),
                          param_3,&local_10,auStack_8);
  if (local_14 == 0) {
    local_10 = FUN_00125e5c(param_1,&local_14);
    if ((local_14 == 0) && ((local_10 & 0xfffffe00) == 0)) {
      if ((local_10 & 4) == 0) {
        puVar3 = &DAT_00188c88;
      }
      else {
        puVar3 = &DAT_00188c54;
      }
      local_14 = FUN_00127af0(param_1,puVar3,param_2 + 0x178);
      if (local_14 == 0) {
        lVar4 = *(long *)(param_2 + 0x180);
        lVar1 = -lVar4;
        if (-1 < lVar4) {
          lVar1 = lVar4;
        }
        if (0x7fff < lVar1) {
          uVar2 = 0xffffffffffff8001;
          if (-1 < lVar4) {
            uVar2 = 0x7fff;
          }
          *(undefined8 *)(param_2 + 0x180) = uVar2;
        }
        lVar4 = *(long *)(param_2 + 0x188);
        lVar1 = -lVar4;
        if (-1 < lVar4) {
          lVar1 = lVar4;
        }
        if (0x7fff < lVar1) {
          uVar2 = 0xffffffffffff8001;
          if (-1 < lVar4) {
            uVar2 = 0x7fff;
          }
          *(undefined8 *)(param_2 + 0x188) = uVar2;
        }
        local_14 = FUN_001354fc(param_1,local_10 & 0xffffffff000000ff,
                                (undefined8 *)(param_2 + 0x198));
        if (local_14 == 0) {
          local_14 = FUN_001354fc(param_1,local_10 & 0xffffffff000000ff,param_2 + 0x1b0);
          if (local_14 == 0) {
            if ((local_10 & 0xffffff00) == 0x100) {
              local_14 = FUN_001354fc(param_1,local_10 & 0xffffffff000000ff);
              if (local_14 == 0) {
                local_14 = FUN_001354fc(param_1,local_10 & 0xffffffff000000ff,param_2 + 0x1e0);
              }
            }
            else {
              *(undefined8 *)(param_2 + 0x1c8) = *(undefined8 *)(param_2 + 0x198);
              *(undefined8 *)(param_2 + 0x1d0) = *(undefined8 *)(param_2 + 0x1a0);
              *(undefined8 *)(param_2 + 0x1d8) = *(undefined8 *)(param_2 + 0x1a8);
              *(undefined8 *)(param_2 + 0x1e0) = *(undefined8 *)(param_2 + 0x1b0);
              *(undefined8 *)(param_2 + 0x1e8) = *(undefined8 *)(param_2 + 0x1b8);
              *(undefined8 *)(param_2 + 0x1f0) = *(undefined8 *)(param_2 + 0x1c0);
            }
          }
        }
      }
    }
  }
  return local_14;
}

