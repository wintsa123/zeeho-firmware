// 功能：功能未能确认；检查条件 *param_1 != 0x77。
// rea decompile_all
// name: FUN_00102234
// address: 0x102234
// body: available
// range: 0x102234-0x102443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00102234(byte *param_1,uint param_2,long param_3,int param_4,int param_5)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  
  do {
    pbVar4 = (byte *)FUN_001017b4(param_1 + (byte)(&DAT_00121e30)[*param_1],0);
    bVar2 = *pbVar4;
    if (bVar2 == 0x87) {
      pbVar8 = pbVar4 + 3;
      if (pbVar4[3] == 0x76) {
        pbVar8 = pbVar4 + 9;
      }
      uVar9 = *pbVar8 + 0x73 & 0xff;
      if ((uVar9 < 0x11) && ((1L << ((ulong)uVar9 & 0x3f) & 0x1001fU) != 0)) {
        return 0;
      }
      uVar5 = FUN_00102234(pbVar8,param_2,param_3,param_4,1);
      if ((int)uVar5 == 0) {
        return uVar5;
      }
      do {
        pbVar8 = pbVar8 + (ushort)(*(ushort *)(pbVar8 + 1) >> 8 | *(ushort *)(pbVar8 + 1) << 8);
      } while (*pbVar8 == 0x77);
      pbVar4 = (byte *)FUN_001017b4(pbVar8 + 3,0);
      bVar2 = *pbVar4;
    }
    uVar6 = (uint)bVar2;
    bVar1 = uVar6 - 0x83 < 2;
    uVar9 = param_2;
    iVar3 = param_4;
    iVar7 = param_5;
    if ((!bVar1 && uVar6 != 0x88) && (bVar1 || uVar6 != 0x89)) {
      if (uVar6 - 0x85 < 2 || (uVar6 == 0x8a || uVar6 == 0x8b)) {
        uVar6 = (uint)(*(ushort *)(pbVar4 + 3) >> 8);
        uVar9 = 1 << (ulong)(uVar6 & 0x1f);
        if (0x1f < (uVar6 | (*(ushort *)(pbVar4 + 3) & 0xff00ff) << 8)) {
          uVar9 = 1;
        }
        uVar9 = uVar9 | param_2;
        goto LAB_00102388;
      }
      if (uVar6 == 0x7d) {
        iVar7 = 1;
        goto LAB_00102388;
      }
      iVar3 = param_4 + 1;
      if (uVar6 - 0x81 < 2) goto LAB_00102388;
      if ((uVar6 == 0x5e || uVar6 == 0x55) || uVar6 == 0x56) {
        if ((((pbVar4[1] != 0xc) || ((param_2 & *(uint *)(param_3 + 0x80)) != 0)) || (0 < param_4))
           || (param_5 != 0 || *(int *)(param_3 + 0xa0) != 0)) {
          return 0;
        }
      }
      else if (1 < uVar6 - 0x1b) {
        return 0;
      }
    }
    else {
LAB_00102388:
      uVar5 = FUN_00102234(pbVar4,uVar9,param_3,iVar3,iVar7);
      if ((int)uVar5 == 0) {
        return uVar5;
      }
    }
    param_1 = param_1 + (ushort)(*(ushort *)(param_1 + 1) >> 8 | *(ushort *)(param_1 + 1) << 8);
    if (*param_1 != 0x77) {
      return 1;
    }
  } while( true );
}

