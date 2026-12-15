// 功能：功能未能确认；通过 lVar10 + 0x40 处的函数指针间接调用。
// rea decompile_all
// name: FUN_001192e0
// address: 0x1192e0
// body: available
// range: 0x1192e0-0x1193db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001192e0(long param_1)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  ulong uVar6;
  byte bVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  byte local_10 [16];
  
  lVar10 = *(long *)(param_1 + 0x18);
  uVar9 = *(ulong *)(lVar10 + 0x20);
  iVar8 = (int)uVar9;
  if ((iVar8 - 8U < 9) && ((uVar9 & 7) == 0)) {
    memset(local_10,0,uVar9 & 0xffffffff);
    iVar4 = (**(code **)(lVar10 + 0x40))(param_1 + 0x240,local_10,local_10);
    lVar10 = param_1 + 0x20;
    bVar5 = 0x87;
    if (iVar8 != 0x10) {
      bVar5 = 0x1b;
    }
    do {
      uVar6 = (ulong)(iVar8 - 1);
      bVar7 = 0;
      uVar9 = uVar6;
      do {
        bVar2 = local_10[uVar9];
        bVar3 = bVar7 | bVar2 << 1;
        bVar7 = -((char)bVar2 >> 7);
        lVar1 = param_1 + uVar9;
        local_10[uVar9] = bVar3;
        uVar9 = uVar9 - 1;
        *(byte *)(lVar1 + 0xc1) = bVar3;
      } while (-1 < (int)uVar9);
      bVar2 = bVar5;
      if (bVar7 == 0) {
        bVar2 = 0;
      }
      bVar2 = local_10[uVar6] ^ bVar2;
      local_10[uVar6] = bVar2;
      lVar1 = param_1 + uVar6;
      param_1 = param_1 + 0x10;
      *(byte *)(lVar1 + 0xc1) = bVar2;
    } while (lVar10 != param_1);
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0;
    local_10[3] = 0;
    local_10[4] = 0;
    local_10[5] = 0;
    local_10[6] = 0;
    local_10[7] = 0;
    local_10[8] = 0;
    local_10[9] = 0;
    local_10[10] = 0;
    local_10[0xb] = 0;
    local_10[0xc] = 0;
    local_10[0xd] = 0;
    local_10[0xe] = 0;
    local_10[0xf] = 0;
    if (iVar4 != 0) {
      FUN_0010e718(iVar4 + 0x20);
    }
  }
  return 0;
}

