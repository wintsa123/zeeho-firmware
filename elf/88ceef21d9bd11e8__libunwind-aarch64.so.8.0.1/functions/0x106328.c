// 功能：功能未能确认；可见对 _Uaarch64_get_accessors、SBORROW8 的调用。
// rea decompile_all
// name: FUN_00106328
// address: 0x106328
// body: available
// range: 0x106328-0x106eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d2d29f2ea3be4fb7e23bc64a0625733cff18e2eef56f4e69f3eb3ffaea3a6ec2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00106328(undefined8 *param_1,ulong param_2,ulong *param_3,long param_4,ulong *param_5,
            undefined4 *param_6)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  byte local_230;
  byte local_22f;
  ushort local_22e;
  uint local_22c;
  ulong local_228;
  ulong local_220;
  ulong local_218;
  ulong local_210;
  ulong local_208;
  ulong local_200 [64];
  
  uVar2 = *param_1;
  uVar3 = param_1[1];
  local_228 = 0;
  local_220 = 0;
  lVar8 = _Uaarch64_get_accessors(uVar3);
  uVar9 = *param_3;
  local_200[0] = param_2;
  uVar15 = 1;
  *param_6 = 0;
switchD_0010642c_caseD_96:
  if (param_4 + uVar9 <= *param_3) {
    uVar15 = uVar15 - 1;
    if (0x3f < uVar15) {
      uVar9 = 0;
    }
    else {
      uVar9 = local_200[uVar15];
    }
    *param_5 = uVar9;
    if (0x3f >= uVar15) {
      return 0;
    }
    return 0xfffffff8;
  }
  uVar10 = FUN_00105dac(uVar3,*(undefined8 *)(lVar8 + 0x18),param_3,&local_230,uVar2);
  if ((int)uVar10 < 0) {
    return uVar10;
  }
  bVar4 = (&LAB_0010b6f0)[local_230];
  if (bVar4 >> 6 != 0) {
    uVar10 = FUN_0010602c(uVar3,lVar8,param_3,bVar4 >> 3 & 7,&local_228,uVar2);
    if ((int)uVar10 < 0) {
      return uVar10;
    }
    if ((bVar4 >> 6 != 1) &&
       (uVar10 = FUN_0010602c(uVar3,lVar8,param_3,bVar4 & 7,&local_220,uVar2), (int)uVar10 < 0)) {
      return uVar10;
    }
  }
  uVar13 = (uint)local_230;
  if (0x93 < uVar13 - 3) {
    return 0xfffffff8;
  }
  uVar7 = (uint)local_228;
  switch(uVar13) {
  case 3:
  case 8:
  case 10:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
    goto switchD_0010642c_caseD_3;
  case 4:
  case 5:
  case 7:
  case 0x18:
  case 0x91:
  case 0x93:
  case 0x95:
    goto LAB_00106484;
  case 6:
    uVar15 = uVar15 - 1;
    if (0x3f < uVar15) {
      return 0xfffffff8;
    }
    local_218 = local_200[uVar15];
    uVar10 = FUN_00105f18(uVar3,lVar8,&local_218,&local_208,uVar2);
    if ((int)uVar10 < 0) {
      return uVar10;
    }
    uVar11 = local_208;
    goto LAB_001064ac;
  case 9:
    if ((uVar7 >> 7 & 1) != 0) {
      local_228 = local_228 | 0xffffffffffffff00;
    }
    goto switchD_0010642c_caseD_3;
  case 0xb:
    if ((uVar7 >> 0xf & 1) != 0) {
      local_228 = local_228 | 0xffffffffffff0000;
    }
    goto switchD_0010642c_caseD_3;
  case 0xd:
    if ((int)uVar7 < 0) {
      local_228 = local_228 | 0xffffffff00000000;
    }
switchD_0010642c_caseD_3:
    uVar11 = local_228;
LAB_001064ac:
    if (0x3f < uVar15) {
      return 0xfffffff8;
    }
LAB_001066f8:
    local_200[uVar15] = uVar11;
    uVar13 = uVar15;
LAB_001064ec:
    uVar15 = uVar13 + 1;
    goto switchD_0010642c_caseD_96;
  case 0x12:
    if (0x3f < uVar15 - 1) {
      return 0xfffffff8;
    }
    uVar11 = local_200[uVar15 - 1];
    if (uVar15 == 0x40) {
      return 0xfffffff8;
    }
    goto LAB_001066f8;
  case 0x13:
    uVar15 = uVar15 - 1;
    if (0x3f < uVar15) {
      return 0xfffffff8;
    }
    goto switchD_0010642c_caseD_96;
  case 0x14:
    if (0x3f < uVar15 - 2) {
      return 0xfffffff8;
    }
    uVar11 = local_200[uVar15 - 2];
    if (0x3f < uVar15) {
      return 0xfffffff8;
    }
    goto LAB_001066f8;
  case 0x15:
    uVar11 = (uVar15 - 1) - local_228;
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
    uVar11 = local_200[uVar11];
    goto joined_r0x001064e0;
  case 0x16:
    uVar13 = uVar15 - 1;
    if (0x3f < uVar13) {
      return 0xfffffff8;
    }
    local_218 = local_200[uVar13];
    uVar15 = uVar15 - 2;
    if (0x3f < uVar15) {
      return 0xfffffff8;
    }
    uVar11 = local_200[uVar15];
    local_200[uVar15] = local_218;
    if (uVar13 == 0x40) {
      return 0xfffffff8;
    }
    local_200[uVar13] = uVar11;
    goto LAB_001064ec;
  case 0x17:
    uVar13 = uVar15 - 1;
    if (0x3f < uVar13) {
      return 0xfffffff8;
    }
    local_218 = local_200[uVar13];
    uVar7 = uVar15 - 2;
    if (0x3f < uVar7) {
      return 0xfffffff8;
    }
    uVar15 = uVar15 - 3;
    uVar11 = local_200[uVar7];
    if (0x3f < uVar15) {
      return 0xfffffff8;
    }
    uVar14 = local_200[uVar15];
    local_200[uVar15] = local_218;
    local_200[uVar7] = uVar14;
    if (uVar13 == 0x40) {
      return 0xfffffff8;
    }
    local_200[uVar13] = uVar11;
    goto LAB_001064ec;
  case 0x19:
    uVar15 = uVar15 - 1;
    if (0x3f < uVar15) {
      return 0xfffffff8;
    }
    local_218 = local_200[uVar15];
    if ((long)local_218 < 0) {
      local_218 = -local_218;
    }
    uVar11 = local_218;
    goto LAB_001064ac;
  case 0x1a:
    if (0x3f < uVar15 - 1) {
      return 0xfffffff8;
    }
    local_218 = local_200[uVar15 - 1];
    uVar13 = uVar15 - 2;
    if (0x3f < uVar13) {
      return 0xfffffff8;
    }
    lVar12 = (ulong)uVar13 * 8;
    uVar11 = local_200[uVar13] & local_218;
    break;
  case 0x1b:
    if (0x3f < uVar15 - 1) {
      return 0xfffffff8;
    }
    local_218 = local_200[uVar15 - 1];
    uVar11 = (ulong)(uVar15 - 2);
    if (0x3f < uVar15 - 2) {
      return 0xfffffff8;
    }
    if (local_218 != 0) {
      uVar14 = 0;
      if (local_218 != 0) {
        uVar14 = (long)local_200[uVar11] / (long)local_218;
      }
LAB_00106908:
      local_218 = uVar14;
    }
    goto LAB_0010690c;
  case 0x1c:
    if (0x3f < uVar15 - 1) {
      return 0xfffffff8;
    }
    uVar13 = uVar15 - 2;
    if (0x3f < uVar13) {
      return 0xfffffff8;
    }
    lVar12 = (ulong)uVar13 * 8;
    uVar11 = local_200[uVar13] - local_200[uVar15 - 1];
    local_218 = uVar11;
    break;
  case 0x1d:
    if (0x3f < uVar15 - 1) {
      return 0xfffffff8;
    }
    local_218 = local_200[uVar15 - 1];
    uVar11 = (ulong)(uVar15 - 2);
    if (0x3f < uVar15 - 2) {
      return 0xfffffff8;
    }
    if (local_218 != 0) {
      uVar14 = 0;
      if (local_218 != 0) {
        uVar14 = local_200[uVar11] / local_218;
      }
      uVar14 = local_200[uVar11] - uVar14 * local_218;
      goto LAB_00106908;
    }
    goto LAB_0010690c;
  case 0x1e:
    if (0x3f < uVar15 - 1) {
      return 0xfffffff8;
    }
    local_218 = local_200[uVar15 - 1];
    uVar11 = (ulong)(uVar15 - 2);
    if (0x3f < uVar15 - 2) {
      return 0xfffffff8;
    }
    if (local_218 != 0) {
      uVar14 = local_200[uVar11] * local_218;
      goto LAB_00106908;
    }
LAB_0010690c:
    uVar15 = uVar15 - 1;
    local_200[uVar11] = local_218;
    goto switchD_0010642c_caseD_96;
  case 0x1f:
    uVar13 = uVar15 - 1;
    if (0x3f < uVar13) {
      return 0xfffffff8;
    }
    lVar12 = (ulong)uVar13 * 8;
    uVar11 = -local_200[uVar13];
    goto LAB_00106a38;
  case 0x20:
    uVar13 = uVar15 - 1;
    if (0x3f < uVar13) {
      return 0xfffffff8;
    }
    lVar12 = (ulong)uVar13 * 8;
    uVar11 = ~local_200[uVar13];
    goto LAB_00106a38;
  case 0x21:
    if (0x3f < uVar15 - 1) {
      return 0xfffffff8;
    }
    uVar13 = uVar15 - 2;
    if (0x3f < uVar13) {
      return 0xfffffff8;
    }
    lVar12 = (ulong)uVar13 * 8;
    uVar11 = local_200[uVar13] | local_200[uVar15 - 1];
    local_218 = local_200[uVar15 - 1];
    break;
  case 0x22:
    if (0x3f < uVar15 - 1) {
      return 0xfffffff8;
    }
    uVar13 = uVar15 - 2;
    if (0x3f < uVar13) {
      return 0xfffffff8;
    }
    lVar12 = (ulong)uVar13 * 8;
    uVar11 = local_200[uVar13] + local_200[uVar15 - 1];
    local_218 = local_200[uVar15 - 1];
    break;
  case 0x23:
    uVar15 = uVar15 - 1;
    if (0x3f < uVar15) {
      return 0xfffffff8;
    }
    local_218 = local_200[uVar15];
    goto LAB_001064d4;
  case 0x24:
    if (0x3f < uVar15 - 1) {
      return 0xfffffff8;
    }
    uVar13 = uVar15 - 2;
    if (0x3f < uVar13) {
      return 0xfffffff8;
    }
    lVar12 = (ulong)uVar13 * 8;
    uVar11 = local_200[uVar13] << (local_200[uVar15 - 1] & 0x3f);
    local_218 = local_200[uVar15 - 1];
    break;
  case 0x25:
    if (0x3f < uVar15 - 1) {
      return 0xfffffff8;
    }
    uVar13 = uVar15 - 2;
    if (0x3f < uVar13) {
      return 0xfffffff8;
    }
    lVar12 = (ulong)uVar13 * 8;
    uVar11 = local_200[uVar13] >> (local_200[uVar15 - 1] & 0x3f);
    local_218 = local_200[uVar15 - 1];
    break;
  case 0x26:
    if (0x3f < uVar15 - 1) {
      return 0xfffffff8;
    }
    uVar13 = uVar15 - 2;
    if (0x3f < uVar13) {
      return 0xfffffff8;
    }
    lVar12 = (ulong)uVar13 * 8;
    uVar11 = (long)local_200[uVar13] >> (local_200[uVar15 - 1] & 0x3f);
    local_218 = local_200[uVar15 - 1];
    break;
  case 0x27:
    if (0x3f < uVar15 - 1) {
      return 0xfffffff8;
    }
    uVar13 = uVar15 - 2;
    if (0x3f < uVar13) {
      return 0xfffffff8;
    }
    lVar12 = (ulong)uVar13 * 8;
    uVar11 = local_200[uVar13] ^ local_200[uVar15 - 1];
    local_218 = local_200[uVar15 - 1];
    break;
  case 0x28:
    uVar15 = uVar15 - 1;
    if (0x3f < uVar15) {
      return 0xfffffff8;
    }
    local_218 = local_200[uVar15];
    if (local_218 != 0) goto switchD_0010642c_caseD_2f;
    goto switchD_0010642c_caseD_96;
  case 0x29:
    uVar13 = uVar15 - 1;
    if (0x3f < uVar13) {
      return 0xfffffff8;
    }
    local_218 = local_200[uVar13];
    uVar15 = uVar15 - 2;
    if (0x3f < uVar15) {
      return 0xfffffff8;
    }
    lVar12 = (ulong)uVar15 * 8;
    uVar11 = (ulong)(local_200[uVar15] == local_218);
    uVar15 = uVar13;
    goto LAB_00106a38;
  case 0x2a:
    if (0x3f < uVar15 - 1) {
      return 0xfffffff8;
    }
    local_218 = local_200[uVar15 - 1];
    uVar11 = (ulong)(uVar15 - 2);
    if (0x3f < uVar15 - 2) {
      return 0xfffffff8;
    }
    uVar14 = local_200[uVar11];
    bVar5 = SBORROW8(local_218,uVar14);
    lVar1 = local_218 - uVar14;
    bVar6 = local_218 == uVar14;
    goto LAB_00106cb4;
  case 0x2b:
    if (0x3f < uVar15 - 1) {
      return 0xfffffff8;
    }
    local_218 = local_200[uVar15 - 1];
    uVar11 = (ulong)(uVar15 - 2);
    if (0x3f < uVar15 - 2) {
      return 0xfffffff8;
    }
    bVar6 = SBORROW8(local_218,local_200[uVar11]);
    lVar1 = local_218 - local_200[uVar11];
    goto LAB_00106dac;
  case 0x2c:
    if (0x3f < uVar15 - 1) {
      return 0xfffffff8;
    }
    local_218 = local_200[uVar15 - 1];
    uVar11 = (ulong)(uVar15 - 2);
    if (0x3f < uVar15 - 2) {
      return 0xfffffff8;
    }
    uVar14 = local_200[uVar11];
    bVar5 = SBORROW8(uVar14,local_218);
    lVar1 = uVar14 - local_218;
    bVar6 = uVar14 == local_218;
LAB_00106cb4:
    lVar12 = uVar11 * 8;
    uVar11 = (ulong)(bVar6 || lVar1 < 0 != bVar5);
    uVar15 = uVar15 - 1;
    goto LAB_00106a38;
  case 0x2d:
    if (0x3f < uVar15 - 1) {
      return 0xfffffff8;
    }
    local_218 = local_200[uVar15 - 1];
    uVar11 = (ulong)(uVar15 - 2);
    if (0x3f < uVar15 - 2) {
      return 0xfffffff8;
    }
    bVar6 = SBORROW8(local_200[uVar11],local_218);
    lVar1 = local_200[uVar11] - local_218;
LAB_00106dac:
    lVar12 = uVar11 * 8;
    uVar11 = (ulong)(lVar1 < 0 != bVar6);
    uVar15 = uVar15 - 1;
    goto LAB_00106a38;
  case 0x2e:
    uVar13 = uVar15 - 1;
    if (0x3f < uVar13) {
      return 0xfffffff8;
    }
    local_218 = local_200[uVar13];
    uVar15 = uVar15 - 2;
    if (0x3f < uVar15) {
      return 0xfffffff8;
    }
    lVar12 = (ulong)uVar15 * 8;
    uVar11 = (ulong)(local_200[uVar15] != local_218);
    uVar15 = uVar13;
LAB_00106a38:
    *(ulong *)((long)local_200 + lVar12) = uVar11;
    goto switchD_0010642c_caseD_96;
  case 0x2f:
switchD_0010642c_caseD_2f:
    *param_3 = *param_3 + (long)(short)local_228;
    goto switchD_0010642c_caseD_96;
  default:
    uVar11 = (long)(int)(local_230 - 0x30);
    goto LAB_001064ac;
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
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
  case 0x6e:
  case 0x6f:
    *param_5 = (long)(int)(local_230 - 0x50);
    goto LAB_00106524;
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
  case 0x83:
  case 0x84:
  case 0x85:
  case 0x86:
  case 0x87:
  case 0x88:
  case 0x89:
  case 0x8a:
  case 0x8b:
  case 0x8c:
  case 0x8d:
  case 0x8e:
  case 0x8f:
    uVar10 = _Uaarch64_get_reg(param_1,uVar13 - 0x70,&local_218);
    if ((int)uVar10 < 0) {
      return uVar10;
    }
LAB_001064d4:
    uVar11 = local_228;
LAB_001064d8:
    uVar11 = local_218 + uVar11;
    goto joined_r0x001064e0;
  case 0x90:
    if (0x5f < local_228) {
      local_228 = 0;
    }
    *param_5 = local_228;
LAB_00106524:
    *param_6 = 1;
    return 0;
  case 0x92:
    uVar11 = local_228;
    if (0x5f < local_228) {
      uVar11 = 0;
    }
    uVar10 = _Uaarch64_get_reg(param_1,uVar11,&local_218);
    if ((int)uVar10 < 0) {
      return uVar10;
    }
    uVar11 = local_220;
    goto LAB_001064d8;
  case 0x94:
    uVar15 = uVar15 - 1;
    if (0x3f < uVar15) {
      return 0xfffffff8;
    }
    local_218 = local_200[uVar15];
    uVar11 = local_228 - 1;
    if (7 < uVar11) {
      return 0xfffffff8;
    }
    if (7 < (uint)uVar11) {
      return 0xfffffff8;
    }
    switch(uVar11 & 0xffffffff) {
    case 0:
      uVar10 = FUN_00105dac(uVar3,*(undefined8 *)(lVar8 + 0x18),&local_218,&local_22f);
      if ((int)uVar10 < 0) {
        return uVar10;
      }
      uVar11 = (ulong)local_22f;
      break;
    case 1:
      uVar10 = FUN_00105dfc(uVar3,lVar8,&local_218,&local_22e);
      if ((int)uVar10 < 0) {
        return uVar10;
      }
      uVar11 = (ulong)local_22e;
      break;
    case 2:
    case 3:
      uVar10 = FUN_00105e8c(uVar3,lVar8,&local_218,&local_22c);
      if ((int)uVar10 < 0) {
        return uVar10;
      }
      uVar11 = (ulong)local_22c & 0xffffff;
      if (local_228 != 3) {
        uVar11 = (ulong)local_22c;
      }
      break;
    default:
      uVar10 = FUN_00105f18(uVar3,lVar8,&local_218,&local_210,uVar2);
      if ((int)uVar10 < 0) {
        return uVar10;
      }
      uVar11 = local_210;
      if (local_228 != 8) {
        uVar11 = local_210 & -1L << ((ulong)(uint)((int)local_228 << 3) & 0x3f);
      }
    }
joined_r0x001064e0:
    if (0x3f < uVar15) {
      return 0xfffffff8;
    }
    local_200[uVar15] = uVar11;
    uVar13 = uVar15;
    goto LAB_001064ec;
  case 0x96:
    goto switchD_0010642c_caseD_96;
  }
  uVar15 = uVar15 - 1;
  *(ulong *)((long)local_200 + lVar12) = uVar11;
  goto switchD_0010642c_caseD_96;
LAB_00106484:
  return 0xfffffff8;
}

