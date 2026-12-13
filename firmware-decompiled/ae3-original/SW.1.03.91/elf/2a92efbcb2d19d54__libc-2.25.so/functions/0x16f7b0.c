// 功能：功能未能确认；检查 param_1 与掩码 0xf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0016f7b0
// address: 0x16f7b0
// body: available
// range: 0x16f7b0-0x16f9bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0016f7b0(ulong param_1,long *param_2)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  byte *pbVar6;
  ulong uVar7;
  
  if ((param_1 & 0xf) == 0) {
    uVar2 = param_1 - 0x10;
    uVar4 = *(ulong *)(param_1 - 8);
    uVar3 = uVar4 & 0xfffffffffffffff8;
    uVar5 = ((uint)(uVar2 >> 3) ^ (uint)(uVar2 >> 0xb)) & 0xff;
    if (uVar5 == 1) {
      uVar5 = 2;
    }
    if (((uint)uVar4 >> 1 & 1) == 0) {
      if (((((DAT_002479a4 >> 1 & 1) != 0) ||
           ((DAT_00247118 <= uVar2 && (uVar2 + uVar3 < DAT_00247118 + DAT_00248220)))) &&
          ((0x1f < uVar3 &&
           ((((uint)uVar4 >> 3 & 1) == 0 && ((*(ulong *)(uVar2 + uVar3 + 8) & 1) != 0)))))) &&
         (((uVar4 & 1) != 0 ||
          ((uVar4 = *(ulong *)(param_1 - 0x10), (uVar4 & 0xf) == 0 &&
           ((((DAT_002479a4 & 2) != 0 || (DAT_00247118 <= uVar2 - uVar4)) &&
            (uVar4 == (*(ulong *)((uVar2 - uVar4) + 8) & 0xfffffffffffffff8))))))))) {
        uVar3 = uVar3 + 7;
        pbVar6 = (byte *)(uVar2 + uVar3);
        uVar4 = (ulong)*(byte *)(uVar2 + uVar3);
        if (uVar5 == *(byte *)(uVar2 + uVar3)) {
LAB_0016f890:
          *pbVar6 = ~(byte)uVar5;
          if (param_2 != (long *)0x0) {
            *param_2 = (long)pbVar6;
          }
          return uVar2;
        }
        if ((uVar4 != 0) && (uVar4 + 0x10 <= uVar3)) {
          do {
            uVar3 = uVar3 - uVar4;
            pbVar6 = (byte *)(uVar2 + uVar3);
            bVar1 = *(byte *)(uVar2 + uVar3);
            uVar4 = (ulong)bVar1;
            if (bVar1 == uVar5) goto LAB_0016f890;
          } while ((bVar1 != 0) && (uVar4 + 0x10 <= uVar3));
        }
      }
    }
    else {
      uVar7 = param_1 & __dl_starting_up - 1U;
      if ((((((uVar7 - 0x10 & 0xffffffffffffffef) == 0 || 0x1ffe < uVar7 - 1) ||
            ((uVar7 - 0x40 & 0xffffffffffffffbf) == 0)) ||
           ((uVar7 - 0x100 & 0xfffffffffffffeff) == 0)) ||
          (((uVar7 - 0x400 & 0xfffffffffffffbff) == 0 || (uVar7 == 0x1000)))) &&
         (((uVar4 & 3) == 2 &&
          (((uVar2 - *(long *)(param_1 - 0x10) | *(long *)(param_1 - 0x10) + uVar3) &
           __dl_starting_up - 1U) == 0)))) {
        uVar3 = uVar3 - 1;
        pbVar6 = (byte *)(uVar2 + uVar3);
        uVar4 = (ulong)*(byte *)(uVar2 + uVar3);
        if (uVar5 == *(byte *)(uVar2 + uVar3)) goto LAB_0016f890;
        if ((uVar4 != 0) && (uVar4 + 0x10 <= uVar3)) {
          do {
            uVar3 = uVar3 - uVar4;
            pbVar6 = (byte *)(uVar2 + uVar3);
            bVar1 = *(byte *)(uVar2 + uVar3);
            uVar4 = (ulong)bVar1;
            if (bVar1 == uVar5) goto LAB_0016f890;
          } while ((bVar1 != 0) && (uVar4 + 0x10 <= uVar3));
        }
      }
    }
  }
  return 0;
}

