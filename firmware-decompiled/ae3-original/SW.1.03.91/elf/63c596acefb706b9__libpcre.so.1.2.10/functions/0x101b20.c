// 功能：功能未能确认；根据 uVar11 分派处理分支。
// rea decompile_all
// name: FUN_00101b20
// address: 0x101b20
// body: available
// range: 0x101b20-0x101ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00101b20(byte *param_1,byte *param_2,int param_3,long param_4,long param_5)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  ushort *puVar5;
  byte *pbVar6;
  long *plVar7;
  ulong uVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  long local_10;
  byte *pbStack_8;
  
  for (pbVar4 = (byte *)FUN_001017b4(param_1 + (byte)(&DAT_00121e30)[*param_1],1); pbVar4 < param_2;
      pbVar4 = (byte *)FUN_001017b4(pbVar4 + (byte)(&DAT_00121e30)[(int)uVar10],1)) {
    bVar1 = *pbVar4;
    uVar10 = (uint)bVar1;
    if (bVar1 == 0x7d) {
      do {
        pbVar4 = pbVar4 + (ushort)(*(ushort *)(pbVar4 + 1) >> 8 | *(ushort *)(pbVar4 + 1) << 8);
        uVar10 = (uint)*pbVar4;
      } while (*pbVar4 == 0x77);
      goto switchD_00101df0_caseD_17;
    }
    if (bVar1 == 0x75) {
      puVar5 = *(ushort **)(param_4 + 0x20);
      pbVar9 = (byte *)(*(long *)(param_4 + 0x28) +
                       (ulong)(ushort)(*(ushort *)(pbVar4 + 1) >> 8 | *(ushort *)(pbVar4 + 1) << 8))
      ;
      if (puVar5 != (ushort *)0x0) {
        for (; puVar5 < *(ushort **)(param_4 + 0x40); puVar5 = puVar5 + 1) {
          if (((int)pbVar4 + 1) - (int)*(long *)(param_4 + 0x28) ==
              ((uint)(*puVar5 >> 8) | (*puVar5 & 0xff00ff) << 8)) {
            return 1;
          }
        }
        if (*(short *)(pbVar9 + 1) == 0) {
          return 1;
        }
      }
      pbVar6 = pbVar9;
      do {
        pbVar6 = pbVar6 + (ushort)(*(ushort *)(pbVar6 + 1) >> 8 | *(ushort *)(pbVar6 + 1) << 8);
      } while (*pbVar6 == 0x77);
      if (pbVar4 < pbVar9 || pbVar6 < pbVar4) {
        for (plVar7 = (long *)param_5; plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
          if ((byte *)plVar7[1] == pbVar9) goto switchD_00101df0_caseD_17;
        }
        local_10 = param_5;
        pbStack_8 = pbVar9;
        while (iVar3 = FUN_00101b20(pbVar9,param_2,param_3,param_4,&local_10), iVar3 == 0) {
          pbVar9 = pbVar9 + (ushort)(*(ushort *)(pbVar9 + 1) >> 8 | *(ushort *)(pbVar9 + 1) << 8);
          if (*pbVar9 != 0x77) {
            return 0;
          }
        }
      }
      goto switchD_00101df0_caseD_17;
    }
    uVar11 = (uint)bVar1;
    if (bVar1 == 0xa1 || (byte)(bVar1 + 0x6e) < 3) {
      pbVar4 = pbVar4 + (byte)(&DAT_00121e30)[(int)uVar11];
      do {
        pbVar4 = pbVar4 + (ushort)(*(ushort *)(pbVar4 + 1) >> 8 | *(ushort *)(pbVar4 + 1) << 8);
        uVar10 = (uint)*pbVar4;
      } while (*pbVar4 == 0x77);
      goto switchD_00101df0_caseD_17;
    }
    if ((byte)(bVar1 + 0x78) < 4) {
      do {
        pbVar4 = pbVar4 + (ushort)(*(ushort *)(pbVar4 + 1) >> 8 | *(ushort *)(pbVar4 + 1) << 8);
        uVar10 = (uint)*pbVar4;
      } while (*pbVar4 == 0x77);
      goto switchD_00101df0_caseD_17;
    }
    if (((byte)(bVar1 + 0x7f) < 7) || (uVar11 == 0x8c)) {
      uVar10 = (uint)(*(ushort *)(pbVar4 + 1) >> 8) | (*(ushort *)(pbVar4 + 1) & 0xff00ff) << 8;
      if (uVar10 == 0) {
        return 1;
      }
      if ((uVar11 != 0x87) || (pbVar9 = pbVar4 + uVar10, pbVar4[uVar10] == 0x77)) {
        bVar2 = false;
        do {
          if (!bVar2) {
            iVar3 = FUN_00101b20(pbVar4,param_2,param_3,param_4,param_5);
            bVar2 = iVar3 != 0;
          }
          pbVar4 = pbVar4 + (ushort)(*(ushort *)(pbVar4 + 1) >> 8 | *(ushort *)(pbVar4 + 1) << 8);
        } while (*pbVar4 == 0x77);
        pbVar9 = pbVar4;
        if (!bVar2) {
          return 0;
        }
      }
      uVar10 = (uint)*pbVar9;
      pbVar4 = pbVar9;
      goto switchD_00101df0_caseD_17;
    }
    switch(uVar11) {
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x23:
    case 0x24:
    case 0x29:
    case 0x2b:
    case 0x30:
    case 0x31:
    case 0x36:
    case 0x38:
    case 0x3d:
    case 0x3e:
    case 0x43:
    case 0x45:
    case 0x4a:
    case 0x4b:
    case 0x50:
    case 0x52:
    case 0x57:
    case 0x58:
    case 0x5d:
    case 0x5f:
      goto LAB_00101c88;
    case 0x21:
    case 0x22:
    case 0x25:
    case 0x26:
    case 0x2a:
    case 0x2c:
    case 0x2e:
    case 0x2f:
    case 0x32:
    case 0x33:
    case 0x37:
    case 0x39:
    case 0x3b:
    case 0x3c:
    case 0x3f:
    case 0x40:
    case 0x44:
    case 0x46:
    case 0x48:
    case 0x49:
    case 0x4c:
    case 0x4d:
    case 0x51:
    case 0x53:
      if ((param_3 != 0) && (0xbf < pbVar4[1])) {
        uVar8 = (ulong)(byte)(&DAT_00121d34)[(ulong)pbVar4[1] & 0x3f];
        goto LAB_00101e98;
      }
      break;
    case 0x27:
    case 0x28:
    case 0x2d:
    case 0x34:
    case 0x35:
    case 0x3a:
    case 0x41:
    case 0x42:
    case 0x47:
    case 0x4e:
    case 0x4f:
    case 0x54:
      if ((param_3 != 0) && (0xbf < pbVar4[3])) {
        uVar8 = (ulong)(byte)(&DAT_00121d34)[(ulong)pbVar4[3] & 0x3f];
        goto LAB_00101e98;
      }
      break;
    case 0x55:
    case 0x56:
    case 0x59:
    case 0x5a:
    case 0x5e:
    case 0x60:
      bVar1 = pbVar4[1];
      goto LAB_00101e5c;
    case 0x5b:
    case 0x5c:
    case 0x61:
      bVar1 = pbVar4[3];
LAB_00101e5c:
      if ((byte)(bVar1 - 0xf) < 2) {
        pbVar4 = pbVar4 + 2;
      }
      break;
    case 0x6e:
    case 0x6f:
      pbVar9 = pbVar4 + 0x21;
      goto LAB_00101e04;
    case 0x70:
      pbVar9 = pbVar4 + (ushort)(*(ushort *)(pbVar4 + 1) >> 8 | *(ushort *)(pbVar4 + 1) << 8);
      pbVar4 = pbVar9;
LAB_00101e04:
      uVar11 = *pbVar9 - 0x62 & 0xff;
      if ((0xb < uVar11) ||
         ((uVar8 = 1L << ((ulong)uVar11 & 0x3f), (uVar8 & 0x533) == 0 &&
          (((uVar8 & 0x8c0) == 0 || (*(short *)(pbVar9 + 1) != 0)))))) {
LAB_00101c88:
        return 0;
      }
      break;
    case 0x77:
    case 0x78:
    case 0x79:
    case 0x7a:
    case 0x7b:
      goto LAB_00101c88;
    case 0x95:
    case 0x97:
    case 0x99:
    case 0x9b:
      uVar8 = (ulong)pbVar4[1];
LAB_00101e98:
      pbVar4 = pbVar4 + uVar8;
    }
switchD_00101df0_caseD_17:
  }
LAB_00101c88:
  return 1;
}

