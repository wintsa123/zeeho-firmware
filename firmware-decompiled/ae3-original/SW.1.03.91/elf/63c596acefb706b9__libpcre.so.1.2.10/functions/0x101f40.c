// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00101f40
// address: 0x101f40
// body: available
// range: 0x101f40-0x1020c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101f40(byte *param_1,int param_2,int param_3,long param_4,long param_5)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  ushort *puVar4;
  byte *pbVar5;
  uint uVar7;
  uint uVar6;
  
  pbVar5 = param_1;
LAB_00101f54:
  do {
    while( true ) {
      bVar2 = *pbVar5;
      if (bVar2 == 0) {
        for (puVar4 = (ushort *)(*(long *)(param_4 + 0x20) + param_5);
            puVar4 < *(ushort **)(param_4 + 0x40); puVar4 = puVar4 + 1) {
          iVar1 = param_2 + ((uint)(*puVar4 >> 8) | (*puVar4 & 0xff00ff) << 8);
          *(char *)((long)puVar4 + 1) = (char)iVar1;
          *(char *)puVar4 = (char)((uint)iVar1 >> 8);
        }
        return;
      }
      if (bVar2 != 0x75) break;
      for (puVar4 = (ushort *)(*(long *)(param_4 + 0x20) + param_5);
          puVar4 < *(ushort **)(param_4 + 0x40); puVar4 = puVar4 + 1) {
        if ((byte *)(*(long *)(param_4 + 0x28) + (ulong)(ushort)(*puVar4 >> 8 | *puVar4 << 8)) ==
            pbVar5 + 1) goto LAB_00101fc4;
      }
      uVar6 = (uint)(*(ushort *)(pbVar5 + 1) >> 8) | (*(ushort *)(pbVar5 + 1) & 0xff00ff) << 8;
      if (param_1 <= (byte *)(*(long *)(param_4 + 0x28) + (ulong)(ushort)uVar6)) {
        iVar1 = param_2 + uVar6;
        pbVar5[2] = (byte)iVar1;
        pbVar5[1] = (byte)((uint)iVar1 >> 8);
      }
LAB_00101fc4:
      pbVar5 = pbVar5 + 3;
    }
    if (bVar2 == 0x70) {
      pbVar5 = pbVar5 + (ushort)(*(ushort *)(pbVar5 + 1) >> 8 | *(ushort *)(pbVar5 + 1) << 8);
      goto LAB_00101f54;
    }
    uVar6 = (uint)bVar2;
    uVar7 = (uint)bVar2;
    if (bVar2 < 0x61) {
      if (uVar6 < 0x5e) {
        if (uVar6 < 0x55) goto LAB_00102024;
        if (uVar6 < 0x5b) goto LAB_00101fec;
LAB_00102068:
        bVar2 = pbVar5[3];
      }
      else {
LAB_00101fec:
        bVar2 = pbVar5[1];
      }
      if ((byte)(bVar2 - 0xf) < 2) {
        pbVar5 = pbVar5 + 2;
      }
    }
    else {
      if (uVar6 != 0x97) {
        if (bVar2 < 0x98) {
          if (uVar7 == 0x61) goto LAB_00102068;
          bVar3 = uVar6 == 0x95;
        }
        else {
          if (uVar6 == 0x99) goto LAB_00102070;
          bVar3 = uVar7 == 0x9b;
        }
        if (!bVar3) goto LAB_00102024;
      }
LAB_00102070:
      pbVar5 = pbVar5 + pbVar5[1];
    }
LAB_00102024:
    pbVar5 = pbVar5 + (byte)(&DAT_00121e30)[(int)uVar6];
    if (((param_3 != 0) && (uVar7 - 0x1d < 0x38)) && (0xbf < pbVar5[-1])) {
      pbVar5 = pbVar5 + (byte)(&DAT_00121d34)[(ulong)pbVar5[-1] & 0x3f];
    }
  } while( true );
}

