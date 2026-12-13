// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00102444
// address: 0x102444
// body: available
// range: 0x102444-0x1025df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00102444(char *param_1,int *param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  int local_4;
  
  iVar6 = -1;
  uVar7 = 0;
  *param_2 = -1;
  do {
    pbVar3 = (byte *)FUN_001017b4(param_1 + (long)(int)((uint)((byte)(*param_1 + 0x7bU) < 2 ||
                                                              (byte)(*param_1 + 0x76U) < 2) << 1) +
                                            3,1);
    bVar1 = *pbVar3;
    uVar5 = (uint)bVar1;
    if (bVar1 < 0x32) {
      if (bVar1 < 0x30) {
        if (bVar1 < 0x25) {
          if ((uVar5 < 0x23) && (uVar5 != 0x1d)) {
            if (uVar5 != 0x1e) {
              return 0;
            }
            goto LAB_00102554;
          }
        }
        else if (bVar1 == 0x29) {
          pbVar3 = pbVar3 + 2;
        }
        else if (uVar5 != 0x2b) {
          return 0;
        }
        if (param_3 == 0) {
          return 0;
        }
        uVar4 = (ulong)pbVar3[1];
        if (iVar6 != -1) {
LAB_00102520:
          bVar2 = (int)uVar7 == (int)uVar4;
          goto LAB_001025a4;
        }
        iVar6 = 0;
      }
      else {
LAB_00102554:
        if (param_3 == 0) {
          return 0;
        }
        uVar4 = (ulong)pbVar3[1];
        if (iVar6 != -1) goto LAB_00102520;
        iVar6 = 1;
      }
    }
    else {
      if (uVar5 < 0x87) {
        if (uVar5 < 0x81) {
          if (uVar5 != 0x38) {
            if (uVar5 == 0x7d) goto LAB_00102578;
            if (uVar5 != 0x36) {
              return 0;
            }
            pbVar3 = pbVar3 + 2;
          }
          goto LAB_00102554;
        }
      }
      else if (1 < uVar5 - 0x8a) {
        return 0;
      }
LAB_00102578:
      uVar4 = FUN_00102444(pbVar3,&local_4,uVar5 == 0x7d);
      if (local_4 < 0) {
        return 0;
      }
      if (iVar6 == -1) {
        iVar6 = local_4;
        goto LAB_001025a8;
      }
      if ((int)uVar7 != (int)uVar4) {
        return 0;
      }
      bVar2 = local_4 == iVar6;
LAB_001025a4:
      if (!bVar2) {
        return 0;
      }
    }
LAB_001025a8:
    param_1 = param_1 + (ushort)(*(ushort *)(param_1 + 1) >> 8 | *(ushort *)(param_1 + 1) << 8);
    if (*param_1 != 'w') {
      *param_2 = iVar6;
      return uVar4;
    }
    uVar7 = uVar4 & 0xffffffff;
  } while( true );
}

