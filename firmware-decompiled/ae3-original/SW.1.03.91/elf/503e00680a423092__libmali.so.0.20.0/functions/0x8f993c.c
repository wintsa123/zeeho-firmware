// 功能：功能未能确认；根据 uVar9 分派处理分支。
// rea decompile_all
// name: FUN_008f993c
// address: 0x8f993c
// body: available
// range: 0x8f993c-0x8fa547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008f993c(undefined8 *param_1,long param_2,ulong param_3)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  undefined8 *puVar4;
  char cVar5;
  uint uVar6;
  long lVar7;
  byte bVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 extraout_x1;
  long lVar11;
  uint uVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong unaff_x23;
  ulong uVar16;
  long lVar17;
  undefined8 uVar18;
  int iVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [12];
  undefined2 uVar24;
  uint local_110;
  uint local_108;
  ulong local_100;
  uint local_f0;
  ulong local_d8;
  long local_80;
  undefined4 local_78;
  ulong local_70;
  undefined8 local_68;
  byte local_60 [8];
  undefined8 local_58;
  undefined8 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined8 local_40 [8];
  
  uVar2 = *(ushort *)(param_2 + 0x18);
  uVar9 = (uint)uVar2;
  uVar6 = (uint)uVar2;
  if (uVar9 - 0xa0 < 8) {
    uVar12 = (uint)uVar2;
    switch(uVar9) {
    case 0xa0:
    case 0xa1:
      lVar11 = param_1[1];
      bVar1 = *(byte *)(*(long *)(**(long **)(param_2 + 0x20) + 0x28) +
                       (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10);
      uVar16 = (ulong)bVar1;
      if (*(long *)(lVar11 + 0x14ca0) == 0) {
LAB_008f9e18:
        do {
          do {
            uVar9 = (int)uVar16 + 1;
            uVar16 = (ulong)(byte)uVar9;
            uVar9 = uVar9 & 0xff;
          } while (uVar9 == 0);
        } while ((*(long *)(lVar11 + ((long)(int)uVar9 + 0xe) * 8) == 0) ||
                (*(char *)(lVar11 + uVar16 * 0x113 + (ulong)uVar6 + 0xa20) == '\x01'));
      }
      else {
        lVar13 = *(long *)(lVar11 + 0x14ca0);
        lVar17 = lVar11 + 0x14c98;
        do {
          while ((lVar7 = lVar13, uVar12 <= *(uint *)(lVar7 + 0x20) &&
                 ((uVar12 < *(uint *)(lVar7 + 0x20) || (bVar1 <= *(byte *)(lVar7 + 0x24)))))) {
            lVar13 = *(long *)(lVar7 + 0x10);
            lVar17 = lVar7;
            if (*(long *)(lVar7 + 0x10) == 0) goto LAB_008f9e04;
          }
          lVar13 = *(long *)(lVar7 + 0x18);
        } while (*(long *)(lVar7 + 0x18) != 0);
LAB_008f9e04:
        if (((lVar11 + 0x14c98 == lVar17) || (uVar12 < *(uint *)(lVar17 + 0x20))) ||
           ((uVar12 <= *(uint *)(lVar17 + 0x20) && (bVar1 < *(byte *)(lVar17 + 0x24)))))
        goto LAB_008f9e18;
        uVar16 = (ulong)*(byte *)(lVar17 + 0x28);
      }
      local_70 = *(ulong *)(param_2 + 0x40);
      if (local_70 != 0) {
        FUN_00ef4498(&local_70,local_70,2);
      }
      local_68 = CONCAT44(local_68._4_4_,*(undefined4 *)(param_2 + 0x3c));
      local_50 = local_40;
      uVar2 = *(ushort *)(param_2 + 0x38);
      local_44 = 4;
      local_48 = 0;
      if (4 < uVar2) {
        FUN_00ffe354(&local_50,local_50,uVar2,0x10);
      }
      for (puVar14 = local_50; local_50 + (ulong)uVar2 * 2 != puVar14; puVar14 = puVar14 + 2) {
        if (puVar14 != (undefined8 *)0x0) {
          *puVar14 = 0;
          *(undefined4 *)(puVar14 + 1) = 0;
        }
      }
      sVar3 = *(short *)(param_2 + 0x18);
      uVar10 = 0x9c;
      if (sVar3 == 0xa1) {
        uVar10 = 0x9d;
      }
      local_48 = (uint)uVar2;
      if (*(short *)(param_2 + 0x38) != 0) {
        uVar15 = 0;
        do {
          puVar4 = local_50;
          lVar13 = uVar15 * 0x28;
          lVar17 = *(long *)(param_2 + 0x20);
          puVar14 = (undefined8 *)(lVar17 + lVar13);
          lVar11 = *(long *)(*(long *)(lVar17 + lVar13) + 0x28);
          local_60[0] = *(byte *)(lVar11 + (ulong)*(uint *)(puVar14 + 1) * 0x10);
          local_58 = *(undefined8 *)(lVar11 + (ulong)*(uint *)(puVar14 + 1) * 0x10 + 8);
          iVar19 = (int)uVar15;
          if (local_60[0] == 0) {
            cVar5 = FUN_00b44b3c(local_60);
            if (cVar5 == '\0') goto LAB_008f9f90;
LAB_008fa154:
            uVar9 = local_110 & 0xfffff000;
            unaff_x23 = unaff_x23 & 0xffffffffffffff00 | uVar16;
            _local_110 = CONCAT62(stack0xfffffffffffffef2,(short)uVar9);
            auVar23 = FUN_007df47c(*param_1,uVar10,&local_70,unaff_x23,0,*puVar14,puVar14[1],uVar9);
            puVar4[uVar15 * 2] = auVar23._0_8_;
            *(int *)(puVar4 + uVar15 * 2 + 1) = auVar23._8_4_;
            if (iVar19 + 1U == (uint)*(ushort *)(param_2 + 0x38)) goto LAB_008fa1b4;
          }
          else {
            if ((byte)(local_60[0] - 0xe) < 0x69) goto LAB_008fa154;
LAB_008f9f90:
            puVar4[uVar15 * 2] = *(undefined8 *)(lVar17 + lVar13);
            *(undefined4 *)(puVar4 + uVar15 * 2 + 1) = *(undefined4 *)(puVar14 + 1);
            if (iVar19 + 1U == (uint)*(ushort *)(param_2 + 0x38)) goto LAB_008fa1b4;
          }
          uVar15 = (ulong)(iVar19 + 1);
        } while( true );
      }
LAB_008fa1bc:
      lVar11 = (param_3 & 0xffffffff) * 0x10;
      auVar20 = FUN_007e1d48(*param_1,sVar3,&local_70,
                             *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar11),
                             *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar11 + 8),local_50,
                             local_48,0);
      if (local_50 != local_40) {
        free(local_50);
      }
      if (local_70 == 0) {
        return auVar20;
      }
      FUN_00ef1b74(&local_70);
      return auVar20;
    case 0xa6:
    case 0xa7:
      lVar11 = param_1[1];
      bVar1 = *(byte *)(*(long *)(param_2 + 0x28) + (param_3 & 0xffffffff) * 0x10);
      uVar16 = (ulong)bVar1;
      if (*(long *)(lVar11 + 0x14ca0) != 0) {
        lVar13 = *(long *)(lVar11 + 0x14ca0);
        lVar17 = lVar11 + 0x14c98;
        do {
          while ((lVar7 = lVar13, *(uint *)(lVar7 + 0x20) < uVar12 ||
                 ((*(uint *)(lVar7 + 0x20) <= uVar12 && (*(byte *)(lVar7 + 0x24) < bVar1))))) {
            lVar13 = *(long *)(lVar7 + 0x18);
            if (*(long *)(lVar7 + 0x18) == 0) goto LAB_008f9d54;
          }
          lVar13 = *(long *)(lVar7 + 0x10);
          lVar17 = lVar7;
        } while (*(long *)(lVar7 + 0x10) != 0);
LAB_008f9d54:
        if (((lVar11 + 0x14c98 != lVar17) && (*(uint *)(lVar17 + 0x20) <= uVar12)) &&
           ((*(uint *)(lVar17 + 0x20) < uVar12 || (*(byte *)(lVar17 + 0x24) <= bVar1)))) {
          uVar16 = (ulong)*(byte *)(lVar17 + 0x28);
          goto LAB_008f9fd4;
        }
      }
      do {
        do {
          uVar12 = (int)uVar16 + 1;
          uVar16 = (ulong)(byte)uVar12;
          uVar12 = uVar12 & 0xff;
        } while (uVar12 == 0);
      } while ((*(long *)(lVar11 + ((long)(int)uVar12 + 0xe) * 8) == 0) ||
              (*(char *)(lVar11 + uVar16 * 0x113 + (ulong)uVar6 + 0xa20) == '\x01'));
LAB_008f9fd4:
      iVar19 = (int)uVar16;
      if ((uVar6 == 0xa7) &&
         ((iVar19 == 1 || ((iVar19 != 0 && (*(long *)(lVar11 + ((long)iVar19 + 0xe) * 8) != 0))))))
      {
        cVar5 = *(char *)(lVar11 + uVar16 * 0x113 + 0xac6);
        if (cVar5 == '\0') {
          uVar9 = 0xa6;
        }
        else if (cVar5 == '\x04') {
          uVar9 = 0xa6;
        }
      }
      local_50 = *(undefined8 **)(param_2 + 0x40);
      if (local_50 != (undefined8 *)0x0) {
        FUN_00ef4498(&local_50,local_50,2);
      }
      local_48 = *(undefined4 *)(param_2 + 0x3c);
      auVar20 = FUN_007df47c(*param_1,uVar9,&local_50,uVar16,0,**(undefined8 **)(param_2 + 0x20),
                             (*(undefined8 **)(param_2 + 0x20))[1],0);
      uVar10 = 4;
      if (*(short *)(param_2 + 0x18) != 0xa7) {
        uVar10 = 3;
      }
      uVar18 = *param_1;
      bVar8 = bVar1;
      if ((byte)(bVar1 - 0xe) < 0x69) {
        switch(bVar1) {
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
          bVar8 = 3;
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
          bVar8 = 4;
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
          bVar8 = 5;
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
          bVar8 = 6;
          break;
        case 0x3b:
          bVar8 = 7;
          break;
        default:
          bVar8 = 2;
          break;
        case 0x5a:
        case 0x5b:
        case 0x5c:
        case 0x5d:
        case 0x5e:
        case 0x6b:
        case 0x6c:
        case 0x6d:
          bVar8 = 8;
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
          bVar8 = 9;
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
          bVar8 = 10;
        }
      }
      auVar21 = FUN_007dcf54(uVar18,bVar8,0);
      uVar24 = 0;
      auVar22 = FUN_007e3d8c(uVar18,uVar10,&local_50,uVar16,0,auVar20._0_8_,auVar20._8_8_);
      auVar20 = FUN_007df47c(*param_1,0x9f,&local_50,bVar1,0,auVar22._0_8_,
                             auVar20._8_8_ & 0xffffffff00000000 | auVar22._8_8_ & 0xffffffff,0,
                             auVar21,uVar24);
      if (local_50 == (undefined8 *)0x0) {
        return auVar20;
      }
      FUN_00ef1b74(&local_50);
      return auVar20;
    }
  }
  lVar11 = param_1[1];
  bVar1 = *(byte *)(*(long *)(param_2 + 0x28) + (param_3 & 0xffffffff) * 0x10);
  uVar16 = (ulong)bVar1;
  uVar9 = (uint)uVar2;
  if (*(long *)(lVar11 + 0x14ca0) != 0) {
    lVar13 = *(long *)(lVar11 + 0x14ca0);
    lVar17 = lVar11 + 0x14c98;
    do {
      while ((lVar7 = lVar13, uVar12 = *(uint *)(lVar7 + 0x20), uVar12 <= uVar6 && uVar9 != uVar12
             || ((uVar12 <= uVar6 && (*(byte *)(lVar7 + 0x24) < bVar1))))) {
        lVar13 = *(long *)(lVar7 + 0x18);
        if (*(long *)(lVar7 + 0x18) == 0) goto LAB_008f99cc;
      }
      lVar13 = *(long *)(lVar7 + 0x10);
      lVar17 = lVar7;
    } while (*(long *)(lVar7 + 0x10) != 0);
LAB_008f99cc:
    if (((lVar11 + 0x14c98 != lVar17) && (*(uint *)(lVar17 + 0x20) <= uVar9)) &&
       ((uVar6 != *(uint *)(lVar17 + 0x20) || (*(byte *)(lVar17 + 0x24) <= bVar1)))) {
      uVar6 = (uint)*(byte *)(lVar17 + 0x28);
      goto LAB_008f9a3c;
    }
  }
  uVar15 = uVar16;
  if (uVar6 < 0x113) {
    do {
      do {
        uVar12 = (int)uVar15 + 1;
        uVar15 = (ulong)(byte)uVar12;
        uVar6 = uVar12 & 0xff;
      } while ((uVar12 & 0xff) == 0);
    } while ((*(long *)(lVar11 + ((long)(int)(uVar12 & 0xff) + 0xe) * 8) == 0) ||
            (*(char *)(lVar11 + uVar15 * 0x113 + (ulong)uVar9 + 0xa20) == '\x01'));
  }
  else {
    do {
      do {
        uVar6 = (int)uVar15 + 1;
        uVar15 = (ulong)(byte)uVar6;
        uVar6 = uVar6 & 0xff;
      } while (uVar6 == 0);
    } while (*(long *)(lVar11 + ((long)(int)uVar6 + 0xe) * 8) == 0);
  }
LAB_008f9a3c:
  local_80 = *(long *)(param_2 + 0x40);
  if (local_80 != 0) {
    FUN_00ef4498(&local_80,local_80,2);
  }
  uVar2 = *(ushort *)(param_2 + 0x38);
  local_78 = *(undefined4 *)(param_2 + 0x3c);
  local_50 = local_40;
  local_48 = 0;
  local_44 = 4;
  if (4 < uVar2) {
    FUN_00ffe354(&local_50,local_50,uVar2,0x10);
  }
  for (puVar14 = local_50; puVar14 != local_50 + (ulong)uVar2 * 2; puVar14 = puVar14 + 2) {
    if (puVar14 != (undefined8 *)0x0) {
      *puVar14 = 0;
      *(undefined4 *)(puVar14 + 1) = 0;
    }
  }
  local_48 = (uint)uVar2;
  if (*(short *)(param_2 + 0x38) != 0) {
    uVar15 = 0;
    do {
      while( true ) {
        lVar13 = uVar15 * 0x28;
        lVar17 = *(long *)(param_2 + 0x20);
        puVar14 = (undefined8 *)(lVar17 + lVar13);
        lVar11 = *(long *)(*(long *)(lVar17 + lVar13) + 0x28);
        local_60[0] = *(byte *)(lVar11 + (ulong)*(uint *)(puVar14 + 1) * 0x10);
        uVar18 = *(undefined8 *)(lVar11 + (ulong)*(uint *)(puVar14 + 1) * 0x10 + 8);
        local_58 = uVar18;
        if (local_60[0] == 0) break;
        if ((byte)(local_60[0] - 0xe) < 0x69) {
          local_70 = CONCAT71(local_70._1_7_,local_60[0]);
          if (local_60[0] < 0x4e) {
            if (local_60[0] < 0x48) {
              if (local_60[0] < 0x34) {
                if (local_60[0] < 0x2c) {
                  if (0x22 < local_60[0]) goto LAB_008fa4a8;
                  if (local_60[0] < 0x19) goto LAB_008fa538;
                  goto LAB_008fa540;
                }
LAB_008fa4e0:
                local_60[0] = 5;
              }
              else if (local_60[0] < 0x42) {
                if (local_60[0] < 0x3c) {
                  if (local_60[0] < 0x3b) goto LAB_008fa4d0;
                  local_60[0] = 7;
                }
                else {
LAB_008fa538:
                  local_60[0] = 2;
                }
              }
              else {
LAB_008fa540:
                local_60[0] = 3;
              }
            }
            else {
LAB_008fa4a8:
              local_60[0] = 4;
            }
          }
          else if (local_60[0] < 0x65) {
            if (local_60[0] < 0x5f) {
              if (local_60[0] < 0x5a) {
                if (0x53 < local_60[0]) {
LAB_008fa4d0:
                  local_60[0] = 6;
                  goto LAB_008fa25c;
                }
                goto LAB_008fa4e0;
              }
LAB_008fa4f8:
              local_60[0] = 8;
            }
            else {
LAB_008fa4d8:
              local_60[0] = 9;
            }
          }
          else {
            if (local_60[0] < 0x6e) {
              if (0x6a < local_60[0]) goto LAB_008fa4f8;
            }
            else {
              if (local_60[0] < 0x73) goto LAB_008fa4d8;
              if (0x76 < local_60[0]) goto LAB_008fa538;
            }
            local_60[0] = 10;
          }
LAB_008fa25c:
          local_58 = 0;
          local_68 = uVar18;
LAB_008fa268:
          cVar5 = (byte)(local_60[0] + 0xa6) < 0x1d || (byte)(local_60[0] - 8) < 6;
          goto LAB_008f9bb0;
        }
LAB_008f9b0c:
        local_50[uVar15 * 2] = *(undefined8 *)(lVar17 + lVar13);
        *(undefined4 *)(local_50 + uVar15 * 2 + 1) = *(undefined4 *)(puVar14 + 1);
LAB_008f9b28:
        uVar9 = (int)uVar15 + 1;
        uVar15 = (ulong)uVar9;
        if (uVar9 == *(ushort *)(param_2 + 0x38)) goto LAB_008f9c30;
      }
      cVar5 = FUN_00b44b3c(local_60);
      if (cVar5 == '\0') goto LAB_008f9b0c;
      local_70 = local_70 & 0xffffffffffffff00;
      local_68 = uVar18;
      local_60[0] = FUN_00b45f20(&local_70);
      puVar14 = (undefined8 *)(*(long *)(param_2 + 0x20) + lVar13);
      local_58 = extraout_x1;
      if (local_60[0] != 0) goto LAB_008fa268;
      cVar5 = FUN_00b44abc(local_60);
LAB_008f9bb0:
      puVar4 = local_50;
      if (((cVar5 != '\0') && ((uVar6 - 0xe & 0xff) < 0x69)) && (uVar6 - 0x5a < 0x1d)) {
        uVar9 = local_f0 & 0xfffff000;
        local_d8 = local_d8 & 0xffffffffffffff00 | (ulong)uVar6;
        local_f0 = CONCAT22(local_f0._2_2_,(short)uVar9);
        auVar23 = FUN_007df47c(*param_1,0xab,&local_80,local_d8,0,*puVar14,puVar14[1],uVar9);
        puVar4[uVar15 * 2] = auVar23._0_8_;
        *(int *)(puVar4 + uVar15 * 2 + 1) = auVar23._8_4_;
        goto LAB_008f9b28;
      }
      uVar12 = local_108 & 0xfffff000;
      local_100 = local_100 & 0xffffffffffffff00 | (ulong)uVar6;
      _local_108 = CONCAT62(stack0xfffffffffffffefa,(short)uVar12);
      uVar9 = (int)uVar15 + 1;
      auVar23 = FUN_007df47c(*param_1,0xac,&local_80,local_100,0,*puVar14,puVar14[1],uVar12);
      puVar4[uVar15 * 2] = auVar23._0_8_;
      *(int *)(puVar4 + uVar15 * 2 + 1) = auVar23._8_4_;
      uVar15 = (ulong)uVar9;
    } while (uVar9 != *(ushort *)(param_2 + 0x38));
  }
LAB_008f9c30:
  auVar20 = FUN_007e1d48(*param_1,*(undefined2 *)(param_2 + 0x18),&local_80,uVar6,0,local_50,
                         local_48,*(undefined2 *)(param_2 + 0x48));
  uVar9 = (uint)bVar1;
  if (((((uVar9 - 0x5a & 0xff) < 0x1d) || ((uVar9 - 8 & 0xff) < 6)) &&
      ((uVar6 - 0x5a & 0xff) < 0x1d || (uVar6 - 8 & 0xff) < 6)) ||
     ((((uVar9 - 0xe & 0xff) < 0x69 && (uVar9 - 0x5a < 0x1d)) &&
      (((uVar6 - 0xe & 0xff) < 0x69 && (uVar6 - 0x5a < 0x1d)))))) {
    uVar18 = *param_1;
    FUN_007e2ff8(uVar18,0,&local_80,0);
    auVar20 = FUN_007e3d8c(uVar18,0xa8,&local_80,uVar16,0,auVar20._0_8_,
                           param_3 & 0xffffffff00000000 | auVar20._8_8_ & 0xffffffff);
  }
  else {
    auVar20 = FUN_007df47c(*param_1,0xac,&local_80,bVar1,0,auVar20._0_8_,
                           param_3 & 0xffffffff00000000 | auVar20._8_8_ & 0xffffffff,0);
  }
  if (local_50 != local_40) {
    free(local_50);
  }
  if (local_80 != 0) {
    FUN_00ef1b74(&local_80);
  }
  return auVar20;
LAB_008fa1b4:
  sVar3 = *(short *)(param_2 + 0x18);
  goto LAB_008fa1bc;
}

