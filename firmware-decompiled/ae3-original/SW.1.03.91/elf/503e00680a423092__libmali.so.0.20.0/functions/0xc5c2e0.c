// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c5c2e0
// address: 0xc5c2e0
// body: available
// range: 0xc5c2e0-0xc5d133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00c5c2e0(long param_1,long param_2,undefined8 *param_3,ulong *******param_4)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  ulong *******pppppppuVar15;
  ulong *******pppppppuVar16;
  undefined8 uVar17;
  ulong *******local_98;
  int local_8c;
  uint local_88;
  ulong *******local_80;
  undefined8 *******local_78;
  uint local_70;
  undefined8 *******local_68;
  uint local_60;
  ulong ******local_58;
  uint local_50;
  undefined8 *******local_48;
  uint local_40;
  undefined8 *******local_38;
  uint local_30;
  undefined8 *******local_28;
  uint local_20;
  undefined8 *******local_18;
  uint local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  local_18 = &local_80;
  cVar3 = FUN_00c15e98(&local_18,param_3[-3]);
  if ((cVar3 != '\0') &&
     ((bVar1 = *(char *)(param_3 + 2) == '+', (*(ushort *)(param_2 + 0x12) & 0xffff7fff) - 0x20 < 2
      || (cVar3 = FUN_00ed6310(), bVar1 == (bool)cVar3)))) {
    uVar8 = *(uint *)(local_80 + 1);
    pppppppuVar15 = local_80;
    if (0x40 < uVar8) goto switchD_00c5c4e8_caseD_23;
    if (*local_80 != (ulong ******)0x0) {
      bVar2 = *local_80 == (ulong ******)0x1;
      while (!bVar2) {
        if (bVar1) {
          cVar3 = FUN_007c3f24(pppppppuVar15);
          if (cVar3 != '\0') {
            return 0;
          }
          FUN_00fdd888(&local_78,param_4,pppppppuVar15);
          FUN_00fdb0d0(&local_18,&local_78,local_80);
        }
        else {
          FUN_00fdd888(&local_78,param_4,pppppppuVar15);
          FUN_00fdad98(&local_18,&local_78,local_80);
        }
        local_98 = (ulong *******)&local_78;
        if (local_10 < 0x41) {
          bVar4 = local_18 != (undefined8 *******)*param_4;
          uVar8 = *(ushort *)(param_2 + 0x12) & 0xffff7fff;
          cVar3 = FUN_00ecdf60(param_3);
          if (cVar3 != '\0') goto LAB_00c5c668;
LAB_00c5c410:
          local_60 = *(uint *)(local_80 + 1);
          if (local_60 < 0x41) {
            local_68 = (undefined8 *******)*local_80;
          }
          else {
            FUN_00fd8bd8(&local_68);
          }
          local_40 = 1;
          local_48 = (undefined8 *******)0x0;
          if (bVar1) goto LAB_00c5c440;
LAB_00c5c694:
          local_40 = 1;
          local_48 = (undefined8 *******)0x0;
          local_50 = 1;
          local_58 = (ulong ******)0x0;
          FUN_007c4338(&local_58,local_98);
          if (bVar4 == 0) {
            FUN_00fdc920(&local_18,&local_58,&local_68,&local_28);
            FUN_007c43d0(&local_48,&local_18);
            if (0x40 < local_10) {
              FUN_00c572f0(&local_18);
            }
            bVar4 = (byte)local_28;
LAB_00c5c708:
            param_4 = (ulong *******)&local_48;
            pppppppuVar15 = &local_58;
            local_88 = (uint)bVar4;
            uVar17 = param_3[-6];
            switch(uVar8) {
            case 0x20:
              if (bVar4 == 0) goto switchD_00c5cad0_caseD_20;
              uVar11 = FUN_00e9919c(*param_3,pppppppuVar15);
              local_8 = 1;
              local_7 = 1;
              uVar12 = FUN_00f0bbf8(0x38,2);
              uVar13 = 0x27;
              if (!bVar1) {
                uVar13 = 0x23;
              }
LAB_00c5cc14:
              FUN_00c4d84c(uVar12,uVar13,uVar17,uVar11,&local_18);
              goto joined_r0x00c5c590;
            case 0x21:
              if ((bVar4 & 1) == 0) goto LAB_00c5cadc;
              break;
            case 0x22:
            case 0x26:
switchD_00c5d118_caseD_22:
              if (local_88 != 1) goto switchD_00c5c4e8_caseD_22;
              goto switchD_00c5cfc0_caseD_22;
            default:
              goto switchD_00c5c4e8_caseD_23;
            case 0x24:
            case 0x28:
              goto switchD_00c5cad0_caseD_24;
            }
LAB_00c5cb84:
            uVar11 = FUN_00e9919c(*param_3,&local_58);
            local_8 = 1;
            local_7 = 1;
            uVar12 = FUN_00f0bbf8(0x38,2);
            uVar13 = 0x28;
            uVar14 = 0x24;
            goto LAB_00c5cbbc;
          }
LAB_00c5c6a8:
          pppppppuVar15 = &local_58;
          pppppppuVar16 = (ulong *******)0x1;
LAB_00c5c6ac:
          local_88 = (uint)pppppppuVar16;
          uVar17 = param_3[-6];
          switch(uVar8) {
          case 0x20:
switchD_00c5cfc0_caseD_22:
            uVar17 = FUN_00e95738(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x18));
            goto LAB_00c5c744;
          case 0x21:
            break;
          case 0x22:
          case 0x26:
switchD_00c5ce18_caseD_22:
            if (local_88 == 1) goto switchD_00c5cfc0_caseD_22;
            if (local_88 != 0xffffffff) goto switchD_00c5c4e8_caseD_22;
            break;
          default:
            goto switchD_00c5c4e8_caseD_23;
          case 0x24:
          case 0x28:
switchD_00c5c6d0_caseD_24:
            local_8c = (int)pppppppuVar16;
            if (local_8c != 1) {
switchD_00c5cf34_caseD_24:
              if (local_8c != -1) goto switchD_00c5c4e8_caseD_24;
              goto switchD_00c5cfc0_caseD_22;
            }
          }
switchD_00c5c6d0_caseD_21:
          uVar17 = FUN_00e956f8(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x18));
LAB_00c5c744:
          uVar12 = FUN_00c5bf4c(param_1 + 8,param_2,uVar17);
joined_r0x00c5c590:
          if (0x40 < local_40) {
            FUN_00c572f0(&local_48);
          }
          if (0x40 < local_50) {
            FUN_00c572f0(&local_58);
          }
          if (0x40 < local_60) {
            FUN_00c572f0(&local_68);
          }
          if (local_70 < 0x41) {
            return uVar12;
          }
          FUN_00c572f0(local_98);
          return uVar12;
        }
        bVar4 = FUN_00fd9568(&local_18,param_4);
        bVar4 = bVar4 ^ 1;
        FUN_00c572f0(&local_18);
        uVar8 = *(ushort *)(param_2 + 0x12) & 0xffff7fff;
        cVar3 = FUN_00ecdf60(param_3);
        if (cVar3 == '\0') goto LAB_00c5c410;
LAB_00c5c668:
        FUN_007c3ee8(&local_68,*(undefined4 *)(local_80 + 1),1,0);
        local_48 = (undefined8 *******)0x0;
        local_40 = 1;
        if (!bVar1) goto LAB_00c5c694;
LAB_00c5c440:
        pppppppuVar15 = local_80;
        local_40 = 1;
        local_48 = (undefined8 *******)0x0;
        local_50 = 1;
        local_58 = (ulong ******)0x0;
        uVar7 = *(uint *)(local_80 + 1);
        uVar9 = uVar7 - 1;
        uVar10 = 1L << (uVar9 & 0x3f);
        if (0x40 < uVar7) {
          if ((uVar10 & (ulong)(*local_80)[uVar9 >> 6]) != 0) goto LAB_00c5c490;
          uVar6 = FUN_00fd9f6c(local_80);
          bVar2 = uVar7 == uVar6;
LAB_00c5c48c:
          if (bVar2) goto LAB_00c5c490;
          uVar7 = *(uint *)(param_4 + 1);
          pppppppuVar15 = (ulong *******)(ulong)uVar7;
          if (0x40 < uVar7) {
            uVar9 = FUN_00fd9f6c(param_4);
            if (uVar7 != uVar9) goto LAB_00c5c87c;
LAB_00c5c7e8:
            local_30 = local_60;
            if (local_60 < 0x41) {
              local_38 = local_68;
            }
            else {
              FUN_00fd8bd8(&local_38,&local_68);
            }
            param_4 = (ulong *******)&local_38;
            pppppppuVar15 = (ulong *******)&local_68;
            FUN_00868a74(&local_28,param_4,1);
            FUN_00868a08(&local_18,&local_28);
            FUN_007c43d0(&local_58,&local_18);
            if (0x40 < local_10) {
              FUN_00c572f0(&local_18);
            }
            if (0x40 < local_20) {
              FUN_00c572f0(&local_28);
            }
            if (0x40 < local_30) {
              FUN_00c572f0(param_4);
            }
            FUN_007c4338(&local_48,pppppppuVar15);
            goto LAB_00c5c4a4;
          }
          if (*param_4 == (ulong ******)0x0) goto LAB_00c5c7e8;
LAB_00c5c87c:
          cVar3 = FUN_00c57c44(param_4);
          if (cVar3 != '\0') {
            FUN_007c4338(&local_58,local_98);
            if (bVar4 != 0) goto LAB_00c5c6a8;
            bVar4 = FUN_00c57bf4(&local_48,local_98,&local_68);
            goto LAB_00c5c708;
          }
          local_20 = local_70;
          if (local_70 < 0x41) {
            local_28 = local_78;
          }
          else {
            FUN_00fd8bd8(&local_28,local_98);
          }
          param_4 = (ulong *******)&local_48;
          FUN_0084721c(&local_18,&local_28,1);
          FUN_007c43d0(param_4,&local_18);
          if (0x40 < local_10) {
            FUN_00c572f0(&local_18);
          }
          if (0x40 < local_20) {
            FUN_00c572f0(&local_28);
          }
          if (bVar4 != 0) {
            pppppppuVar16 = (ulong *******)0xffffffff;
            goto LAB_00c5c6ac;
          }
          local_10 = local_60;
          if (local_60 < 0x41) {
            local_18 = local_68;
          }
          else {
            FUN_00fd8bd8(&local_18,&local_68);
          }
          FUN_00868a08(&local_28,&local_18);
          if (0x40 < local_10) {
            FUN_00c572f0(&local_18);
          }
          pppppppuVar15 = &local_58;
          FUN_00fdc7c0(&local_18,param_4,&local_28,&local_38);
          FUN_007c43d0(pppppppuVar15,&local_18);
          if (0x40 < local_10) {
            FUN_00c572f0(&local_18);
          }
          local_8c = -(uint)(byte)local_38;
          if (0x40 < local_20) {
            FUN_00c572f0(&local_28);
          }
          uVar17 = param_3[-6];
          switch(uVar8) {
          case 0x20:
            goto switchD_00c5cf34_caseD_20;
          case 0x21:
            break;
          case 0x22:
          case 0x26:
            goto switchD_00c5cad0_caseD_22;
          default:
            goto switchD_00c5c4e8_caseD_23;
          case 0x24:
          case 0x28:
            goto switchD_00c5cf34_caseD_24;
          }
LAB_00c5cc34:
          if (local_8c != 0) {
            uVar11 = FUN_00e9919c(*param_3,&local_48);
            local_8 = 1;
            local_7 = 1;
            uVar12 = FUN_00f0bbf8(0x38,2);
            uVar13 = 0x27;
            uVar14 = 0x23;
LAB_00c5cbbc:
            if (!bVar1) {
              uVar13 = uVar14;
            }
            FUN_00c4d84c(uVar12,uVar13,uVar17,uVar11,&local_18);
            goto joined_r0x00c5c590;
          }
LAB_00c5cadc:
          uVar12 = 0;
LAB_00c5caf0:
          uVar17 = FUN_00c2ad90(param_1,uVar17,&local_58,&local_48,bVar1,uVar12);
          goto LAB_00c5c744;
        }
        if ((uVar10 & (ulong)*local_80) == 0) {
          bVar2 = *local_80 == (ulong ******)0x0;
          goto LAB_00c5c48c;
        }
LAB_00c5c490:
        cVar3 = FUN_007c4658(pppppppuVar15,uVar9);
        if (cVar3 == '\0') {
LAB_00c5c4a4:
          uVar17 = param_3[-6];
          switch(uVar8) {
          case 0x20:
            goto switchD_00c5cad0_caseD_20;
          case 0x21:
            break;
          case 0x22:
          case 0x26:
switchD_00c5c4e8_caseD_22:
switchD_00c5cad0_caseD_22:
            if (uVar8 == 0x22) {
              uVar11 = FUN_00e9919c(*param_3,&local_48);
              local_8 = 1;
              local_7 = 1;
              uVar12 = FUN_00f0bbf8(0x38,2);
              FUN_00c4d84c(uVar12,0x23,uVar17,uVar11,&local_18);
            }
            else {
              uVar11 = FUN_00e9919c(*param_3,&local_48);
              local_8 = 1;
              local_7 = 1;
              uVar12 = FUN_00f0bbf8(0x38,2);
              FUN_00c4d84c(uVar12,0x27,uVar17,uVar11,&local_18);
            }
            goto joined_r0x00c5c590;
          default:
            goto switchD_00c5c4e8_caseD_23;
          case 0x24:
          case 0x28:
switchD_00c5c4e8_caseD_24:
            goto switchD_00c5cad0_caseD_24;
          }
          goto LAB_00c5cadc;
        }
        cVar5 = FUN_00ecdf60(param_3);
        if (cVar5 != '\0') {
          if (local_60 < 0x41) {
            local_68 = (undefined8 *******)
                       (0xffffffffffffffffU >> (-local_60 & 0x3f) &
                       ((ulong)local_68 ^ 0xffffffffffffffff));
          }
          else {
            FUN_00fd9788(&local_68);
          }
          FUN_00fd8e14(&local_68);
        }
        uVar7 = *(uint *)(param_4 + 1);
        if (uVar7 < 0x41) {
          bVar2 = *param_4 == (ulong ******)0x0;
        }
        else {
          uVar9 = FUN_00fd9f6c(param_4);
          bVar2 = uVar7 == uVar9;
        }
        if (!bVar2) {
          cVar5 = FUN_00c57c44(param_4);
          if (cVar5 != '\0') {
            local_20 = local_70;
            if (local_70 < 0x41) {
              local_28 = local_78;
            }
            else {
              FUN_00fd8bd8(&local_28,local_98);
            }
            param_4 = (ulong *******)&local_48;
            FUN_0084721c(&local_18,&local_28,1);
            FUN_007c43d0(param_4,&local_18);
            if (0x40 < local_10) {
              FUN_00c572f0(&local_18);
            }
            if (0x40 < local_20) {
              FUN_00c572f0(&local_28);
            }
            if (bVar4 == 0) {
              pppppppuVar15 = &local_58;
              uVar7 = FUN_00c57bf4(pppppppuVar15,param_4,&local_68);
              local_8c = -(uVar7 & 0xff);
              uVar8 = FUN_00ed61b8(uVar8);
              uVar17 = param_3[-6];
              switch(uVar8) {
              case 0x20:
switchD_00c5cf34_caseD_20:
                if (local_8c != 0) {
                  uVar11 = FUN_00e9919c(*param_3,&local_48);
                  local_8 = 1;
                  local_7 = 1;
                  uVar12 = FUN_00f0bbf8(0x38,2);
                  FUN_00c4d84c(uVar12,0x28,uVar17,uVar11,&local_18);
                  goto joined_r0x00c5c590;
                }
                goto switchD_00c5cad0_caseD_20;
              case 0x21:
                cVar3 = '\0';
                local_88 = 0;
                goto switchD_00c5cad0_caseD_21;
              case 0x22:
              case 0x26:
                goto switchD_00c5cad0_caseD_22;
              default:
                goto switchD_00c5c4e8_caseD_23;
              case 0x24:
              case 0x28:
                goto switchD_00c5cf34_caseD_24;
              }
            }
            local_88 = 0xffffffff;
            pppppppuVar16 = (ulong *******)0xffffffff;
            goto LAB_00c5cdd8;
          }
          pppppppuVar15 = &local_58;
          FUN_007c4338(pppppppuVar15,local_98);
          if (bVar4 != 0) {
            local_88 = 1;
            pppppppuVar16 = (ulong *******)0x1;
LAB_00c5cdd8:
            uVar8 = FUN_00ed61b8(uVar8);
            uVar17 = param_3[-6];
            pppppppuVar15 = pppppppuVar16;
            switch(uVar8) {
            case 0x20:
              goto switchD_00c5cfc0_caseD_22;
            case 0x21:
              local_8c = (int)pppppppuVar16;
              break;
            case 0x22:
            case 0x26:
              goto switchD_00c5ce18_caseD_22;
            default:
              goto switchD_00c5c4e8_caseD_23;
            case 0x24:
            case 0x28:
              goto switchD_00c5c6d0_caseD_24;
            }
            goto switchD_00c5cad0_caseD_21;
          }
          FUN_00fdc9ac(&local_18,local_98,&local_68,&local_28);
          if ((0x40 < local_40) && (local_48 != (undefined8 *******)0x0)) {
            operator_delete__(local_48);
          }
          local_88 = (uint)(byte)local_28;
          local_48 = local_18;
          local_40 = local_10;
          uVar8 = FUN_00ed61b8(uVar8);
          uVar17 = param_3[-6];
          switch(uVar8) {
          case 0x20:
            if (local_88 != 0) goto switchD_00c5cfc0_caseD_20;
            break;
          case 0x21:
            cVar3 = '\0';
            local_8c = 0;
            goto switchD_00c5cad0_caseD_21;
          case 0x22:
          case 0x26:
            goto switchD_00c5d118_caseD_22;
          default:
            goto switchD_00c5c4e8_caseD_23;
          case 0x24:
          case 0x28:
            goto switchD_00c5cad0_caseD_24;
          }
switchD_00c5cad0_caseD_20:
          uVar12 = 1;
          goto LAB_00c5caf0;
        }
        local_20 = local_60;
        if (local_60 < 0x41) {
          local_28 = local_68;
        }
        else {
          FUN_00fd8bd8(&local_28,&local_68);
        }
        FUN_0084721c(&local_18,&local_28,1);
        FUN_007c43d0(&local_58,&local_18);
        if (0x40 < local_10) {
          FUN_00c572f0(&local_18);
        }
        if (0x40 < local_20) {
          FUN_00c572f0(&local_28);
        }
        local_20 = local_60;
        if (local_60 < 0x41) {
          local_28 = local_68;
        }
        else {
          FUN_00fd8bd8(&local_28,&local_68);
        }
        param_4 = (ulong *******)&local_48;
        FUN_00868a08(&local_18,&local_28);
        FUN_007c43d0(param_4,&local_18);
        if (0x40 < local_10) {
          FUN_00c572f0(&local_18);
        }
        if (0x40 < local_20) {
          FUN_00c572f0(&local_28);
        }
        if (local_40 < 0x41) {
          cVar3 = local_48 == (undefined8 *******)*local_80;
        }
        else {
          cVar3 = FUN_00fd9568(param_4);
        }
        pppppppuVar15 = &local_58;
        if (cVar3 != '\0') {
          local_18 = (undefined8 *******)0x0;
          local_10 = 1;
          FUN_007c43d0(param_4,&local_18);
          if (0x40 < local_10) {
            FUN_00c572f0(&local_18);
          }
          uVar8 = FUN_00ed61b8(uVar8);
          uVar17 = param_3[-6];
          switch(uVar8) {
          case 0x20:
switchD_00c5cfc0_caseD_20:
            uVar11 = FUN_00e9919c(*param_3,&local_58);
            local_8 = 1;
            local_7 = 1;
            uVar12 = FUN_00f0bbf8(0x38,2);
            uVar13 = 0x27;
            goto LAB_00c5cc14;
          case 0x21:
            cVar3 = '\0';
            local_88 = 1;
            local_8c = 0;
            break;
          case 0x22:
          case 0x26:
            goto switchD_00c5cfc0_caseD_22;
          default:
            goto switchD_00c5c4e8_caseD_23;
          case 0x24:
          case 0x28:
            goto switchD_00c5cad0_caseD_24;
          }
switchD_00c5cad0_caseD_21:
          if (cVar3 != '\0') goto switchD_00c5c6d0_caseD_21;
          if (local_88 != 0) goto LAB_00c5cb84;
          goto LAB_00c5cc34;
        }
        local_88 = 0;
        local_8c = 0;
        uVar8 = FUN_00ed61b8(uVar8);
        uVar17 = param_3[-6];
        cVar3 = '\0';
        switch(uVar8) {
        case 0x20:
          goto switchD_00c5cad0_caseD_20;
        case 0x21:
          goto switchD_00c5cad0_caseD_21;
        case 0x22:
        case 0x26:
          goto switchD_00c5cad0_caseD_22;
        default:
switchD_00c5c4e8_caseD_23:
          uVar7 = FUN_00fd9f6c(pppppppuVar15);
          if (uVar8 == uVar7) {
            return 0;
          }
          bVar2 = uVar7 == uVar8 - 1;
          break;
        case 0x24:
        case 0x28:
switchD_00c5cad0_caseD_24:
          uVar11 = FUN_00e9919c(*param_3,&local_58);
          local_8 = 1;
          local_7 = 1;
          uVar12 = FUN_00f0bbf8(0x38,2);
          FUN_00c4d84c(uVar12,uVar8,uVar17,uVar11,&local_18);
          goto joined_r0x00c5c590;
        }
      }
    }
  }
  return 0;
}

