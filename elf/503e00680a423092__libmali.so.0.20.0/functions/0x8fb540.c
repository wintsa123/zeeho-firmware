// 功能：功能未能确认；根据 uVar6 分派处理分支。
// rea decompile_all
// name: FUN_008fb540
// address: 0x8fb540
// body: available
// range: 0x8fb540-0x8fb75f inclusive
// range: 0x8fb764-0x8fbc0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008fb540(long *param_1,long *param_2,long param_3,ulong param_4)

{
  char cVar1;
  byte bVar2;
  long lVar3;
  ulong extraout_x1;
  ulong uVar4;
  ulong unaff_x24;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  int iVar9;
  ulong uVar10;
  long *plVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  byte local_80;
  undefined7 uStack_7f;
  ulong local_78;
  long local_70;
  undefined4 local_68;
  long local_60;
  undefined4 local_58;
  undefined1 *local_50;
  ulong local_48;
  undefined1 auStack_40 [64];
  
  auVar14._8_8_ = param_4;
  auVar14._0_8_ = param_3;
  auVar12._8_8_ = param_4;
  auVar12._0_8_ = param_3;
  lVar3 = (param_4 & 0xffffffff) * 0x10;
  lVar7 = *param_2;
  local_80 = *(byte *)(*(long *)(param_3 + 0x28) + lVar3);
  uVar4 = (ulong)local_80;
  local_78 = *(ulong *)(*(long *)(param_3 + 0x28) + lVar3 + 8);
  if (local_80 == 0) {
    cVar1 = FUN_00b44b3c(&local_80);
    if (cVar1 == '\0') goto LAB_008fb62c;
    bVar2 = FUN_00b45f20(&local_80);
    uVar4 = (ulong)bVar2;
    if (bVar2 == 1) goto LAB_008fb5bc;
    if (bVar2 != 0) goto LAB_008fb5ac;
    uVar6 = (uint)local_80;
    if (uVar6 == 0) goto LAB_008fb634;
LAB_008fb6dc:
    if ((uVar6 - 0xe & 0xff) < 0x69) {
      switch(uVar6) {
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
        uVar6 = 3;
        local_48 = 0;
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
        uVar6 = 4;
        local_48 = 0;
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
        uVar6 = 5;
        local_48 = 0;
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
        uVar6 = 6;
        local_48 = 0;
        break;
      case 0x3b:
        uVar6 = 7;
        local_48 = 0;
        break;
      default:
        uVar6 = 2;
        local_48 = 0;
        break;
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        uVar6 = 8;
        local_48 = 0;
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
        uVar6 = 9;
        local_48 = 0;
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
        uVar6 = 10;
        local_48 = 0;
      }
    }
    else {
LAB_008fb648:
      local_48 = local_78;
    }
  }
  else {
    if ((byte)(local_80 - 0xe) < 0x69) {
      switch(local_80) {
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
        break;
      case 0x3b:
        uVar4 = 7;
        break;
      default:
        uVar4 = 2;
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
      }
    }
    else if (local_80 == 1) goto LAB_008fb5bc;
LAB_008fb5ac:
    if (*(long *)(lVar7 + ((long)(int)uVar4 + 0xe) * 8) != 0) {
LAB_008fb5bc:
      if ((*(byte *)(lVar7 + uVar4 * 0x113 + 0xab1) & 0xfb) == 0) goto LAB_008fb5d8;
    }
LAB_008fb62c:
    uVar6 = (uint)local_80;
    if (local_80 != 0) goto LAB_008fb6dc;
LAB_008fb634:
    cVar1 = FUN_00b44b3c(&local_80);
    if (cVar1 == '\0') goto LAB_008fb648;
    uVar6 = FUN_00b45f20(&local_80);
    uVar6 = uVar6 & 0xff;
    local_48 = extraout_x1;
  }
  local_50 = (undefined1 *)CONCAT71(local_50._1_7_,(char)uVar6);
  if (uVar6 != 0) {
                    /* WARNING: Could not emulate address calculation at 0x008fb718 */
                    /* WARNING: Treating indirect jump as call */
    auVar12 = (*(code *)((long)*(short *)(&DAT_0128a978 + (ulong)(uVar6 - 1) * 2) * 4 + 0x8fb728))()
    ;
    return auVar12;
  }
  uVar6 = FUN_00b44b5c(&local_50);
  if (uVar6 < 9) {
LAB_008fb670:
    uVar6 = (uint)local_80;
    lVar3 = *param_2;
    if (local_80 == 1) goto LAB_008fb9b4;
LAB_008fb680:
    if ((((uVar6 == 0) || (*(long *)(lVar3 + ((long)(int)uVar6 + 0xe) * 8) == 0)) ||
        ((lVar7 = lVar3 + (ulong)uVar6 * 0x113, (*(byte *)(lVar7 + 0xaa6) & 0xfb) != 0 ||
         ((*(byte *)(lVar7 + 0xaa8) & 0xfb) != 0)))) ||
       (((1 < *(byte *)(lVar7 + 0xaa2) && (*(byte *)(lVar7 + 0xaa2) != 4)) ||
        (*(long *)(lVar3 + ((long)(int)uVar6 + 0xe) * 8) == 0)))) goto LAB_008fb5d8;
  }
  else {
    if ((uVar6 & 7) == 0) {
      local_50 = auStack_40;
      local_48 = 0x1000000000;
      FUN_008fb2e0(CONCAT71(uStack_7f,local_80),local_78,&local_50);
      uVar4 = local_48 & 0xffffffff;
      if ((int)local_48 == 1) {
        uVar10 = 0x19;
        uVar8 = 0;
      }
      else {
        if ((int)local_48 == 2) {
          uVar10 = 0x1a;
        }
        else if ((int)local_48 == 4) {
          uVar10 = 0x1c;
        }
        else if ((int)local_48 == 8) {
          uVar10 = 0x1d;
        }
        else if ((int)local_48 == 0x10) {
          uVar10 = 0x1e;
        }
        else if ((int)local_48 == 0x20) {
          uVar10 = 0x1f;
        }
        else if ((int)local_48 == 0x40) {
          uVar10 = 0x20;
        }
        else if ((int)local_48 == 0x80) {
          uVar10 = 0x21;
        }
        else {
          if ((int)local_48 != 0x100) {
            auVar13 = FUN_00b45044(*(undefined8 *)(*param_1 + 0x30),3,0);
            uVar8 = auVar13._8_8_;
            unaff_x24 = auVar13._0_8_;
            uVar4 = local_48 & 0xffffffff;
            uVar10 = unaff_x24 & 0xff;
            goto LAB_008fb7fc;
          }
          uVar10 = 0x22;
        }
        uVar8 = 0;
      }
LAB_008fb7fc:
      plVar11 = (long *)*param_2;
      uVar5 = unaff_x24 & 0xffffffffffffff00;
      if (*(code **)(*plVar11 + 0x160) == (code *)&LAB_0062affc) {
LAB_008fb824:
        iVar9 = (int)uVar10;
        if (((iVar9 == 1) || ((iVar9 != 0 && (plVar11[(long)iVar9 + 0xe] != 0)))) &&
           ((*(byte *)((long)plVar11 + uVar10 * 0x113 + 0xab1) & 0xfb) == 0)) {
LAB_008fb85c:
          local_70 = *(long *)(param_3 + 0x40);
          uVar10 = uVar5 & 0xffffffffffffff00 | uVar10;
          FUN_00620e6c(&local_70);
          local_68 = *(undefined4 *)(param_3 + 0x3c);
          auVar12 = FUN_007df47c(*param_1,0xac,&local_70,uVar10,uVar8,
                                 **(undefined8 **)(param_3 + 0x20),
                                 (*(undefined8 **)(param_3 + 0x20))[1],0);
          lVar3 = *param_1;
          local_60 = 0;
          local_58 = 0;
          auVar14 = FUN_007d7788(lVar3,0x31,&local_60,uVar10,uVar8);
          if (local_60 != 0) {
            FUN_00ef1b74(&local_60);
          }
          param_4 = param_4 & 0xffffffff00000000;
          auVar12 = FUN_007e6df8(lVar3,uVar10,uVar8,&local_70,auVar12._0_8_,
                                 param_4 | auVar12._8_8_ & 0xffffffff,auVar14._0_8_,auVar14._8_8_,
                                 local_50,local_48 & 0xffffffff);
          auVar12 = FUN_007df47c(*param_1,0x91,&local_70,uVar10,uVar8,auVar12._0_8_,
                                 param_4 | auVar12._8_8_ & 0xffffffff,0);
          auVar12 = FUN_007df47c(*param_1,0xac,&local_70,CONCAT71(uStack_7f,local_80),local_78,
                                 auVar12._0_8_,param_4 | auVar12._8_8_ & 0xffffffff,0);
          if (local_70 != 0) {
            FUN_00ef1b74(&local_70);
          }
          if (local_50 == auStack_40) {
            return auVar12;
          }
          free(local_50);
          return auVar12;
        }
        uVar5 = uVar5 & 0xffffffffffffff00 | uVar10;
        cVar1 = FUN_007f5ac4(plVar11,0x86,uVar5,uVar8);
        if ((((cVar1 != '\0') && (cVar1 = FUN_007f5ac4(plVar11,0x88,uVar5,uVar8), cVar1 != '\0')) &&
            (cVar1 = FUN_00847b04(plVar11,0x82,uVar5,uVar8), cVar1 != '\0')) &&
           (cVar1 = FUN_00847b04(plVar11,0x83,uVar5,uVar8), cVar1 != '\0')) goto LAB_008fb85c;
      }
      else {
        uVar5 = unaff_x24 & 0xffffffffffffff00 | uVar10;
        cVar1 = (**(code **)(*plVar11 + 0x160))(plVar11,local_50,uVar4,uVar5,uVar8);
        if (cVar1 != '\0') {
          plVar11 = (long *)*param_2;
          goto LAB_008fb824;
        }
      }
      if (local_50 != auStack_40) {
        free(local_50);
      }
      goto LAB_008fb670;
    }
    uVar6 = (uint)local_80;
    lVar3 = *param_2;
    if (uVar6 != 1) goto LAB_008fb680;
LAB_008fb9b4:
    if (((*(byte *)(lVar3 + 0xbb9) & 0xfb) != 0) || ((*(byte *)(lVar3 + 0xbbb) & 0xfb) != 0))
    goto LAB_008fb5d8;
    uVar6 = 1;
    if ((1 < *(byte *)(lVar3 + 0xbb5)) && (*(byte *)(lVar3 + 0xbb5) != 4)) goto LAB_008fb5d8;
  }
  bVar2 = *(byte *)(lVar3 + (ulong)uVar6 * 0x113 + 0xaa3);
  if (bVar2 < 2) {
    return auVar12;
  }
  if (bVar2 == 4) {
    return auVar14;
  }
LAB_008fb5d8:
  auVar12 = FUN_007e83c0(*param_1,param_3,0);
  return auVar12;
}

