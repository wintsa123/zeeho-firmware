// 功能：功能未能确认；可见对 _mcount、mmc_send_csd 的调用。
// rea decompile_all
// name: mmc_sd_get_csd
// address: 0x10bc60
// body: available
// range: 0x10bc60-0x10bc93 inclusive
// range: 0x10bc98-0x10bd5b inclusive
// range: 0x10bd60-0x10bd83 inclusive
// range: 0x10bd88-0x10be7b inclusive
// range: 0x10be80-0x10beaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mmc_sd_get_csd(undefined8 param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  uint uVar10;
  
  _mcount();
  uVar8 = mmc_send_csd(param_2,param_2 + 0x5e);
  if ((int)uVar8 != 0) {
    return uVar8;
  }
  uVar1 = *(uint *)(param_2 + 0x5e);
  if (uVar1 >> 0x1e == 0) {
    iVar7 = *(int *)(&DAT_00114488 + ((ulong)(uVar1 >> 0x10) & 7) * 4);
    iVar4 = *(int *)(&DAT_001144a8 + ((ulong)(uVar1 >> 0x13) & 0xf) * 4);
    iVar5 = *(int *)(&DAT_001144f8 + ((ulong)uVar1 & 7) * 4);
    bVar6 = (&DAT_001144e8)[(ulong)(uVar1 >> 3) & 0xf];
    *(ushort *)(param_2 + 0x6d) = ((ushort)(uVar1 >> 8) & 0xff) * 100;
    *(uint *)(param_2 + 0x6f) = (uint)bVar6 * iVar5;
    *(uint *)((long)param_2 + 0x36c) = (iVar7 * iVar4 + 9U) / 10;
    uVar1 = *(uint *)((long)param_2 + 0x2f4);
    *(ushort *)((long)param_2 + 0x366) = (ushort)(uVar1 >> 0x14);
    uVar2 = *(uint *)(param_2 + 0x5f);
    *(uint *)(param_2 + 0x70) = uVar1 >> 0x10 & 0xf;
    *(uint *)(param_2 + 0x71) =
         ((uint)(CONCAT44(uVar1,uVar2) >> 0x1e) & 0xfff) + 1 << (ulong)((uVar2 >> 0xf & 7) + 2);
    uVar3 = *(uint *)((long)param_2 + 0x2fc);
    uVar10 = uVar3 >> 0x16 & 0xf;
    *(uint *)((long)param_2 + 0x374) = uVar3 >> 0x1a & 7;
    *(uint *)((long)param_2 + 900) = uVar10;
    *(byte *)((long)param_2 + 0x38c) =
         *(byte *)((long)param_2 + 0x38c) & 0xe0 |
         (byte)((uVar1 >> 0xe & 1) << 3) | (byte)((uVar1 >> 0xc & 1) << 4) |
         (byte)(uVar1 >> 0xf) & 1 | (byte)((uVar1 >> 0xd & 1) << 1) |
         (byte)((uVar3 >> 0x15 & 1) << 2);
    if ((uVar2 >> 0xe & 1) == 0) {
      if (uVar10 < 9) {
        iVar7 = *(int *)((long)param_2 + 0x37c);
      }
      else {
        iVar7 = (uVar2 >> 7 & 0x7f) + 1 << (ulong)(uVar10 - 9 & 0x1f);
        *(int *)((long)param_2 + 0x37c) = iVar7;
      }
    }
    else {
      iVar7 = 1;
      *(undefined4 *)((long)param_2 + 0x37c) = 1;
    }
  }
  else {
    if (uVar1 >> 0x1e != 1) {
      lVar9 = *(long *)(*param_2 + 0x58);
      if (lVar9 == 0) {
        lVar9 = *(long *)(*param_2 + 0x18);
      }
      printk(&DAT_001175e0,lVar9);
      return 0xffffffea;
    }
    uVar2 = *(uint *)((long)param_2 + 0x2c4);
    *(uint *)((long)param_2 + 0x2c4) = uVar2 | 4;
    iVar7 = *(int *)(&DAT_001144f8 + ((ulong)uVar1 & 7) * 4);
    bVar6 = (&DAT_001144e8)[(ulong)(uVar1 >> 3) & 0xf];
    *(undefined2 *)(param_2 + 0x6d) = 0;
    *(undefined4 *)((long)param_2 + 0x36c) = 0;
    *(uint *)(param_2 + 0x6f) = (uint)bVar6 * iVar7;
    *(ushort *)((long)param_2 + 0x366) = (ushort)(*(uint *)((long)param_2 + 0x2f4) >> 0x14);
    uVar1 = (uint)*(ushort *)((long)param_2 + 0x2fa) |
            (*(uint *)((long)param_2 + 0x2f4) & 0x3f) << 0x10;
    *(uint *)(param_2 + 0x6e) = uVar1;
    if (0xfffe < uVar1) {
      *(uint *)((long)param_2 + 0x2c4) = uVar2 | 0xc;
    }
    *(byte *)((long)param_2 + 0x38c) = *(byte *)((long)param_2 + 0x38c) & 0xf0;
    *(undefined4 *)((long)param_2 + 0x374) = 4;
    *(undefined4 *)((long)param_2 + 900) = 9;
    *(uint *)(param_2 + 0x71) = (uVar1 + 1) * 0x400;
    iVar7 = 1;
    *(undefined4 *)((long)param_2 + 0x37c) = 1;
    *(undefined4 *)(param_2 + 0x70) = 9;
  }
  *(int *)((long)param_2 + 0x2cc) = iVar7;
  return 0;
}

