// 功能：功能未能确认；检查条件 param_1 < 0x2c。
// rea decompile_all
// name: FUN_0011d028
// address: 0x11d028
// body: available
// range: 0x11d028-0x11d1a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011d028(uint param_1,ulong *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong *puVar4;
  uint uVar5;
  
  if ((((7 < param_1) &&
       (uVar3 = (*param_2 & 0xff00ff00ff00ff00) >> 8 | (*param_2 & 0xff00ff00ff00ff) << 8,
       uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10,
       *param_2 = uVar3 >> 0x20 | uVar3 << 0x20, 0xd < param_1)) &&
      (*(ushort *)((long)param_2 + 0xc) =
            *(ushort *)((long)param_2 + 0xc) >> 8 | *(ushort *)((long)param_2 + 0xc) << 8,
      0x17 < param_1)) &&
     (((uVar3 = (param_2[2] & 0xff00ff00ff00ff00) >> 8 | (param_2[2] & 0xff00ff00ff00ff) << 8,
       uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10,
       param_2[2] = uVar3 >> 0x20 | uVar3 << 0x20, 0x1b < param_1 &&
       (uVar1 = ((uint)param_2[3] & 0xff00ff00) >> 8 | ((uint)param_2[3] & 0xff00ff) << 8,
       *(uint *)(param_2 + 3) = uVar1 >> 0x10 | uVar1 << 0x10, 0x1f < param_1)) &&
      ((uVar1 = (*(uint *)((long)param_2 + 0x1c) & 0xff00ff00) >> 8 |
                (*(uint *)((long)param_2 + 0x1c) & 0xff00ff) << 8,
       *(uint *)((long)param_2 + 0x1c) = uVar1 >> 0x10 | uVar1 << 0x10, 0x23 < param_1 &&
       (uVar1 = ((uint)param_2[4] & 0xff00ff00) >> 8 | ((uint)param_2[4] & 0xff00ff) << 8,
       *(uint *)(param_2 + 4) = uVar1 >> 0x10 | uVar1 << 0x10, 0x27 < param_1)))))) {
    uVar1 = (*(uint *)((long)param_2 + 0x24) & 0xff00ff00) >> 8 |
            (*(uint *)((long)param_2 + 0x24) & 0xff00ff) << 8;
    *(uint *)((long)param_2 + 0x24) = uVar1 >> 0x10 | uVar1 << 0x10;
    if (*(char *)((long)param_2 + 9) == '\0') {
      if (param_1 < 0x2c) {
        return;
      }
      uVar1 = ((uint)param_2[5] & 0xff00ff00) >> 8 | ((uint)param_2[5] & 0xff00ff) << 8;
      *(uint *)(param_2 + 5) = uVar1 >> 0x10 | uVar1 << 0x10;
      if (param_1 < 0x30) {
        return;
      }
      uVar1 = (*(uint *)((long)param_2 + 0x2c) & 0xff00ff00) >> 8 |
              (*(uint *)((long)param_2 + 0x2c) & 0xff00ff) << 8;
      *(uint *)((long)param_2 + 0x2c) = uVar1 >> 0x10 | uVar1 << 0x10;
    }
    if (((param_3 != 0) && (0x33 < param_1)) &&
       ((uVar1 = ((uint)param_2[6] & 0xff00ff00) >> 8 | ((uint)param_2[6] & 0xff00ff) << 8,
        *(uint *)(param_2 + 6) = uVar1 >> 0x10 | uVar1 << 0x10, 0x37 < param_1 &&
        ((uVar1 = (*(uint *)((long)param_2 + 0x34) & 0xff00ff00) >> 8 |
                  (*(uint *)((long)param_2 + 0x34) & 0xff00ff) << 8,
         *(uint *)((long)param_2 + 0x34) = uVar1 >> 0x10 | uVar1 << 0x10, 0x3b < param_1 &&
         (uVar1 = ((uint)param_2[7] & 0xff00ff00) >> 8 | ((uint)param_2[7] & 0xff00ff) << 8,
         *(uint *)(param_2 + 7) = uVar1 >> 0x10 | uVar1 << 0x10, 0x3f < param_1)))))) {
      uVar1 = (*(uint *)((long)param_2 + 0x3c) & 0xff00ff00) >> 8 |
              (*(uint *)((long)param_2 + 0x3c) & 0xff00ff) << 8;
      uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
      *(uint *)((long)param_2 + 0x3c) = uVar1;
      if (*(char *)((long)param_2 + 9) == '\0') {
        puVar4 = param_2 + 8;
        uVar5 = 0x44;
        while (((puVar4 != param_2 + 8 + (ulong)uVar1 * 2 && (uVar5 <= param_1)) &&
               (uVar2 = ((uint)*puVar4 & 0xff00ff00) >> 8 | ((uint)*puVar4 & 0xff00ff) << 8,
               *(uint *)puVar4 = uVar2 >> 0x10 | uVar2 << 0x10, uVar5 + 4 <= param_1))) {
          uVar2 = (*(uint *)((long)puVar4 + 4) & 0xff00ff00) >> 8 |
                  (*(uint *)((long)puVar4 + 4) & 0xff00ff) << 8;
          *(uint *)((long)puVar4 + 4) = uVar2 >> 0x10 | uVar2 << 0x10;
          if (param_1 < uVar5 + 8) {
            return;
          }
          uVar2 = ((uint)puVar4[1] & 0xff00ff00) >> 8 | ((uint)puVar4[1] & 0xff00ff) << 8;
          *(uint *)(puVar4 + 1) = uVar2 >> 0x10 | uVar2 << 0x10;
          puVar4 = puVar4 + 2;
          uVar5 = uVar5 + 0x10;
        }
      }
    }
  }
  return;
}

