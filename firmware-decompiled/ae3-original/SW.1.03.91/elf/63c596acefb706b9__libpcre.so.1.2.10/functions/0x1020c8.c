// 功能：功能未能确认；检查条件 *param_1 != 0x77。
// rea decompile_all
// name: FUN_001020c8
// address: 0x1020c8
// body: available
// range: 0x1020c8-0x102233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001020c8(byte *param_1,uint param_2,long param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined8 uVar6;
  uint uVar7;
  
  do {
    pbVar5 = (byte *)FUN_001017b4(param_1 + (byte)(&DAT_00121e30)[*param_1],0);
    bVar2 = *pbVar5;
    uVar7 = bVar2 + 0x78 & 0xff;
    bVar1 = bVar2 - 0x83 < 2;
    uVar3 = param_2;
    iVar4 = param_4;
    if ((!bVar1 && uVar7 != 0) && (bVar1 || uVar7 != 1)) {
      uVar7 = (uint)bVar2;
      if (uVar7 - 0x85 < 2 || (uVar7 + 0x76 & 0xff) < 2) {
        uVar3 = (uint)(*(ushort *)(pbVar5 + 3) >> 8);
        uVar7 = 1 << (ulong)(uVar3 & 0x1f);
        if (0x1f < (uVar3 | (*(ushort *)(pbVar5 + 3) & 0xff00ff) << 8)) {
          uVar7 = 1;
        }
        uVar3 = uVar7 | param_2;
        goto LAB_00102184;
      }
      if ((uVar7 == 0x7d || uVar7 == 0x87) ||
         (uVar7 = (uint)bVar2, iVar4 = param_4 + 1, uVar7 - 0x81 < 2)) goto LAB_00102184;
      if ((uVar7 == 0x5e || uVar7 == 0x55) || uVar7 == 0x56) {
        if ((((pbVar5[1] != 0xd) || ((param_2 & *(uint *)(param_3 + 0x80)) != 0)) || (0 < param_4))
           || (*(int *)(param_3 + 0xa0) != 0)) {
          return 0;
        }
      }
      else if (1 < uVar7 - 1 && uVar7 != 0x1b) {
        return 0;
      }
    }
    else {
LAB_00102184:
      uVar6 = FUN_001020c8(pbVar5,uVar3,param_3,iVar4);
      if ((int)uVar6 == 0) {
        return uVar6;
      }
    }
    param_1 = param_1 + (ushort)(*(ushort *)(param_1 + 1) >> 8 | *(ushort *)(param_1 + 1) << 8);
    if (*param_1 != 0x77) {
      return 1;
    }
  } while( true );
}

