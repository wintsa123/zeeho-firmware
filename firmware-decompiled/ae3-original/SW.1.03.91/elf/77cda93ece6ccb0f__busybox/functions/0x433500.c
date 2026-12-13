// 功能：功能未能确认；检查 param_1 与掩码 0xf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00433500
// address: 0x433500
// body: available
// range: 0x433500-0x4335a3 inclusive
// range: 0x4335a8-0x4336f3 inclusive
// range: 0x4336f8-0x433723 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00433500(ulong param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  ulong uVar4;
  byte *pbVar5;
  ulong uVar6;
  
  if ((param_1 & 0xf) == 0) {
    uVar1 = *(ulong *)(param_1 - 8);
    uVar2 = param_1 - 0x10;
    if (((uint)uVar1 >> 1 & 1) == 0) {
      uVar4 = uVar1 & 0xfffffffffffffff8;
      if (((((DAT_0052595c >> 1 & 1) != 0) ||
           ((DAT_00526238 <= uVar2 && (uVar2 + uVar4 < DAT_00526238 + DAT_005261d0)))) &&
          ((0x1f < uVar4 &&
           ((((uint)uVar1 >> 3 & 1) == 0 && ((*(ulong *)(uVar2 + uVar4 + 8) & 1) != 0)))))) &&
         (((uVar1 & 1) != 0 ||
          ((uVar1 = *(ulong *)(param_1 - 0x10), (uVar1 & 0xf) == 0 &&
           (((uVar6 = uVar2 - uVar1, (DAT_0052595c & 2) != 0 ||
             (uVar6 = uVar2 - uVar1, DAT_00526238 <= uVar6)) &&
            (uVar1 == (*(ulong *)(uVar6 + 8) & 0xfffffffffffffff8))))))))) {
        uVar4 = uVar4 + 7;
        pbVar5 = (byte *)(uVar2 + uVar4);
        bVar3 = *(byte *)(uVar2 + uVar4);
        uVar6 = (ulong)(byte)((byte)(uVar2 >> 3) ^ (byte)(uVar2 >> 0xb));
        uVar1 = (ulong)bVar3;
        if (uVar6 == uVar1) {
LAB_004335d0:
          *pbVar5 = ~bVar3;
          if (param_2 == (long *)0x0) {
            return uVar2;
          }
          *param_2 = (long)pbVar5;
          return uVar2;
        }
        if ((uVar1 != 0) && (uVar1 + 0x10 <= uVar4)) {
          do {
            uVar4 = uVar4 - uVar1;
            pbVar5 = (byte *)(uVar2 + uVar4);
            bVar3 = *(byte *)(uVar2 + uVar4);
            uVar1 = (ulong)bVar3;
            if (uVar1 == uVar6) goto LAB_004335d0;
          } while ((uVar1 != 0) && (uVar1 + 0x10 <= uVar4));
        }
      }
    }
    else {
      uVar4 = param_1 & DAT_005262b8 - 1U;
      if ((((((uVar4 - 0x10 & 0xffffffffffffffef) == 0 || 0x1ffe < uVar4 - 1) ||
            ((uVar4 - 0x40 & 0xffffffffffffffbf) == 0)) ||
           ((uVar4 - 0x100 & 0xfffffffffffffeff) == 0)) ||
          (((uVar4 - 0x400 & 0xfffffffffffffbff) == 0 || (uVar4 == 0x1000)))) &&
         (((*(ulong *)(param_1 - 8) & 3) == 2 &&
          (((uVar2 - *(long *)(param_1 - 0x10) |
            *(long *)(param_1 - 0x10) + (uVar1 & 0xfffffffffffffff8)) & DAT_005262b8 - 1U) == 0))))
      {
        uVar4 = (uVar1 & 0xfffffffffffffff8) - 1;
        pbVar5 = (byte *)(uVar2 + uVar4);
        bVar3 = *(byte *)(uVar2 + uVar4);
        uVar6 = (ulong)(byte)((byte)(uVar2 >> 3) ^ (byte)(uVar2 >> 0xb));
        uVar1 = (ulong)bVar3;
        if (uVar6 == uVar1) goto LAB_004335d0;
        if ((uVar1 != 0) && (uVar1 + 0x10 <= uVar4)) {
          do {
            uVar4 = uVar4 - uVar1;
            pbVar5 = (byte *)(uVar2 + uVar4);
            bVar3 = *(byte *)(uVar2 + uVar4);
            uVar1 = (ulong)bVar3;
            if (uVar1 == uVar6) goto LAB_004335d0;
          } while ((uVar1 != 0) && (uVar1 + 0x10 <= uVar4));
        }
      }
    }
  }
  return 0;
}

