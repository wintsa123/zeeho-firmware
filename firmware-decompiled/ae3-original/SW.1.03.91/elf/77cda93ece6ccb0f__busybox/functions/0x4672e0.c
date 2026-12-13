// 功能：功能未能确认；函数体调用了 FUN_0041bab8。
// rea decompile_all
// name: FUN_004672e0
// address: 0x4672e0
// body: available
// range: 0x4672e0-0x4673ab inclusive
// range: 0x4673b0-0x46740f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_004672e0(byte *param_1,uint *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined1 local_10 [8];
  byte *local_8;
  
  lVar3 = tpidr_el0;
  uVar1 = *(undefined4 *)((undefined *)0x80 + lVar3);
  *(undefined4 *)((undefined *)0x80 + lVar3) = 0;
  local_10._0_4_ = 0;
  if (*param_1 - 0x30 < 10) {
    puVar6 = (undefined4 *)local_10;
    while (uVar5 = FUN_0041bab8(param_1,&local_8,0), uVar5 < 0x100000000) {
      bVar2 = *local_8;
      uVar4 = (uint)uVar5;
      if (bVar2 != 0x2e) {
        if ((((bVar2 == 0) ||
             ((-1 < (char)bVar2 &&
              ((*(ushort *)(*(long *)((undefined *)0x60 + lVar3) + (ulong)bVar2 * 2) >> 0xd & 1) !=
               0)))) && (local_8 != param_1)) &&
           (uVar4 <= (uint)(&DAT_004f5be0)[(long)puVar6 - (long)local_10])) {
          if (param_2 != (uint *)0x0) {
            uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
            *param_2 = local_10._0_4_ | uVar4 >> 0x10 | uVar4 << 0x10;
          }
          *(undefined4 *)((undefined *)0x80 + lVar3) = uVar1;
          return 1;
        }
        break;
      }
      param_1 = local_8 + 1;
      if (0xff < uVar5 || (undefined4 *)((long)local_10 + 2) < puVar6) break;
      bVar2 = local_8[1];
      *(char *)puVar6 = (char)uVar5;
      puVar6 = (undefined4 *)((long)puVar6 + 1);
      if (9 < bVar2 - 0x30) break;
    }
  }
  *(undefined4 *)((undefined *)0x80 + lVar3) = uVar1;
  return 0;
}

