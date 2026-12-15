// 功能：功能未能确认；根据 uVar8 分派处理分支。
// rea decompile_all
// name: FUN_007f21e8
// address: 0x7f21e8
// body: available
// range: 0x7f21e8-0x7f24b3 inclusive
// range: 0x7f2520-0x7f2627 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007f21e8(undefined8 param_1,long param_2,ulong param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  long extraout_x1;
  long extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar9;
  int iVar10;
  undefined8 uVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [12];
  long local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  byte local_130 [8];
  undefined8 local_128;
  undefined1 local_120 [12];
  undefined4 uStack_114;
  undefined1 *local_110;
  uint local_108;
  uint local_104;
  undefined1 auStack_100 [256];
  
  bVar2 = (byte)param_5;
  local_140 = param_5;
  uStack_138 = param_6;
  if (bVar2 == 0) {
    cVar3 = FUN_00b44b3c(&local_140);
    if (cVar3 == '\0') goto LAB_007f2270;
    lVar9 = (param_3 & 0xffffffff) * 0x10;
    bVar1 = *(byte *)(*(long *)(param_2 + 0x28) + lVar9);
    local_128 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar9 + 8);
    local_130[0] = bVar1;
    uVar5 = FUN_00b44b50(&local_140);
  }
  else {
    if (0x68 < (byte)(bVar2 - 0xe)) goto LAB_007f2270;
    lVar9 = (param_3 & 0xffffffff) * 0x10;
    bVar1 = *(byte *)(*(long *)(param_2 + 0x28) + lVar9);
    local_128 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar9 + 8);
    local_130[0] = bVar1;
    uVar5 = FUN_005c80c4(&local_140);
  }
  uVar12 = (uint)bVar1;
  if (bVar1 == 0) {
    uVar6 = FUN_00b44b50();
  }
  else {
    uVar6 = FUN_005c80c4(local_130);
  }
  if (uVar6 < uVar5) {
    if (bVar2 != 0) {
      uVar7 = bVar2 - 0xe;
      uVar8 = uVar6;
      if (0x68 < uVar7) goto LAB_007f2484;
switchD_007f25b8_default:
                    /* WARNING: Could not recover jumptable at 0x007f24b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      auVar13 = (*(code *)(&UNK_007f24b4 + (long)(char)(&DAT_0128539c)[uVar7] * 4))();
      return auVar13;
    }
    uVar7 = FUN_00b45f20(&local_140);
    uVar12 = (uint)local_130[0];
    uVar7 = uVar7 & 0xff;
    local_148 = extraout_x1;
    if (local_130[0] != 0) goto switchD_007f2534_default;
    uVar8 = FUN_00b45f20(local_130);
    uVar8 = uVar8 & 0xff;
    lVar9 = extraout_x1_00;
LAB_007f2304:
    if ((uVar7 != uVar8) || ((uVar7 == 0 && (local_148 != lVar9)))) goto LAB_007f2270;
    uVar8 = (uint)(byte)local_140;
    if ((byte)local_140 == 0) {
      uVar4 = FUN_00b45f20(&local_140);
      uVar11 = extraout_x1_01;
      goto LAB_007f2334;
    }
LAB_007f2484:
    switch(uVar8) {
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
      uVar4 = 2;
      uVar11 = 0;
      break;
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
      uVar4 = 3;
      uVar11 = 0;
      break;
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
      uVar4 = 4;
      uVar11 = 0;
      break;
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x51:
    case 0x52:
    case 0x53:
      uVar4 = 5;
      uVar11 = 0;
      break;
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x54:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
      uVar4 = 6;
      uVar11 = 0;
      break;
    case 0x3b:
      uVar4 = 7;
      uVar11 = 0;
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      uVar4 = 8;
      uVar11 = 0;
      break;
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
    case 100:
    case 0x6e:
    case 0x6f:
    case 0x70:
    case 0x71:
    case 0x72:
      uVar4 = 9;
      uVar11 = 0;
      break;
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
      uVar4 = 10;
      uVar11 = 0;
      break;
    default:
switchD_007f2534_default:
      uVar12 = uVar12 - 0xe;
      switch(uVar12) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0x2e:
      case 0x2f:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
        uVar8 = 2;
        lVar9 = 0;
        break;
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
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        uVar8 = 3;
        lVar9 = 0;
        break;
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x3a:
      case 0x3b:
      case 0x3c:
      case 0x3d:
      case 0x3e:
      case 0x3f:
        uVar8 = 4;
        lVar9 = 0;
        break;
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x40:
      case 0x41:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
        uVar8 = 5;
        lVar9 = 0;
        break;
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x2c:
      case 0x46:
      case 0x47:
      case 0x48:
      case 0x49:
      case 0x4a:
      case 0x4b:
        uVar8 = 6;
        lVar9 = 0;
        break;
      case 0x2d:
        uVar8 = 7;
        lVar9 = 0;
        break;
      case 0x4c:
      case 0x4d:
      case 0x4e:
      case 0x4f:
      case 0x50:
      case 0x5d:
      case 0x5e:
      case 0x5f:
        uVar8 = 8;
        lVar9 = 0;
        break;
      case 0x51:
      case 0x52:
      case 0x53:
      case 0x54:
      case 0x55:
      case 0x56:
      case 0x60:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
        uVar8 = 9;
        lVar9 = 0;
        break;
      case 0x57:
      case 0x58:
      case 0x59:
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
        goto switchD_007f25b8_caseD_57;
      default:
        goto switchD_007f25b8_default;
      }
      goto LAB_007f2304;
    }
LAB_007f2334:
    local_110 = auStack_100;
    local_108 = 0;
    local_104 = 0x10;
    FUN_007e6b1c(param_1,param_2,param_3,&local_110,0,0);
    local_120._0_8_ = 0;
    local_120._8_4_ = 0;
    auVar14 = FUN_007d7788(param_1,0x31,local_120,uVar4,uVar11);
    if (local_120._0_8_ != 0) {
      FUN_00ef1b74(local_120);
    }
    do {
      if (local_104 <= local_108) {
        local_120 = auVar14;
        FUN_00ffe354(&local_110,auStack_100,0,0x10);
        auVar14 = local_120;
      }
      local_120._8_4_ = auVar14._8_4_;
      local_120._0_8_ = auVar14._0_8_;
      uVar6 = uVar6 + 1;
      *(undefined8 *)(local_110 + (ulong)local_108 * 0x10) = local_120._0_8_;
      *(ulong *)((long)(local_110 + (ulong)local_108 * 0x10) + 8) =
           CONCAT44(uStack_114,local_120._8_4_);
      uVar12 = local_108 + 1;
      iVar10 = local_108 + 1;
      local_108 = uVar12;
    } while (uVar6 != uVar5);
    local_120 = auVar14;
    auVar13 = FUN_007e1d48(param_1,0x74,param_4,local_140,uStack_138,local_110,iVar10,0);
    if (local_110 == auStack_100) {
      return auVar13;
    }
    free(local_110);
    return auVar13;
  }
LAB_007f2270:
  return ZEXT816(0);
switchD_007f25b8_caseD_57:
  uVar8 = 10;
  lVar9 = 0;
  goto LAB_007f2304;
}

