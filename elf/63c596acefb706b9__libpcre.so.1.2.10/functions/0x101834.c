// 功能：功能未能确认；根据 bVar1 分派处理分支。
// rea decompile_all
// name: FUN_00101834
// address: 0x101834
// body: available
// range: 0x101834-0x101b1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00101834(long param_1,int param_2,int param_3,long param_4,long param_5)

{
  byte bVar1;
  ulong uVar2;
  byte *pbVar3;
  uint uVar4;
  long *plVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long local_10;
  byte *pbStack_8;
  
  uVar9 = 0xffffffff;
  pbVar6 = (byte *)(param_1 + 3);
  uVar7 = 0;
LAB_00101884:
  bVar1 = *pbVar6;
  if (0xa1 < bVar1) {
LAB_00101ae4:
    return 0xfffffffc;
  }
  uVar4 = (uint)bVar1;
  uVar8 = uVar7;
  switch(bVar1) {
  case 0:
  case 0x77:
  case 0x78:
  case 0x9e:
  case 0x9f:
    if ((-1 < (int)uVar9) && (uVar9 != uVar7)) {
      return 0xffffffff;
    }
    if (bVar1 != 0x77) {
      return (ulong)uVar7;
    }
    pbVar3 = pbVar6 + 3;
    uVar8 = 0;
    uVar9 = uVar7;
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x76:
  case 0x7c:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x90:
  case 0x91:
  case 0x96:
  case 0x98:
  case 0x9a:
  case 0x9c:
  case 0x9d:
  case 0xa0:
    pbVar3 = pbVar6 + (byte)(&DAT_00121e30)[(int)(uint)bVar1];
    break;
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    goto switchD_0010189c_caseD_6;
  case 0xe:
    return 0xfffffffe;
  case 0xf:
  case 0x10:
    pbVar6 = pbVar6 + 2;
    goto switchD_0010189c_caseD_6;
  default:
    return 0xffffffff;
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
    uVar8 = uVar7 + 1;
    pbVar3 = pbVar6 + 2;
    if (param_2 != 0) {
      bVar1 = pbVar6[1];
LAB_001019e4:
      if (0xbf < bVar1) {
        pbVar3 = pbVar3 + (byte)(&DAT_00121d34)[(ulong)bVar1 & 0x3f];
      }
    }
    break;
  case 0x29:
  case 0x36:
  case 0x43:
  case 0x50:
    uVar8 = uVar7 + ((uint)(*(ushort *)(pbVar6 + 1) >> 8) |
                    (*(ushort *)(pbVar6 + 1) & 0xff00ff) << 8);
    pbVar3 = pbVar6 + 4;
    if (param_2 != 0) {
      bVar1 = pbVar6[3];
      goto LAB_001019e4;
    }
    break;
  case 0x5d:
    uVar8 = uVar7 + ((uint)(*(ushort *)(pbVar6 + 1) >> 8) |
                    (*(ushort *)(pbVar6 + 1) & 0xff00ff) << 8);
    if ((byte)(pbVar6[3] - 0xf) < 2) {
      pbVar6 = pbVar6 + 2;
    }
    pbVar3 = pbVar6 + 4;
    break;
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
    goto LAB_00101ae4;
  case 0x6e:
  case 0x6f:
  case 0x70:
    if (uVar4 == 0x70) {
      uVar2 = (ulong)(ushort)(*(ushort *)(pbVar6 + 1) >> 8 | *(ushort *)(pbVar6 + 1) << 8);
    }
    else {
      uVar2 = 0x21;
    }
    pbVar3 = pbVar6 + uVar2;
    uVar8 = *pbVar3 - 0x62 & 0xff;
    if (uVar8 < 0xc) {
      uVar2 = 1L << ((ulong)uVar8 & 0x3f);
      if ((uVar2 & 0x73f) != 0) {
        return 0xffffffff;
      }
      if ((uVar2 & 0x8c0) != 0) {
        uVar8 = (uint)(*(ushort *)(pbVar3 + 1) >> 8) | (*(ushort *)(pbVar3 + 1) & 0xff00ff) << 8;
        if (uVar8 != ((uint)(*(ushort *)(pbVar3 + 3) >> 8) |
                     (*(ushort *)(pbVar3 + 3) & 0xff00ff) << 8)) {
          return 0xffffffff;
        }
        uVar8 = uVar7 + uVar8;
        pbVar3 = pbVar3 + 5;
        break;
      }
    }
    uVar8 = uVar7 + 1;
    break;
  case 0x75:
    if (param_3 == 0) {
      return 0xfffffffd;
    }
    pbStack_8 = (byte *)(*(long *)(param_4 + 0x28) +
                        (ulong)(ushort)(*(ushort *)(pbVar6 + 1) >> 8 | *(ushort *)(pbVar6 + 1) << 8)
                        );
    pbVar3 = pbStack_8;
    do {
      pbVar3 = pbVar3 + (ushort)(*(ushort *)(pbVar3 + 1) >> 8 | *(ushort *)(pbVar3 + 1) << 8);
    } while (*pbVar3 == 0x77);
    if (pbStack_8 < pbVar6 && pbVar6 < pbVar3) {
      return 0xffffffff;
    }
    for (plVar5 = (long *)param_5; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
      if ((byte *)plVar5[1] == pbStack_8) {
        return 0xffffffff;
      }
    }
    local_10 = param_5;
    uVar2 = FUN_00101834(pbStack_8 + 2,param_2,1,param_4,&local_10);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    uVar7 = uVar7 + (int)uVar2;
    goto LAB_001018e0;
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x80:
    do {
      pbVar6 = pbVar6 + (ushort)(*(ushort *)(pbVar6 + 1) >> 8 | *(ushort *)(pbVar6 + 1) << 8);
    } while (*pbVar6 == 0x77);
    goto LAB_001018e0;
  case 0x81:
  case 0x82:
  case 0x83:
  case 0x85:
  case 0x87:
    uVar2 = FUN_00101834(pbVar6 + (ulong)(uVar4 == 0x85) * 2,param_2,param_3,param_4,param_5);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    uVar7 = uVar7 + (int)uVar2;
    do {
      pbVar6 = pbVar6 + (ushort)(*(ushort *)(pbVar6 + 1) >> 8 | *(ushort *)(pbVar6 + 1) << 8);
    } while (*pbVar6 == 0x77);
LAB_001018e0:
    pbVar3 = pbVar6 + 3;
    uVar8 = uVar7;
    break;
  case 0x95:
  case 0x97:
  case 0x99:
  case 0x9b:
    pbVar3 = pbVar6 + (int)((uint)pbVar6[1] + (uint)(byte)(&DAT_00121e30)[(int)uVar4]);
  }
LAB_00101908:
  pbVar6 = pbVar3;
  uVar7 = uVar8;
  goto LAB_00101884;
switchD_0010189c_caseD_6:
  uVar8 = uVar7 + 1;
  pbVar3 = pbVar6 + 1;
  goto LAB_00101908;
}

