// 功能：功能未能确认；可见对 _Uaarch64_get_accessors、_ULaarch64_get_reg 的调用。
// rea decompile_all
// name: FUN_001052fc
// address: 0x1052fc
// body: available
// range: 0x1052fc-0x105d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001052fc(long param_1,ulong param_2,long *param_3,long param_4,ulong *param_5,
            undefined4 *param_6)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  byte *pbVar4;
  undefined8 uVar5;
  ulong *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  int extraout_w8;
  uint uVar11;
  uint uVar12;
  ulong *local_218;
  ulong *local_210;
  ulong *local_208;
  ulong local_200 [64];
  
  local_218 = (ulong *)0x0;
  local_210 = (ulong *)0x0;
  _Uaarch64_get_accessors(*(undefined8 *)(param_1 + 8));
  lVar3 = *param_3;
  local_200[0] = param_2;
  uVar11 = 1;
  *param_6 = 0;
switchD_001053cc_caseD_96:
  pbVar4 = (byte *)*param_3;
  if ((byte *)(param_4 + lVar3) <= pbVar4) {
    uVar11 = uVar11 - 1;
    if (0x3f < uVar11) {
      uVar8 = 0;
    }
    else {
      uVar8 = local_200[uVar11];
    }
    *param_5 = uVar8;
    if (0x3f >= uVar11) {
      return 0;
    }
    return 0xfffffff8;
  }
  bVar1 = *pbVar4;
  uVar12 = (uint)bVar1;
  *param_3 = (long)(pbVar4 + 1);
  bVar2 = (&LAB_001095b0)[(int)(uint)bVar1];
  uVar10 = (uint)bVar2;
  if (bVar2 >> 6 != 0) {
    uVar12 = (uint)bVar1;
    uVar5 = FUN_0010511c(param_3,bVar2 >> 3 & 7,&local_218);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    if ((extraout_w8 != 1) && (uVar5 = FUN_0010511c(param_3,uVar10 & 7,&local_210), (int)uVar5 < 0))
    {
      return uVar5;
    }
  }
  uVar10 = (uint)local_218;
  switch(uVar12) {
  case 3:
  case 8:
  case 10:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
    goto switchD_001053cc_caseD_3;
  default:
    goto LAB_00105400;
  case 6:
    if (0x3f < uVar11 - 1) {
      return 0xfffffff8;
    }
    local_208 = (ulong *)local_200[uVar11 - 1] + 1;
    uVar8 = *(ulong *)local_200[uVar11 - 1];
    goto LAB_00105528;
  case 9:
    if ((uVar10 >> 7 & 1) != 0) {
      local_218 = (ulong *)((ulong)local_218 | 0xffffffffffffff00);
    }
    goto switchD_001053cc_caseD_3;
  case 0xb:
    if ((uVar10 >> 0xf & 1) != 0) {
      local_218 = (ulong *)((ulong)local_218 | 0xffffffffffff0000);
    }
    goto switchD_001053cc_caseD_3;
  case 0xd:
    if ((int)uVar10 < 0) {
      local_218 = (ulong *)((ulong)local_218 | 0xffffffff00000000);
    }
switchD_001053cc_caseD_3:
    puVar6 = local_218;
    goto LAB_00105464;
  case 0x12:
    if (0x3f < uVar11 - 1) {
      return 0xfffffff8;
    }
    puVar6 = (ulong *)local_200[uVar11 - 1];
    if (uVar11 == 0x40) {
      return 0xfffffff8;
    }
    goto LAB_0010546c;
  case 0x13:
    uVar11 = uVar11 - 1;
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
    goto switchD_001053cc_caseD_96;
  case 0x14:
    if (0x3f < uVar11 - 2) {
      return 0xfffffff8;
    }
    puVar6 = (ulong *)local_200[uVar11 - 2];
    goto LAB_00105464;
  case 0x15:
    uVar8 = (ulong)(uVar11 - 1) - (long)local_218;
    if (0x3f < uVar8) {
      return 0xfffffff8;
    }
    puVar6 = (ulong *)local_200[uVar8];
    goto LAB_00105464;
  case 0x16:
    uVar12 = uVar11 - 1;
    if (0x3f < uVar12) {
      return 0xfffffff8;
    }
    local_208 = (ulong *)local_200[uVar12];
    uVar11 = uVar11 - 2;
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
    uVar8 = local_200[uVar11];
    local_200[uVar11] = (ulong)local_208;
    if (uVar12 == 0x40) {
      return 0xfffffff8;
    }
    local_200[uVar12] = uVar8;
    goto LAB_0010543c;
  case 0x17:
    uVar12 = uVar11 - 1;
    if (0x3f < uVar12) {
      return 0xfffffff8;
    }
    local_208 = (ulong *)local_200[uVar12];
    uVar10 = uVar11 - 2;
    if (0x3f < uVar10) {
      return 0xfffffff8;
    }
    uVar11 = uVar11 - 3;
    uVar8 = local_200[uVar10];
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
    uVar9 = local_200[uVar11];
    local_200[uVar11] = (ulong)local_208;
    local_200[uVar10] = uVar9;
    if (uVar12 == 0x40) {
      return 0xfffffff8;
    }
    local_200[uVar12] = uVar8;
    goto LAB_0010543c;
  case 0x19:
    uVar11 = uVar11 - 1;
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
    local_208 = (ulong *)local_200[uVar11];
    if ((long)local_208 < 0) {
      local_208 = (ulong *)-(long)local_208;
    }
    puVar6 = local_208;
    goto LAB_00105464;
  case 0x1a:
    uVar12 = uVar11 - 1;
    if (0x3f < uVar12) {
      return 0xfffffff8;
    }
    local_208 = (ulong *)local_200[uVar12];
    uVar11 = uVar11 - 2;
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
    lVar7 = (ulong)uVar11 * 8;
    puVar6 = (ulong *)(local_200[uVar11] & (ulong)local_208);
    uVar11 = uVar12;
    break;
  case 0x1b:
    if (0x3f < uVar11 - 1) {
      return 0xfffffff8;
    }
    local_208 = (ulong *)local_200[uVar11 - 1];
    uVar8 = (ulong)(uVar11 - 2);
    if (0x3f < uVar11 - 2) {
      return 0xfffffff8;
    }
    if (local_208 != (ulong *)0x0) {
      puVar6 = (ulong *)0x0;
      if (local_208 != (ulong *)0x0) {
        puVar6 = (ulong *)((long)local_200[uVar8] / (long)local_208);
      }
LAB_001057e0:
      local_208 = puVar6;
    }
    goto LAB_001057e4;
  case 0x1c:
    uVar12 = uVar11 - 1;
    if (0x3f < uVar12) {
      return 0xfffffff8;
    }
    uVar11 = uVar11 - 2;
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
    lVar7 = (ulong)uVar11 * 8;
    puVar6 = (ulong *)(local_200[uVar11] - local_200[uVar12]);
    uVar11 = uVar12;
    local_208 = puVar6;
    break;
  case 0x1d:
    if (0x3f < uVar11 - 1) {
      return 0xfffffff8;
    }
    local_208 = (ulong *)local_200[uVar11 - 1];
    uVar8 = (ulong)(uVar11 - 2);
    if (0x3f < uVar11 - 2) {
      return 0xfffffff8;
    }
    if (local_208 != (ulong *)0x0) {
      uVar9 = 0;
      if (local_208 != (ulong *)0x0) {
        uVar9 = local_200[uVar8] / (ulong)local_208;
      }
      puVar6 = (ulong *)(local_200[uVar8] - uVar9 * (long)local_208);
      goto LAB_001057e0;
    }
    goto LAB_001057e4;
  case 0x1e:
    if (0x3f < uVar11 - 1) {
      return 0xfffffff8;
    }
    local_208 = (ulong *)local_200[uVar11 - 1];
    uVar8 = (ulong)(uVar11 - 2);
    if (0x3f < uVar11 - 2) {
      return 0xfffffff8;
    }
    if (local_208 != (ulong *)0x0) {
      puVar6 = (ulong *)(local_200[uVar8] * (long)local_208);
      goto LAB_001057e0;
    }
LAB_001057e4:
    uVar11 = uVar11 - 1;
    local_200[uVar8] = (ulong)local_208;
    goto switchD_001053cc_caseD_96;
  case 0x1f:
    uVar12 = uVar11 - 1;
    if (0x3f < uVar12) {
      return 0xfffffff8;
    }
    lVar7 = (ulong)uVar12 * 8;
    puVar6 = (ulong *)-local_200[uVar12];
    break;
  case 0x20:
    uVar12 = uVar11 - 1;
    if (0x3f < uVar12) {
      return 0xfffffff8;
    }
    lVar7 = (ulong)uVar12 * 8;
    puVar6 = (ulong *)~local_200[uVar12];
    break;
  case 0x21:
    uVar12 = uVar11 - 1;
    if (0x3f < uVar12) {
      return 0xfffffff8;
    }
    uVar11 = uVar11 - 2;
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
    lVar7 = (ulong)uVar11 * 8;
    puVar6 = (ulong *)(local_200[uVar11] | local_200[uVar12]);
    uVar11 = uVar12;
    local_208 = (ulong *)local_200[uVar12];
    break;
  case 0x22:
    uVar12 = uVar11 - 1;
    if (0x3f < uVar12) {
      return 0xfffffff8;
    }
    uVar11 = uVar11 - 2;
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
    lVar7 = (ulong)uVar11 * 8;
    puVar6 = (ulong *)(local_200[uVar11] + (long)local_200[uVar12]);
    uVar11 = uVar12;
    local_208 = (ulong *)local_200[uVar12];
    break;
  case 0x23:
    uVar11 = uVar11 - 1;
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
    local_208 = (ulong *)local_200[uVar11];
    goto LAB_0010545c;
  case 0x24:
    uVar12 = uVar11 - 1;
    if (0x3f < uVar12) {
      return 0xfffffff8;
    }
    uVar11 = uVar11 - 2;
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
    lVar7 = (ulong)uVar11 * 8;
    puVar6 = (ulong *)(local_200[uVar11] << (local_200[uVar12] & 0x3f));
    uVar11 = uVar12;
    local_208 = (ulong *)local_200[uVar12];
    break;
  case 0x25:
    uVar12 = uVar11 - 1;
    if (0x3f < uVar12) {
      return 0xfffffff8;
    }
    uVar11 = uVar11 - 2;
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
    lVar7 = (ulong)uVar11 * 8;
    puVar6 = (ulong *)(local_200[uVar11] >> (local_200[uVar12] & 0x3f));
    uVar11 = uVar12;
    local_208 = (ulong *)local_200[uVar12];
    break;
  case 0x26:
    uVar12 = uVar11 - 1;
    if (0x3f < uVar12) {
      return 0xfffffff8;
    }
    uVar11 = uVar11 - 2;
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
    lVar7 = (ulong)uVar11 * 8;
    puVar6 = (ulong *)((long)local_200[uVar11] >> (local_200[uVar12] & 0x3f));
    uVar11 = uVar12;
    local_208 = (ulong *)local_200[uVar12];
    break;
  case 0x27:
    uVar12 = uVar11 - 1;
    if (0x3f < uVar12) {
      return 0xfffffff8;
    }
    uVar11 = uVar11 - 2;
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
    lVar7 = (ulong)uVar11 * 8;
    puVar6 = (ulong *)(local_200[uVar11] ^ local_200[uVar12]);
    uVar11 = uVar12;
    local_208 = (ulong *)local_200[uVar12];
    break;
  case 0x28:
    uVar11 = uVar11 - 1;
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
    local_208 = (ulong *)local_200[uVar11];
    if (local_208 != (ulong *)0x0) goto switchD_001053cc_caseD_2f;
    goto switchD_001053cc_caseD_96;
  case 0x29:
    uVar12 = uVar11 - 1;
    if (0x3f < uVar12) {
      return 0xfffffff8;
    }
    uVar11 = uVar11 - 2;
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
    lVar7 = (ulong)uVar11 * 8;
    puVar6 = (ulong *)(ulong)((ulong *)local_200[uVar11] == (ulong *)local_200[uVar12]);
    uVar11 = uVar12;
    local_208 = (ulong *)local_200[uVar12];
    break;
  case 0x2a:
    uVar12 = uVar11 - 1;
    if (0x3f < uVar12) {
      return 0xfffffff8;
    }
    uVar11 = uVar11 - 2;
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
    lVar7 = (ulong)uVar11 * 8;
    puVar6 = (ulong *)(ulong)((long)local_200[uVar12] <= (long)local_200[uVar11]);
    uVar11 = uVar12;
    local_208 = (ulong *)local_200[uVar12];
    break;
  case 0x2b:
    uVar12 = uVar11 - 1;
    if (0x3f < uVar12) {
      return 0xfffffff8;
    }
    uVar11 = uVar11 - 2;
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
    lVar7 = (ulong)uVar11 * 8;
    puVar6 = (ulong *)(ulong)((long)local_200[uVar12] < (long)local_200[uVar11]);
    uVar11 = uVar12;
    local_208 = (ulong *)local_200[uVar12];
    break;
  case 0x2c:
    uVar12 = uVar11 - 1;
    if (0x3f < uVar12) {
      return 0xfffffff8;
    }
    uVar11 = uVar11 - 2;
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
    lVar7 = (ulong)uVar11 * 8;
    puVar6 = (ulong *)(ulong)((long)local_200[uVar11] <= (long)local_200[uVar12]);
    uVar11 = uVar12;
    local_208 = (ulong *)local_200[uVar12];
    break;
  case 0x2d:
    uVar12 = uVar11 - 1;
    if (0x3f < uVar12) {
      return 0xfffffff8;
    }
    uVar11 = uVar11 - 2;
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
    lVar7 = (ulong)uVar11 * 8;
    puVar6 = (ulong *)(ulong)((long)local_200[uVar11] < (long)local_200[uVar12]);
    uVar11 = uVar12;
    local_208 = (ulong *)local_200[uVar12];
    break;
  case 0x2e:
    uVar12 = uVar11 - 1;
    if (0x3f < uVar12) {
      return 0xfffffff8;
    }
    uVar11 = uVar11 - 2;
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
    lVar7 = (ulong)uVar11 * 8;
    puVar6 = (ulong *)(ulong)((ulong *)local_200[uVar11] != (ulong *)local_200[uVar12]);
    uVar11 = uVar12;
    local_208 = (ulong *)local_200[uVar12];
    break;
  case 0x2f:
switchD_001053cc_caseD_2f:
    *param_3 = *param_3 + (long)(short)local_218;
    goto switchD_001053cc_caseD_96;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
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
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
    local_200[uVar11] = (long)(int)(uVar12 - 0x30);
    uVar12 = uVar11;
    goto LAB_0010543c;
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
    *param_5 = (long)(int)(uVar12 - 0x50);
    goto LAB_001054a4;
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
    uVar5 = _ULaarch64_get_reg(param_1,uVar12 - 0x70,&local_208);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
LAB_0010545c:
    puVar6 = local_218;
LAB_00105460:
    puVar6 = (ulong *)((long)local_208 + (long)puVar6);
LAB_00105464:
    if (0x3f < uVar11) {
      return 0xfffffff8;
    }
LAB_0010546c:
    local_200[uVar11] = (ulong)puVar6;
    uVar12 = uVar11;
LAB_0010543c:
    uVar11 = uVar12 + 1;
    goto switchD_001053cc_caseD_96;
  case 0x90:
    if ((ulong *)0x5f < local_218) {
      local_218 = (ulong *)0x0;
    }
    *param_5 = (ulong)local_218;
LAB_001054a4:
    *param_6 = 1;
    return 0;
  case 0x92:
    puVar6 = local_218;
    if ((ulong *)0x5f < local_218) {
      puVar6 = (ulong *)0x0;
    }
    uVar5 = _ULaarch64_get_reg(param_1,puVar6,&local_208);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    puVar6 = local_210;
    goto LAB_00105460;
  case 0x94:
    if (0x3f < uVar11 - 1) {
      return 0xfffffff8;
    }
    puVar6 = (ulong *)local_200[uVar11 - 1];
    if (7 < (long)local_218 - 1U) {
      return 0xfffffff8;
    }
    switch((long)local_218 - 1U & 0xffffffff) {
    case 0:
      local_208 = (ulong *)((long)puVar6 + 1);
      uVar8 = (ulong)(byte)*puVar6;
      break;
    case 1:
      local_208 = (ulong *)((long)puVar6 + 2);
      uVar8 = (ulong)(ushort)*puVar6;
      break;
    case 2:
    case 3:
      local_208 = (ulong *)((long)puVar6 + 4);
      uVar8 = (ulong)(uint)*puVar6 & 0xffffff;
      if (local_218 != (ulong *)0x3) {
        uVar8 = (ulong)(uint)*puVar6;
      }
      break;
    case 4:
    case 5:
    case 6:
    case 7:
      local_208 = puVar6 + 1;
      uVar8 = *puVar6;
      if (local_218 != (ulong *)0x8) {
        uVar8 = uVar8 & -1L << ((ulong)(uVar10 << 3) & 0x3f);
      }
      break;
    default:
      return 0xfffffff8;
    }
LAB_00105528:
    uVar12 = uVar11 - 1;
    if (0x3f < uVar12) {
      return 0xfffffff8;
    }
    local_200[uVar12] = uVar8;
    goto LAB_0010543c;
  case 0x96:
    goto switchD_001053cc_caseD_96;
  }
  *(ulong **)((long)local_200 + lVar7) = puVar6;
  goto switchD_001053cc_caseD_96;
LAB_00105400:
  return 0xfffffff8;
}

