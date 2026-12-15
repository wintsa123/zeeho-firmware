// 功能：功能未能确认；函数体调用了 FUN_00f0b6b8、FUN_00ed0888。
// rea decompile_all
// name: FUN_00c176cc
// address: 0xc176cc
// body: available
// range: 0xc176cc-0xc18057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c176cc(long param_1,undefined8 *param_2,long param_3)

{
  bool bVar1;
  undefined4 uVar2;
  byte bVar3;
  ushort uVar4;
  char cVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  byte bVar13;
  undefined8 *extraout_x1;
  undefined8 *puVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  undefined8 uVar20;
  long lVar21;
  undefined8 uVar22;
  uint uVar23;
  undefined8 uVar24;
  long local_68;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar19 = *(uint *)(param_3 + 0x14) & 0xfffffff;
  if (uVar19 != 0) {
    lVar17 = *(long *)(param_3 + 8);
    if (lVar17 != 0) {
      puVar10 = param_2;
      lVar18 = *(long *)(lVar17 + 8);
      while (lVar18 != 0) {
        puVar10 = (undefined8 *)FUN_00f0b6b8(lVar17,puVar10);
        if (puVar10 != param_2) {
          cVar5 = FUN_00ed0888(param_2);
          puVar10 = extraout_x1;
          if (cVar5 == '\0') {
            return 0;
          }
        }
        lVar17 = *(long *)(lVar17 + 8);
        lVar18 = lVar17;
      }
    }
    lVar17 = 0;
    lVar21 = 0;
    lVar18 = ((ulong)(uVar19 - 1) + 1) * 8;
    do {
      bVar3 = *(byte *)(param_3 + 0x17) & 0x40;
      if (bVar3 == 0) {
        lVar15 = *(long *)(param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18 +
                          lVar17 * 3);
        bVar13 = *(byte *)(lVar15 + 0x10);
        if (bVar13 < 0x11) goto LAB_00c1774c;
LAB_00c17798:
        if (bVar13 == 0x4e) {
          return 0;
        }
        if (lVar21 != 0) {
          return 0;
        }
        if (bVar3 == 0) {
          lVar21 = param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar21 = *(long *)(param_3 + -8);
        }
        lVar21 = *(long *)(lVar21 + lVar17 + (ulong)*(uint *)(param_3 + 0x38) * 0x18 + 8);
        if ((bVar13 == 0x1d) && (*(long *)(lVar15 + 0x28) == lVar21)) {
          return 0;
        }
        cVar5 = FUN_00d613ec(param_2[5],lVar21,*(undefined8 *)(param_1 + 0x38),
                             *(undefined8 *)(param_1 + 0x80));
        if (cVar5 != '\0') {
          return 0;
        }
      }
      else {
        lVar15 = *(long *)(*(long *)(param_3 + -8) + lVar17 * 3);
        bVar13 = *(byte *)(lVar15 + 0x10);
        if (0x10 < bVar13) goto LAB_00c17798;
LAB_00c1774c:
        if (bVar13 == 5) goto LAB_00c17798;
      }
      lVar17 = lVar17 + 8;
    } while (lVar17 != lVar18);
    if ((lVar21 == 0) ||
       ((lVar17 = FUN_00e7d0bc(lVar21), *(char *)(lVar17 + 0x10) == '\x1a' &&
        ((*(uint *)(lVar17 + 0x14) & 0xfffffff) == 1)))) {
      uVar22 = *param_2;
      uVar23 = *(uint *)(param_3 + 0x14);
      local_8 = 1;
      local_7 = 1;
      lVar15 = FUN_00f0bd04(0x40);
      FUN_00ecda34(lVar15,uVar22,0x36,0,0,0);
      *(uint *)(lVar15 + 0x38) = uVar23 & 0xfffffff;
      lVar17 = param_1 + 8;
      FUN_00f115ec(lVar15,local_18,1);
      FUN_00f0b9ec(lVar15,*(undefined4 *)(lVar15 + 0x38),1);
      FUN_00c129b8(*(long *)(param_3 + 0x28) + 0x28,param_3 + 0x18,lVar15);
      FUN_00c16ffc(*(undefined8 *)(param_1 + 8),lVar15);
      FUN_00f11628(lVar15,param_3);
      if (lVar21 != 0) {
        uVar22 = FUN_00e7d0bc(lVar21);
        FUN_007a2238(*(undefined8 *)(param_1 + 0x10),uVar22);
      }
      bVar3 = *(byte *)(param_2 + 2);
      uVar23 = (uint)bVar3;
      if (bVar3 == 0x50) {
        uVar22 = param_2[-6];
        uVar12 = param_2[-3];
        lVar21 = 0;
        uVar24 = *(undefined8 *)(param_3 + 0x28);
        do {
          while( true ) {
            if ((*(byte *)(param_3 + 0x17) >> 6 & 1) == 0) {
              lVar6 = param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18;
            }
            else {
              lVar6 = *(long *)(param_3 + -8);
            }
            uVar20 = *(undefined8 *)(lVar6 + lVar21 + (ulong)*(uint *)(param_3 + 0x38) * 0x18 + 8);
            uVar7 = FUN_00f0e8ac(uVar22,uVar24,uVar20);
            uVar8 = FUN_00f0e8ac(uVar12,uVar24,uVar20);
            if ((*(byte *)(param_3 + 0x17) >> 6 & 1) == 0) break;
            if (*(char *)(*(long *)(*(long *)(param_3 + -8) + lVar21 * 3) + 0x10) == '\r')
            goto LAB_00c17ab0;
LAB_00c17b6c:
            lVar6 = lVar21 * 3;
            uVar9 = FUN_00e7d0bc(uVar20);
            FUN_007a2238(*(undefined8 *)(param_1 + 0x10),uVar9);
            if ((*(byte *)(param_3 + 0x17) >> 6 & 1) == 0) {
              lVar11 = param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18;
            }
            else {
              lVar11 = *(long *)(param_3 + -8);
            }
            lVar21 = lVar21 + 8;
            local_7 = 1;
            local_18[0] = "phitmp";
            local_8 = 3;
            uVar8 = FUN_00c12a1c(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(lVar11 + lVar6),
                                 uVar7,uVar8,local_18);
            FUN_0078117c(lVar15,uVar8,uVar20);
            if (lVar21 == lVar18) goto LAB_00c17be8;
          }
          if (*(char *)(*(long *)(param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18 +
                                 lVar21 * 3) + 0x10) != '\r') goto LAB_00c17b6c;
LAB_00c17ab0:
          cVar5 = FUN_00e8e9b0();
          lVar21 = lVar21 + 8;
          if (cVar5 == '\0') {
            uVar8 = uVar7;
          }
          FUN_0078117c(lVar15,uVar8,uVar20);
        } while (lVar21 != lVar18);
      }
      else if ((byte)(bVar3 + 0xb4) < 2) {
        lVar18 = 0;
        uVar23 = 0;
        lVar21 = FUN_00c11a14(param_2);
        do {
          puVar10 = (undefined8 *)FUN_00bd4268(param_3,uVar23);
          if (*(byte *)(puVar10 + 2) < 0x11) {
            lVar6 = FUN_00e9ba8c(*(ushort *)((long)param_2 + 0x12) & 0x7fff,puVar10,lVar21,0);
          }
          else {
            if (*(char *)(param_2 + 2) == 'L') {
              local_1f = 1;
              local_30[0] = "phitmp";
              local_20 = 3;
              local_68 = *(long *)(param_1 + 0x10);
              uVar4 = *(ushort *)((long)param_2 + 0x12);
              if ((*(byte *)(puVar10 + 2) < 0x11) && (*(byte *)(lVar21 + 0x10) < 0x11))
              goto LAB_00c17e48;
              local_8 = 1;
              local_7 = 1;
              lVar6 = FUN_00f0bbf8(0x38,2);
              puVar14 = (undefined8 *)*puVar10;
              if (*(char *)(puVar14 + 1) == '\x10') {
                uVar22 = FUN_00f04f18(*puVar14);
                uVar22 = FUN_00f08c08(uVar22,*(undefined4 *)(puVar14 + 4));
              }
              else {
                uVar22 = FUN_00f04f18(*puVar14);
              }
              FUN_00ed5bb0(lVar6,uVar22,0x34,uVar4 & 0x7fff,puVar10,lVar21,local_18,0,0);
            }
            else {
              local_1f = 1;
              local_30[0] = "phitmp";
              local_20 = 3;
              local_68 = *(long *)(param_1 + 0x10);
              uVar4 = *(ushort *)((long)param_2 + 0x12);
              if ((*(byte *)(puVar10 + 2) < 0x11) && (*(byte *)(lVar21 + 0x10) < 0x11)) {
LAB_00c17e48:
                local_30[0] = "phitmp";
                local_1f = 1;
                local_20 = 3;
                lVar11 = FUN_00e9ba8c(uVar4 & 0x7fff,puVar10,lVar21,0);
                lVar6 = FUN_00d82e4c(lVar11,*(undefined8 *)(local_68 + 0x60),0);
                if (lVar6 == 0) {
                  lVar6 = lVar11;
                }
                goto LAB_00c17cc8;
              }
              local_8 = 1;
              local_7 = 1;
              lVar6 = FUN_00f0bbf8(0x38,2);
              puVar14 = (undefined8 *)*puVar10;
              if (*(char *)(puVar14 + 1) == '\x10') {
                uVar22 = FUN_00f04f18(*puVar14);
                uVar22 = FUN_00f08c08(uVar22,*(undefined4 *)(puVar14 + 4));
              }
              else {
                uVar22 = FUN_00f04f18(*puVar14);
              }
              FUN_00ed5bb0(lVar6,uVar22,0x35,uVar4 & 0x7fff,puVar10,lVar21,local_18,0,0);
              uVar2 = *(undefined4 *)(local_68 + 0x28);
              if (*(long *)(local_68 + 0x20) != 0) {
                FUN_00efbf54(lVar6,3);
              }
              FUN_00ecdf6c(lVar6,uVar2);
            }
            FUN_00c11a74(lVar6,local_30,*(undefined8 *)(local_68 + 8),
                         *(undefined8 *)(local_68 + 0x10));
            FUN_00c12a00(local_68 + 0x40,lVar6);
            FUN_003b8320(local_68,lVar6);
          }
LAB_00c17cc8:
          uVar23 = uVar23 + 1;
          lVar11 = FUN_009b728c(param_3);
          puVar10 = (undefined8 *)(lVar11 + lVar18);
          lVar18 = lVar18 + 8;
          FUN_0078117c(lVar15,lVar6,*puVar10);
        } while (uVar23 != uVar19);
      }
      else if (bVar3 - 0x24 < 0x12) {
        lVar18 = 0;
        uVar16 = 0;
        while( true ) {
          lVar6 = FUN_00bd4268(param_3,uVar16);
          bVar1 = *(byte *)(param_2[-3] + 0x10) < 0x11;
          lVar21 = param_2[(ulong)bVar1 * 3 + -6];
          if (*(byte *)(lVar6 + 0x10) < 0x11) {
            if (bVar1) {
              lVar21 = FUN_00e9b02c(uVar23 - 0x18,lVar6,lVar21,0,0);
            }
            else {
              lVar21 = FUN_00e9b02c(uVar23 - 0x18,lVar21,lVar6,0,0);
            }
          }
          else {
            lVar11 = lVar6;
            if (!bVar1) {
              lVar11 = lVar21;
              lVar21 = lVar6;
            }
            local_7 = 1;
            local_18[0] = "phitmp";
            local_8 = 3;
            lVar21 = FUN_00c13614(*(undefined8 *)(param_1 + 0x10),uVar23 - 0x18,lVar11,lVar21,
                                  local_18,0);
            if ((0x17 < *(byte *)(lVar21 + 0x10)) && (cVar5 = FUN_006983d4(), cVar5 != '\0')) {
              FUN_00ece000(lVar21,param_2);
            }
          }
          uVar16 = uVar16 + 1;
          lVar6 = FUN_009b728c(param_3);
          puVar10 = (undefined8 *)(lVar6 + lVar18);
          lVar18 = lVar18 + 8;
          FUN_0078117c(lVar15,lVar21,*puVar10);
          if (uVar16 == uVar19) break;
          uVar23 = (uint)*(byte *)(param_2 + 2);
        }
      }
      else {
        uVar22 = *param_2;
        lVar18 = 0;
        uVar16 = 0;
        while( true ) {
          lVar21 = FUN_00bd4268(param_3,uVar16);
          if (*(byte *)(lVar21 + 0x10) < 0x11) {
            uVar12 = FUN_00e9acd4(uVar23 - 0x18,lVar21,uVar22,0);
          }
          else {
            local_18[0] = "phitmp";
            local_7 = 1;
            local_8 = 3;
            uVar12 = FUN_00c14c30(*(undefined8 *)(param_1 + 0x10),uVar23 - 0x18,lVar21,*param_2,
                                  local_18);
          }
          uVar16 = uVar16 + 1;
          lVar21 = FUN_009b728c(param_3);
          puVar10 = (undefined8 *)(lVar21 + lVar18);
          lVar18 = lVar18 + 8;
          FUN_0078117c(lVar15,uVar12,*puVar10);
          if (uVar16 == uVar19) break;
          uVar23 = (uint)*(byte *)(param_2 + 2);
        }
      }
LAB_00c17be8:
      lVar18 = *(long *)(param_3 + 8);
      while (lVar18 != 0) {
        lVar21 = *(long *)(lVar18 + 8);
        puVar10 = (undefined8 *)FUN_00f0b6b8(lVar18);
        lVar18 = lVar21;
        if (param_2 != puVar10) {
          FUN_00c17650(lVar17,puVar10,lVar15);
          FUN_00c17188(lVar17,param_1 + 0x88,puVar10);
        }
      }
      uVar22 = FUN_00c17650(lVar17,param_2,lVar15);
      return uVar22;
    }
  }
  return 0;
}

