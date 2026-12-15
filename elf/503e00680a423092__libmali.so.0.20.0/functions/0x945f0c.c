// 功能：功能未能确认；根据 (undefined1)local_88 分派处理分支。
// rea decompile_all
// name: FUN_00945f0c
// address: 0x945f0c
// body: available
// range: 0x945f0c-0x94634f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00945f0c(undefined8 *param_1,long param_2)

{
  char cVar1;
  char cVar2;
  ulong extraout_x1;
  byte bVar3;
  undefined8 **ppuVar4;
  long *plVar5;
  undefined8 uVar6;
  byte *pbVar7;
  ulong uVar8;
  ulong unaff_x24;
  ulong uVar9;
  undefined1 auVar10 [16];
  long local_b0;
  undefined4 local_a8;
  byte local_a0;
  undefined7 uStack_9f;
  ulong local_98;
  undefined8 *local_90;
  ulong local_88;
  undefined8 local_80 [16];
  
  local_b0 = *(long *)(param_2 + 0x40);
  if (local_b0 != 0) {
    FUN_00ef4498(&local_b0,local_b0,2);
  }
  local_a8 = *(undefined4 *)(param_2 + 0x3c);
  bVar3 = **(byte **)(param_2 + 0x28);
  ppuVar4 = (undefined8 **)(ulong)bVar3;
  uVar8 = *(ulong *)(*(byte **)(param_2 + 0x28) + 8);
  local_98 = uVar8;
  local_a0 = bVar3;
  if (bVar3 == 0) {
    cVar2 = FUN_00b44b3c(&local_a0);
    plVar5 = *(long **)(param_2 + 0x20);
    if (cVar2 != '\0') goto LAB_00945f78;
  }
  else {
    plVar5 = *(long **)(param_2 + 0x20);
    if ((byte)(bVar3 - 0xe) < 0x69) {
LAB_00945f78:
      cVar2 = *(char *)(*(long *)(*plVar5 + 0x28) + (ulong)*(uint *)(plVar5 + 1) * 0x10);
      uVar9 = *(ulong *)(*(long *)(*plVar5 + 0x28) + (ulong)*(uint *)(plVar5 + 1) * 0x10 + 8);
      local_90 = (undefined8 *)CONCAT71(local_90._1_7_,cVar2);
      local_88 = uVar9;
      if (cVar2 != '\0') goto switchD_00946268_default;
      cVar1 = FUN_00b44b00(&local_90);
LAB_00945fac:
      bVar3 = (byte)ppuVar4;
      if (cVar1 != '\0') {
        ppuVar4 = &local_90;
        uVar6 = *(undefined8 *)(param_1[1] + 0x30);
        FUN_00b2b05c(ppuVar4,*param_1,uVar6,cVar2,uVar9);
        switch((undefined1)local_88) {
        case 2:
          local_a0 = 0xf;
          local_98 = 0;
          break;
        case 3:
          local_a0 = 0x1a;
          local_98 = 0;
          break;
        case 4:
          goto switchD_00946280_default;
        case 5:
          local_a0 = 0x2d;
          local_98 = 0;
          break;
        case 6:
          local_a0 = 0x35;
          local_98 = 0;
          break;
        default:
          local_a0 = FUN_00b45044(uVar6,local_88 & 0xff,local_80[0],2);
          local_98 = extraout_x1;
          break;
        case 8:
          local_a0 = 0x5a;
          local_98 = 0;
          break;
        case 9:
          local_a0 = 0x60;
          local_98 = 0;
          break;
        case 10:
          local_a0 = 0x66;
          local_98 = 0;
        }
LAB_00946004:
        FUN_00b2b05c(ppuVar4,*param_1,*(undefined8 *)(param_1[1] + 0x30),local_a0);
        if ((char)local_90 != '\0') {
          pbVar7 = *(byte **)(param_2 + 0x28);
          bVar3 = *pbVar7;
          local_88 = *(ulong *)(pbVar7 + 8);
          local_90 = (undefined8 *)CONCAT71(local_90._1_7_,bVar3);
          if (bVar3 == 0) {
            uVar8 = FUN_00b44b50(ppuVar4);
            uVar8 = uVar8 & 0xffffffff;
            goto LAB_00946188;
          }
          switch(bVar3) {
          case 0xe:
          case 0x19:
          case 0x23:
          case 0x2c:
          case 0x34:
          case 0x3b:
          case 0x3c:
          case 0x42:
          case 0x48:
          case 0x4e:
          case 0x54:
          case 0x5f:
          case 0x65:
          case 0x6e:
          case 0x73:
            uVar8 = 1;
            break;
          case 0xf:
          case 0x1a:
          case 0x24:
          case 0x2d:
          case 0x35:
          case 0x3d:
          case 0x43:
          case 0x49:
          case 0x4f:
          case 0x55:
          case 0x5a:
          case 0x60:
          case 0x66:
          case 0x6b:
          case 0x6f:
          case 0x74:
            uVar8 = 2;
            break;
          case 0x10:
          case 0x1b:
          case 0x25:
          case 0x2e:
          case 0x36:
          case 0x5b:
          case 0x61:
          case 0x67:
            uVar8 = 3;
            break;
          case 0x11:
          case 0x1c:
          case 0x26:
          case 0x2f:
          case 0x37:
          case 0x3e:
          case 0x44:
          case 0x4a:
          case 0x50:
          case 0x56:
          case 0x5c:
          case 0x62:
          case 0x68:
          case 0x6c:
          case 0x70:
          case 0x75:
            uVar8 = 4;
            break;
          case 0x12:
          case 0x1d:
          case 0x27:
          case 0x30:
          case 0x38:
          case 0x3f:
          case 0x45:
          case 0x4b:
          case 0x51:
          case 0x57:
          case 0x5d:
          case 99:
          case 0x69:
          case 0x6d:
          case 0x71:
          case 0x76:
            uVar8 = 8;
            break;
          case 0x13:
          case 0x1e:
          case 0x28:
          case 0x31:
          case 0x39:
          case 0x40:
          case 0x46:
          case 0x4c:
          case 0x52:
          case 0x58:
          case 0x5e:
          case 100:
          case 0x6a:
          case 0x72:
            uVar8 = 0x10;
            break;
          case 0x14:
          case 0x1f:
          case 0x29:
          case 0x32:
          case 0x3a:
          case 0x41:
          case 0x47:
          case 0x4d:
          case 0x53:
          case 0x59:
            uVar8 = 0x20;
            break;
          case 0x15:
          case 0x20:
          case 0x2a:
          case 0x33:
            uVar8 = 0x40;
            break;
          case 0x16:
          case 0x21:
          case 0x2b:
            uVar8 = 0x80;
            break;
          case 0x17:
            uVar8 = 0x200;
            break;
          case 0x18:
            uVar8 = 0x400;
            break;
          case 0x22:
            uVar8 = 0x100;
            break;
          default:
            goto switchD_00946280_default;
          }
LAB_00946188:
          local_98 = *(ulong *)(pbVar7 + 8);
          local_a0 = *pbVar7;
          plVar5 = *(long **)(param_2 + 0x20);
          if (local_a0 != 0) goto LAB_009461b4;
          goto LAB_00946050;
        }
        uVar8 = 2;
        plVar5 = *(long **)(param_2 + 0x20);
        if (local_a0 == 0) {
LAB_00946050:
          local_88 = 0x800000000;
          local_90 = local_80;
          auVar10 = FUN_00b45f20(&local_a0);
          uVar6 = auVar10._8_8_;
          unaff_x24 = auVar10._0_8_;
          uVar9 = unaff_x24 & 0xff;
          goto LAB_00946064;
        }
LAB_009461b4:
        local_88 = 0x800000000;
        local_90 = local_80;
        switch(local_a0) {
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
          uVar9 = 2;
          uVar6 = 0;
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
          uVar9 = 3;
          uVar6 = 0;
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
          uVar9 = 4;
          uVar6 = 0;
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
          uVar9 = 5;
          uVar6 = 0;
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
          uVar9 = 6;
          uVar6 = 0;
          break;
        case 0x3b:
          uVar9 = 7;
          uVar6 = 0;
          break;
        case 0x5a:
        case 0x5b:
        case 0x5c:
        case 0x5d:
        case 0x5e:
        case 0x6b:
        case 0x6c:
        case 0x6d:
          uVar9 = 8;
          uVar6 = 0;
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
          uVar9 = 9;
          uVar6 = 0;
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
          uVar9 = 10;
          uVar6 = 0;
          break;
        default:
          goto switchD_00946268_default;
        }
LAB_00946064:
        FUN_00945d80(param_1,*plVar5,plVar5[1],uVar8,ppuVar4,unaff_x24 & 0xffffffffffffff00 | uVar9,
                     uVar6);
        auVar10 = FUN_007e1d48(param_1[1],0x74,&local_b0,CONCAT71(uStack_9f,local_a0),local_98,
                               local_90,uVar8,0);
        auVar10 = FUN_007df47c(param_1[1],0xac,&local_b0,**(undefined1 **)(param_2 + 0x28),
                               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),auVar10._0_8_,
                               auVar10._8_8_,0);
        if (local_90 != local_80) {
          free(local_90);
        }
        goto LAB_0094611c;
      }
    }
  }
  auVar10 = FUN_008ef904(param_1,*plVar5,plVar5[1],bVar3,uVar8);
LAB_0094611c:
  if (local_b0 != 0) {
    FUN_00ef1b74(&local_b0);
  }
  return auVar10;
switchD_00946280_default:
  local_a0 = 0x24;
  local_98 = 0;
  goto LAB_00946004;
switchD_00946268_default:
  cVar1 = (byte)(cVar2 - 0xeU) < 0x4c || (byte)(cVar2 - 2U) < 6;
  goto LAB_00945fac;
}

