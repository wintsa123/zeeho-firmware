// 功能：功能未能确认；根据 *puVar9 分派处理分支。
// rea decompile_all
// name: FUN_00359c7c
// address: 0x359c7c
// body: available
// range: 0x359c7c-0x35a10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00359c7c(long param_1,short *param_2,undefined4 param_3)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  ushort *puVar9;
  ushort *puVar10;
  uint *puVar11;
  long lVar12;
  
  uVar6 = 1;
LAB_00359cb4:
  puVar9 = (ushort *)(param_2 + 3);
  if (1 < (ushort)(*param_2 - 0x86U) && 1 < (ushort)(*param_2 - 0x8bU)) {
    puVar9 = (ushort *)(param_2 + 2);
  }
LAB_00359ce4:
  switch(*puVar9) {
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
  case 0x7d:
  case 0x88:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x90:
  case 0x91:
  case 0x92:
  case 0x93:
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
  case 0xa1:
  case 0xa2:
  case 0xa3:
    goto LAB_00359d04;
  case 4:
  case 5:
  case 0x57:
  case 0x58:
  case 0x5f:
    goto switchD_00359cfc_caseD_4;
  case 6:
    goto switchD_00359cfc_caseD_6;
  case 7:
    uVar8 = 0x40;
    goto LAB_00359f48;
  case 8:
    uVar8 = 0;
    goto LAB_00359f38;
  case 9:
    uVar8 = 0;
    goto LAB_00359f48;
  case 10:
    uVar8 = 0xa0;
    goto LAB_00359f38;
  case 0xb:
    uVar8 = 0xa0;
LAB_00359f48:
    FUN_00359c48(param_1,uVar8);
    goto LAB_00359d60;
  case 0x10:
    if (puVar9[1] != 9) {
      return 0;
    }
    puVar11 = (uint *)(&DAT_004601a4 + (ulong)puVar9[2] * 4);
    while( true ) {
      uVar3 = *puVar11;
      if (uVar3 == 0xffffffff) break;
      if (uVar3 < 0x100) {
        lVar12 = param_1 + (ulong)(uVar3 >> 3);
        *(byte *)(lVar12 + 0x28) = (byte)(1 << (ulong)(uVar3 & 7)) | *(byte *)(lVar12 + 0x28);
        puVar11 = puVar11 + 1;
      }
      else {
        *(byte *)(param_1 + 0x47) = *(byte *)(param_1 + 0x47) | 0x80;
        puVar11 = puVar11 + 1;
      }
    }
    goto LAB_00359d60;
  case 0x11:
  case 0x15:
    *(byte *)(param_1 + 0x29) = *(byte *)(param_1 + 0x29) | 0x3c;
    *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 0x20;
    goto LAB_00359f08;
  case 0x13:
    *(byte *)(param_1 + 0x29) = *(byte *)(param_1 + 0x29) | 2;
    *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) | 1;
    *(byte *)(param_1 + 0x3c) = *(byte *)(param_1 + 0x3c) | 1;
LAB_00359f08:
    *(byte *)(param_1 + 0x47) = *(byte *)(param_1 + 0x47) | 0x80;
    goto LAB_00359d60;
  case 0x1b:
    uVar7 = 1;
    goto LAB_00359d28;
  case 0x1d:
  case 0x23:
  case 0x24:
  case 0x2b:
    goto switchD_00359cfc_caseD_1d;
  case 0x1e:
  case 0x30:
  case 0x31:
  case 0x38:
    goto switchD_00359cfc_caseD_1e;
  case 0x21:
  case 0x22:
  case 0x25:
  case 0x26:
  case 0x2a:
  case 0x2c:
    uVar8 = 0;
    goto LAB_00359e7c;
  case 0x27:
  case 0x28:
  case 0x2d:
    uVar8 = 0;
    goto LAB_00359ea4;
  case 0x29:
    puVar9 = puVar9 + 1;
switchD_00359cfc_caseD_1d:
    uVar8 = 0;
LAB_00359ec4:
    FUN_003592a4(param_1,puVar9 + 1,uVar8,param_3);
    goto LAB_00359d60;
  case 0x2e:
  case 0x2f:
  case 0x32:
  case 0x33:
  case 0x37:
  case 0x39:
    uVar8 = 1;
LAB_00359e7c:
    puVar9 = puVar9 + 1;
LAB_00359e80:
    puVar9 = (ushort *)FUN_003592a4(param_1,puVar9,uVar8,param_3);
    goto LAB_00359ce4;
  case 0x34:
  case 0x35:
  case 0x3a:
    uVar8 = 1;
LAB_00359ea4:
    puVar9 = puVar9 + 2;
    goto LAB_00359e80;
  case 0x36:
    puVar9 = puVar9 + 1;
switchD_00359cfc_caseD_1e:
    uVar8 = 1;
    goto LAB_00359ec4;
  case 0x55:
  case 0x56:
  case 0x59:
  case 0x5a:
  case 0x5e:
  case 0x60:
    goto switchD_00359cfc_caseD_55;
  case 0x5b:
  case 0x5c:
  case 0x61:
    puVar9 = puVar9 + 1;
switchD_00359cfc_caseD_55:
    switch(puVar9[1]) {
    case 6:
      uVar8 = 0x40;
      break;
    case 7:
      uVar8 = 0x40;
      goto LAB_00359ffc;
    case 8:
      uVar8 = 0;
      break;
    case 9:
      uVar8 = 0;
      goto LAB_00359ffc;
    case 10:
      uVar8 = 0xa0;
      break;
    case 0xb:
      uVar8 = 0xa0;
LAB_00359ffc:
      FUN_00359c48(param_1,uVar8);
      goto switchD_00359cfc_caseD_5d;
    default:
LAB_00359d04:
      return 0;
    case 0x11:
    case 0x15:
      *(byte *)(param_1 + 0x29) = *(byte *)(param_1 + 0x29) | 0x3c;
      *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 0x20;
      goto LAB_00359fbc;
    case 0x13:
      *(byte *)(param_1 + 0x29) = *(byte *)(param_1 + 0x29) | 2;
      *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) | 1;
      *(byte *)(param_1 + 0x3c) = *(byte *)(param_1 + 0x3c) | 1;
LAB_00359fbc:
      *(byte *)(param_1 + 0x47) = *(byte *)(param_1 + 0x47) | 0x80;
      goto switchD_00359cfc_caseD_5d;
    }
    FUN_00359c14(param_1,uVar8);
    break;
  case 0x5d:
    break;
  default:
    return 3;
  case 0x6e:
    puVar10 = (ushort *)0x0;
    goto LAB_0035a054;
  case 0x6f:
    puVar10 = (ushort *)0x0;
    goto LAB_0035a048;
  case 0x70:
    uVar4 = puVar9[2];
    if ((uVar4 >> 2 & 1) != 0) {
      return 0;
    }
    if ((uVar4 & 3) == 1) {
      return 0;
    }
    puVar10 = puVar9 + 3;
    if ((uVar4 & 2) == 0) {
      puVar10 = (ushort *)0x0;
    }
LAB_0035a048:
    *(byte *)(param_1 + 0x47) = *(byte *)(param_1 + 0x47) | 0x80;
LAB_0035a054:
    if (*puVar9 == 0x70) {
      puVar9 = puVar9 + puVar9[1];
    }
    else {
      puVar10 = puVar9 + 1;
      puVar9 = puVar9 + 0x11;
    }
    if (puVar10 != (ushort *)0x0) {
      lVar12 = 0;
      do {
        lVar2 = param_1 + lVar12;
        pbVar1 = (byte *)((long)puVar10 + lVar12);
        lVar12 = lVar12 + 1;
        *(byte *)(lVar2 + 0x28) = *(byte *)(lVar2 + 0x28) | *pbVar1;
      } while (lVar12 != 0x20);
    }
    uVar3 = *puVar9 - 0x62 & 0xffff;
    if (0xb < uVar3) goto LAB_00359d60;
    uVar7 = 1L << ((ulong)uVar3 & 0x3f);
    if ((uVar7 & 0x533) == 0) {
      if (((uVar7 & 0x8c0) != 0) && (puVar9[1] == 0)) goto code_r0x0035a0c8;
      goto LAB_00359d60;
    }
switchD_00359cfc_caseD_4:
    puVar9 = puVar9 + 1;
    goto LAB_00359ce4;
  case 0x76:
    uVar7 = 4;
    goto LAB_00359d28;
  case 0x77:
    uVar7 = (ulong)puVar9[3];
LAB_00359d28:
    puVar9 = puVar9 + uVar7;
    goto LAB_00359ce4;
  case 0x78:
    uVar6 = 2;
    goto LAB_00359d60;
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7c:
    return 2;
  case 0x7e:
  case 0x82:
  case 0x83:
  case 0x84:
  case 0x85:
  case 0x86:
  case 0x87:
  case 0x89:
  case 0x8a:
  case 0x8b:
  case 0x8c:
    uVar8 = FUN_00359c7c(param_1,puVar9,param_3);
    iVar5 = (int)uVar8;
    if (iVar5 == 0 || iVar5 == 3) {
      return uVar8;
    }
    if (iVar5 == 1) goto LAB_00359d60;
    do {
      puVar9 = puVar9 + puVar9[1];
    } while (*puVar9 == 0x78);
    break;
  case 0x7f:
  case 0x80:
  case 0x81:
    do {
      puVar9 = puVar9 + puVar9[1];
    } while (*puVar9 == 0x78);
    break;
  case 0x94:
  case 0x95:
  case 0x96:
    puVar9 = puVar9 + 1;
    uVar8 = FUN_00359c7c(param_1,puVar9,param_3);
    if ((int)uVar8 == 0 || (int)uVar8 == 3) {
      return uVar8;
    }
    do {
      puVar9 = puVar9 + puVar9[1];
    } while (*puVar9 == 0x78);
    break;
  case 0xa4:
    puVar9 = puVar9 + 1;
    do {
      puVar9 = puVar9 + puVar9[1];
    } while (*puVar9 == 0x78);
  }
switchD_00359cfc_caseD_5d:
  puVar9 = puVar9 + 2;
  goto LAB_00359ce4;
code_r0x0035a0c8:
  puVar9 = puVar9 + 3;
  goto LAB_00359ce4;
switchD_00359cfc_caseD_6:
  uVar8 = 0x40;
LAB_00359f38:
  FUN_00359c14(param_1,uVar8);
LAB_00359d60:
  param_2 = param_2 + (ushort)param_2[1];
  if (*param_2 != 0x78) {
    return uVar6;
  }
  goto LAB_00359cb4;
}

