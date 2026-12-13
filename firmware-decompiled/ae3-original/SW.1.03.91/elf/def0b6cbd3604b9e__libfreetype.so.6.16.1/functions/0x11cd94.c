// 功能：功能未能确认；可见对 FT_MulDiv 的调用。
// rea decompile_all
// name: FUN_0011cd94
// address: 0x11cd94
// body: available
// range: 0x11cd94-0x11cebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0011cd94(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
            ushort *param_5)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((*(byte *)(param_1 + 0x298) & 1) == 0) {
    local_40 = *(undefined8 *)(param_1 + 0x88);
    uStack_38 = *(undefined8 *)(param_1 + 0x90);
    local_20 = *(undefined8 *)(param_1 + 0xa8);
    uStack_18 = *(undefined8 *)(param_1 + 0xb0);
    local_10 = *(undefined8 *)(param_1 + 0xb8);
    uStack_8 = *(undefined8 *)(param_1 + 0xc0);
    uVar1 = *(ushort *)(param_1 + 0x94);
    uVar2 = *(ushort *)(param_1 + 0x21c);
    lVar7 = *(long *)(param_1 + 0x98);
    lVar8 = *(long *)(param_1 + 0xa0);
  }
  else {
    local_40 = *(undefined8 *)(param_1 + 0x48);
    uStack_38 = *(undefined8 *)(param_1 + 0x50);
    local_20 = *(undefined8 *)(param_1 + 0x68);
    uStack_18 = *(undefined8 *)(param_1 + 0x70);
    local_10 = *(undefined8 *)(param_1 + 0x78);
    uStack_8 = *(undefined8 *)(param_1 + 0x80);
    uVar1 = *(ushort *)(param_1 + 0x54);
    uVar2 = *(ushort *)(param_1 + 0x21a);
    lVar7 = *(long *)(param_1 + 0x58);
    lVar8 = *(long *)(param_1 + 0x60);
  }
  if (uVar2 < uVar1) {
    uStack_38._0_6_ = CONCAT24(uVar1,(undefined4)uStack_38);
    *param_4 = local_40;
    param_4[1] = uStack_38;
    param_4[2] = lVar7;
    param_4[3] = lVar8;
    param_4[4] = local_20;
    param_4[5] = uStack_18;
    param_4[6] = local_10;
    param_4[7] = uStack_8;
    lVar4 = (ulong)uVar2 * 0x10;
    *param_5 = uVar2;
    uVar5 = (**(code **)(param_1 + 0x3e0))
                      (param_1,*(long *)(lVar8 + lVar4) - *(long *)(lVar7 + lVar4),
                       *(long *)(lVar8 + lVar4 + 8) - *(long *)(lVar7 + lVar4 + 8));
    uVar6 = FT_MulDiv(uVar5,(long)*(short *)(param_1 + 0x226),*(undefined8 *)(param_1 + 0x3d0));
    sVar3 = *(short *)(param_1 + 0x228);
    *param_2 = uVar6;
    uVar5 = FT_MulDiv(uVar5,(long)sVar3,*(undefined8 *)(param_1 + 0x3d0));
    *param_3 = uVar5;
    uVar5 = 0;
  }
  else {
    if (*(char *)(param_1 + 0x3c9) != '\0') {
      *(undefined4 *)(param_1 + 0x18) = 0x86;
    }
    *param_5 = 0;
    uVar5 = 1;
  }
  return uVar5;
}

