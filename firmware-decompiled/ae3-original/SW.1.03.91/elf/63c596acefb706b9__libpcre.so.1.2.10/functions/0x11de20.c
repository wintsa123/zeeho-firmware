// 功能：功能未能确认；根据 *pbVar7 分派处理分支。
// rea decompile_all
// name: FUN_0011de20
// address: 0x11de20
// body: available
// range: 0x11de20-0x11e427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011de20(char *param_1,long param_2,int param_3,long param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte *pbVar7;
  long lVar8;
  ulong uVar9;
  byte *pbVar10;
  uint *puVar11;
  byte local_8 [8];
  
  uVar2 = 0x10;
  if (param_3 == 0) {
    uVar2 = 0x20;
  }
  uVar5 = 1;
LAB_0011de6c:
  pbVar7 = (byte *)(param_1 + 5);
  if (1 < (byte)(*param_1 + 0x7bU) && 1 < (byte)(*param_1 + 0x76U)) {
    pbVar7 = (byte *)(param_1 + 3);
  }
LAB_0011de9c:
  switch(*pbVar7) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x12:
  case 0x14:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1f:
  case 0x20:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x7c:
  case 0x87:
  case 0x8c:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x90:
  case 0x91:
  case 0x95:
  case 0x96:
  case 0x97:
  case 0x98:
  case 0x99:
  case 0x9a:
  case 0x9b:
  case 0x9c:
  case 0x9d:
  case 0x9e:
  case 0x9f:
  case 0xa0:
    goto LAB_0011debc;
  case 4:
  case 5:
  case 0x57:
  case 0x58:
  case 0x5f:
    goto switchD_0011deb4_caseD_4;
  case 6:
    goto switchD_0011deb4_caseD_6;
  case 7:
    uVar6 = 0x40;
    goto LAB_0011e160;
  case 8:
    uVar6 = 0;
    goto LAB_0011e148;
  case 9:
    uVar6 = 0;
    goto LAB_0011e160;
  case 10:
    uVar6 = 0xa0;
    goto LAB_0011e148;
  case 0xb:
    uVar6 = 0xa0;
LAB_0011e160:
    FUN_0011dd60(param_2,uVar6,uVar2,param_4 + 0x10);
    goto LAB_0011df08;
  case 0x10:
    if (pbVar7[1] != 9) {
      return 0;
    }
    puVar11 = (uint *)(&DAT_00133a54 + (ulong)pbVar7[2] * 4);
    goto LAB_0011def8;
  case 0x11:
  case 0x15:
    *(byte *)(param_2 + 1) = *(byte *)(param_2 + 1) | 0x3c;
    if (param_3 != 0) {
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 4;
      bVar1 = *(byte *)(param_2 + 0x1c) | 4;
      goto LAB_0011e0ec;
    }
    *(byte *)(param_2 + 0x10) = *(byte *)(param_2 + 0x10) | 0x20;
    goto LAB_0011df08;
  case 0x13:
    *(byte *)(param_2 + 1) = *(byte *)(param_2 + 1) | 2;
    *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) | 1;
    if (param_3 == 0) {
      *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) | 1;
    }
    else {
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 4;
      bVar1 = *(byte *)(param_2 + 0x1c) | 0xe;
LAB_0011e0ec:
      *(byte *)(param_2 + 0x1c) = bVar1;
    }
    goto LAB_0011df08;
  case 0x1d:
  case 0x23:
  case 0x24:
  case 0x2b:
    goto switchD_0011deb4_caseD_1d;
  case 0x1e:
  case 0x30:
  case 0x31:
  case 0x38:
    goto switchD_0011deb4_caseD_1e;
  case 0x21:
  case 0x22:
  case 0x25:
  case 0x26:
  case 0x2a:
  case 0x2c:
    uVar6 = 0;
    goto LAB_0011e040;
  case 0x27:
  case 0x28:
  case 0x2d:
    uVar6 = 0;
    goto LAB_0011e070;
  case 0x29:
    pbVar7 = pbVar7 + 2;
switchD_0011deb4_caseD_1d:
    uVar6 = 0;
LAB_0011e098:
    FUN_0011db90(param_2,pbVar7 + 1,uVar6,param_4,param_3);
    goto LAB_0011df08;
  case 0x2e:
  case 0x2f:
  case 0x32:
  case 0x33:
  case 0x37:
  case 0x39:
    uVar6 = 1;
LAB_0011e040:
    pbVar7 = pbVar7 + 1;
LAB_0011e044:
    pbVar7 = (byte *)FUN_0011db90(param_2,pbVar7,uVar6,param_4,param_3);
    goto LAB_0011de9c;
  case 0x34:
  case 0x35:
  case 0x3a:
    uVar6 = 1;
LAB_0011e070:
    pbVar7 = pbVar7 + 3;
    goto LAB_0011e044;
  case 0x36:
    pbVar7 = pbVar7 + 2;
switchD_0011deb4_caseD_1e:
    uVar6 = 1;
    goto LAB_0011e098;
  case 0x55:
  case 0x56:
  case 0x59:
  case 0x5a:
  case 0x5e:
  case 0x60:
    goto switchD_0011deb4_caseD_55;
  case 0x5b:
  case 0x5c:
  case 0x61:
    pbVar7 = pbVar7 + 2;
switchD_0011deb4_caseD_55:
    switch(pbVar7[1]) {
    case 6:
      uVar6 = 0x40;
      break;
    case 7:
      uVar6 = 0x40;
      goto LAB_0011e280;
    case 8:
      uVar6 = 0;
      break;
    case 9:
      uVar6 = 0;
      goto LAB_0011e280;
    case 10:
      uVar6 = 0xa0;
      break;
    case 0xb:
      uVar6 = 0xa0;
LAB_0011e280:
      FUN_0011dd60(param_2,uVar6,uVar2,param_4 + 0x10);
      goto LAB_0011e21c;
    default:
LAB_0011debc:
      return 0;
    case 0x11:
    case 0x15:
      *(byte *)(param_2 + 1) = *(byte *)(param_2 + 1) | 0x3c;
      if (param_3 == 0) {
        *(byte *)(param_2 + 0x10) = *(byte *)(param_2 + 0x10) | 0x20;
      }
      else {
        *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 4;
        bVar1 = *(byte *)(param_2 + 0x1c) | 4;
LAB_0011e208:
        *(byte *)(param_2 + 0x1c) = bVar1;
      }
      goto LAB_0011e21c;
    case 0x13:
      *(byte *)(param_2 + 1) = *(byte *)(param_2 + 1) | 2;
      *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) | 1;
      if (param_3 != 0) {
        *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 4;
        bVar1 = *(byte *)(param_2 + 0x1c) | 0xe;
        goto LAB_0011e208;
      }
      *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) | 1;
      goto LAB_0011e21c;
    }
    FUN_0011db40(param_2,uVar6,uVar2,param_4 + 0x10);
LAB_0011e21c:
    pbVar7 = pbVar7 + 2;
    goto LAB_0011de9c;
  case 0x5d:
    break;
  default:
    return 3;
  case 0x6e:
    goto switchD_0011deb4_caseD_6e;
  case 0x6f:
    if (param_3 != 0) {
LAB_0011e2ec:
      *(undefined4 *)(param_2 + 0x19) = 0xffffffff;
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 0xf0;
      *(undefined2 *)(param_2 + 0x1d) = 0xffff;
      *(undefined1 *)(param_2 + 0x1f) = 0xff;
    }
switchD_0011deb4_caseD_6e:
    if (*pbVar7 == 0x70) {
LAB_0011e314:
      pbVar10 = pbVar7 + 4;
      if ((pbVar7[3] & 2) == 0) {
        pbVar10 = (byte *)0x0;
      }
      pbVar7 = pbVar7 + (ushort)(*(ushort *)(pbVar7 + 1) >> 8 | *(ushort *)(pbVar7 + 1) << 8);
    }
    else {
      pbVar10 = pbVar7 + 1;
      pbVar7 = pbVar7 + 0x21;
    }
    if (pbVar10 != (byte *)0x0) {
      lVar8 = 0;
      if (param_3 == 0) {
        do {
          *(byte *)(param_2 + lVar8) = *(byte *)(param_2 + lVar8) | pbVar10[lVar8];
          lVar8 = lVar8 + 1;
        } while (lVar8 != 0x20);
      }
      else {
        do {
          *(byte *)(param_2 + lVar8) = *(byte *)(param_2 + lVar8) | pbVar10[lVar8];
          lVar8 = lVar8 + 1;
        } while (lVar8 != 0x10);
        uVar9 = 0x80;
        do {
          uVar4 = (uint)uVar9;
          if (((int)(uint)pbVar10[uVar9 >> 3] >> (uVar4 & 7) & 1U) != 0) {
            uVar4 = (uVar4 & 0xc0) + 0x3f;
            *(byte *)(param_2 + 0x18) = (byte)(1 << (uVar9 >> 6 & 7)) | *(byte *)(param_2 + 0x18);
          }
          uVar9 = (ulong)(uVar4 + 1);
        } while (uVar4 + 1 != 0x100);
      }
    }
    uVar4 = *pbVar7 - 0x62 & 0xff;
    if (0xb < uVar4) goto LAB_0011df08;
    uVar9 = 1L << ((ulong)uVar4 & 0x3f);
    if ((uVar9 & 0x533) == 0) {
      if (((uVar9 & 0x8c0) == 0) || (*(short *)(pbVar7 + 1) != 0)) goto LAB_0011df08;
      pbVar7 = pbVar7 + 5;
    }
    else {
switchD_0011deb4_caseD_4:
      pbVar7 = pbVar7 + 1;
    }
    goto LAB_0011de9c;
  case 0x70:
    if ((pbVar7[3] >> 2 & 1) != 0) {
      return 0;
    }
    if ((pbVar7[3] & 3) == 1) {
      return 0;
    }
    if (param_3 != 0) goto LAB_0011e2ec;
    goto LAB_0011e314;
  case 0x76:
    goto switchD_0011deb4_caseD_76;
  case 0x77:
    uVar5 = 2;
    goto LAB_0011df08;
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7b:
    return 2;
  case 0x7d:
  case 0x81:
  case 0x82:
  case 0x83:
  case 0x84:
  case 0x85:
  case 0x86:
  case 0x88:
  case 0x89:
  case 0x8a:
  case 0x8b:
    uVar6 = FUN_0011de20(pbVar7,param_2,param_3,param_4);
    iVar3 = (int)uVar6;
    if (iVar3 == 0 || iVar3 == 3) {
      return uVar6;
    }
    if (iVar3 == 1) goto LAB_0011df08;
    do {
      pbVar7 = pbVar7 + (ushort)(*(ushort *)(pbVar7 + 1) >> 8 | *(ushort *)(pbVar7 + 1) << 8);
    } while (*pbVar7 == 0x77);
    break;
  case 0x7e:
  case 0x7f:
  case 0x80:
    do {
      pbVar7 = pbVar7 + (ushort)(*(ushort *)(pbVar7 + 1) >> 8 | *(ushort *)(pbVar7 + 1) << 8);
    } while (*pbVar7 == 0x77);
    break;
  case 0x92:
  case 0x93:
  case 0x94:
    pbVar7 = pbVar7 + 1;
    uVar6 = FUN_0011de20(pbVar7,param_2,param_3,param_4);
    if ((int)uVar6 == 0 || (int)uVar6 == 3) {
      return uVar6;
    }
    do {
      pbVar7 = pbVar7 + (ushort)(*(ushort *)(pbVar7 + 1) >> 8 | *(ushort *)(pbVar7 + 1) << 8);
    } while (*pbVar7 == 0x77);
    break;
  case 0xa1:
    pbVar7 = pbVar7 + 1;
    do {
      pbVar7 = pbVar7 + (ushort)(*(ushort *)(pbVar7 + 1) >> 8 | *(ushort *)(pbVar7 + 1) << 8);
    } while (*pbVar7 == 0x77);
  }
  pbVar7 = pbVar7 + 3;
  goto LAB_0011de9c;
switchD_0011deb4_caseD_76:
  pbVar7 = pbVar7 + 6;
  goto LAB_0011de9c;
LAB_0011def8:
  uVar4 = *puVar11;
  uVar9 = (ulong)uVar4;
  if (uVar4 != 0xffffffff) {
    if (param_3 == 0) {
      if (uVar4 < 0x100) goto LAB_0011df34;
      *(byte *)(param_2 + 0x1f) = *(byte *)(param_2 + 0x1f) | 0x80;
      puVar11 = puVar11 + 1;
    }
    else {
      FUN_0011d404(uVar9,local_8);
      uVar9 = (ulong)local_8[0];
LAB_0011df34:
      *(byte *)(param_2 + (uVar9 >> 3)) =
           (byte)(1 << (ulong)((uint)uVar9 & 7)) | *(byte *)(param_2 + (uVar9 >> 3));
      puVar11 = puVar11 + 1;
    }
    goto LAB_0011def8;
  }
LAB_0011df08:
  param_1 = param_1 + (ushort)(*(ushort *)(param_1 + 1) >> 8 | *(ushort *)(param_1 + 1) << 8);
  if (*param_1 != 'w') {
    return uVar5;
  }
  goto LAB_0011de6c;
switchD_0011deb4_caseD_6:
  uVar6 = 0x40;
LAB_0011e148:
  FUN_0011db40(param_2,uVar6,uVar2,param_4 + 0x10);
  goto LAB_0011df08;
}

