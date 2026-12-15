// 功能：功能未能确认；可见将 0xf7 写入 param_1 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_00408520
// address: 0x408520
// body: available
// range: 0x408520-0x408cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00408520(long param_1,int param_2,long param_3,undefined8 *param_4,long param_5)

{
  uint uVar1;
  uint3 uVar2;
  ushort uVar3;
  long *plVar4;
  undefined *puVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  long *plVar20;
  uint local_120;
  long *local_100;
  ulong local_f8;
  ulong local_d8;
  ulong local_d0;
  ulong local_c0;
  ulong local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined4 uStack_10;
  uint local_c;
  byte local_8;
  byte bStack_7;
  byte bStack_6;
  byte bStack_5;
  undefined4 uStack_4;
  
  if (*(long *)(param_3 + 0x10) == 0) {
    local_120 = 0;
    lVar12 = FUN_003d4800(*(undefined8 *)(param_1 + 8));
  }
  else {
    local_120 = FUN_00513c40(*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 0x18),
                             PTR_s_gl_PerVertex_01351948,DAT_01351950);
    local_120 = local_120 & 0xff;
    lVar12 = FUN_003d4800(*(undefined8 *)(param_1 + 8));
  }
  if (lVar12 != 0) {
    *param_4 = 0;
    iVar11 = *(int *)(param_1 + 0x40);
    if ((iVar11 == 0xf7) && (iVar11 = *(int *)(param_1 + 0x28), iVar11 == 0xf7)) {
      iVar11 = FUN_00400840(param_1,param_1 + 0x30);
      *(int *)(param_1 + 0x28) = iVar11;
    }
    if (iVar11 == 9) {
      *param_4 = 0;
      return 1;
    }
    iVar11 = 0;
    plVar20 = (long *)0x0;
    local_100 = (long *)0x0;
    do {
      FUN_003f6ea0(&local_48);
      if (param_2 == 4) {
        uVar3 = CONCAT11(bStack_7,local_8 & 0xc0 | *(byte *)(param_5 + 0x40) & 0x3f);
        local_c = (uint)(*(byte *)(param_5 + 0x3f) & 0xf0) << 0x18 |
                  local_c & 0x7fff | (*(uint *)(param_5 + 0x3c) >> 0xf & 0x1fff) << 0xf;
        iVar9 = (*(uint *)(param_5 + 0x40) >> 0xf & 3) << 0xf;
        uVar1 = CONCAT13(bStack_5 & 0xf8 | bStack_5 & 1 | (*(byte *)(param_5 + 0x43) >> 1 & 3) << 1,
                         CONCAT12(bStack_6 & 0xf8 | (*(byte *)(param_5 + 0x42) >> 1 & 3) << 1,uVar3)
                        ) & 0xfffe0000;
        uVar2 = uVar3 & 0x7fff;
        bStack_7 = (byte)(uVar2 >> 8) | (byte)((uint)iVar9 >> 8);
        bStack_6 = (byte)(uVar1 >> 0x10) | (byte)((uint)iVar9 >> 0x10);
        uStack_4 = CONCAT31(uStack_4._1_3_,
                            (byte)uStack_4 & 0xfc |
                            (byte)uStack_4 & 1 | (*(byte *)(param_5 + 0x44) >> 1 & 1) << 1);
        local_8 = (byte)uVar2;
        bStack_5 = (byte)(uVar1 >> 0x18);
      }
      lVar13 = FUN_004068c0(param_1,param_2,&local_48);
      if (lVar13 == 0) {
        return 0;
      }
      iVar9 = *(int *)(param_1 + 0x40);
      if (iVar9 == 0xf7) goto LAB_00408788;
      *(undefined4 *)(param_1 + 0x40) = 0xf7;
      plVar4 = plVar20;
      puVar5 = *(undefined **)(param_1 + 0x48);
      uVar15 = *(undefined8 *)(param_1 + 0x50);
joined_r0x0040863c:
      local_58 = puVar5;
      local_50 = uVar15;
      if (iVar9 != 0x35) {
        uVar18 = *(undefined8 *)(param_1 + 0x18);
        uVar19 = *(undefined4 *)(param_1 + 0xd4);
        uVar15 = FUN_00423c00(0x35);
        goto LAB_004087c8;
      }
      if (**(int **)(param_1 + 0x68) == 2) {
        cVar6 = FUN_003ff240(*(undefined8 *)(param_1 + 0x80),0xd);
        if (cVar6 == '\0') {
          cVar6 = FUN_003ff240(*(undefined8 *)(param_1 + 0x80),0xe);
          if (cVar6 == '\0') goto LAB_00408658;
          bVar7 = 0;
LAB_004088a0:
          local_d8 = local_d8 & 0xffffffff00000000 | 0x13;
          local_f8 = local_f8 & 0xffffffff00000000 | 0x15;
          cVar6 = FUN_00513c40(puVar5,uVar15,"gl_LastFragDepthARM",local_d8);
          bVar8 = 1;
          if (cVar6 == '\0') {
            bVar8 = FUN_00513c40(puVar5,uVar15,"gl_LastFragStencilARM",local_f8);
          }
          bVar7 = (bVar8 | bVar7) & 1;
        }
        else {
          local_d0 = local_d0 & 0xffffffff00000000 | 0x13;
          bVar7 = FUN_00513c40(puVar5,uVar15,"gl_LastFragColorARM",local_d0);
          cVar6 = FUN_003ff240(*(undefined8 *)(param_1 + 0x80),0xe);
          if (cVar6 != '\0') goto LAB_004088a0;
        }
        if (bVar7 == 0) goto LAB_00408658;
      }
      else {
LAB_00408658:
        cVar6 = FUN_003ff240(*(undefined8 *)(param_1 + 0x80),0x22);
        if ((cVar6 != '\0') && (**(int **)(param_1 + 0x68) == 2)) {
          local_b8 = local_b8 & 0xffffffff00000000 | 0xc;
          local_c0 = local_c0 & 0xffffffff00000000 | 0xc;
          cVar6 = FUN_00513c40(puVar5,uVar15,"gl_FragCoord",local_b8);
          if ((cVar6 != '\0') ||
             (cVar6 = FUN_00513c40(puVar5,uVar15,"gl_FragDepth",local_c0), cVar6 != '\0'))
          goto LAB_004086a0;
        }
        iVar9 = FUN_00513ca0(puVar5,uVar15,&DAT_0108f9d0,3);
        if ((iVar9 == 0) && ((local_120 & 1) == 0)) {
          lVar17 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x18),local_58,local_50);
          if (lVar17 == 0) {
            FUN_00512fa0(*(undefined8 *)(param_1 + 0x18));
          }
          else {
            FUN_00512fc0(*(undefined8 *)(param_1 + 0x18),0x11,*(undefined4 *)(param_1 + 0xd4),
                         "Illegal identifier name \'%s\'\n");
          }
        }
      }
LAB_004086a0:
      iVar9 = *(int *)(param_1 + 0x40);
      uVar19 = *(undefined4 *)(param_1 + 0xd4);
      if ((iVar9 == 0xf7) && (iVar9 = *(int *)(param_1 + 0x28), iVar9 == 0xf7)) {
        iVar9 = FUN_00400840(param_1,param_1 + 0x30);
        *(int *)(param_1 + 0x28) = iVar9;
      }
      lVar17 = lVar13;
      if ((iVar9 == 0xf) && (lVar17 = FUN_00406680(param_1,lVar13), lVar17 == 0)) {
LAB_00408824:
        FUN_00512fa0(*(undefined8 *)(param_1 + 0x18));
        return 0;
      }
      lVar14 = FUN_003d4880(lVar12,local_58,local_50);
      if (lVar14 != 0) {
        if (param_2 == 4) {
          lVar12 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x18),local_58,local_50);
          if (lVar12 != 0) {
            FUN_00512fc0(*(undefined8 *)(param_1 + 0x18),0x29,*(undefined4 *)(param_1 + 0xd4),
                         "Duplicate interface block member \'%s\'\n",lVar12);
            return 0;
          }
        }
        else {
          lVar12 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x18),local_58,local_50);
          if (lVar12 != 0) {
            FUN_00512fc0(*(undefined8 *)(param_1 + 0x18),0x29,*(undefined4 *)(param_1 + 0xd4),
                         "Duplicate struct member \'%s\'\n",lVar12);
            return 0;
          }
        }
        goto LAB_00408824;
      }
      iVar9 = FUN_003d4c00(lVar12,local_58,local_50,param_3);
      if (iVar9 == 0) goto LAB_00408824;
      local_b0 = local_48;
      uStack_a8 = uStack_40;
      local_a0 = local_38;
      uStack_98 = uStack_30;
      uStack_78 = CONCAT44(local_c,uStack_10);
      local_70 = CONCAT44(uStack_4,CONCAT13(bStack_5,CONCAT12(bStack_6,CONCAT11(bStack_7,local_8))))
      ;
      local_80 = local_18;
      local_90 = local_28;
      uStack_88 = uStack_20;
      plVar20 = (long *)FUN_003f7580(*(undefined8 *)(param_1 + 8),lVar17,&local_b0,&local_58,param_3
                                     ,uVar19);
      if (plVar20 == (long *)0x0) goto LAB_00408824;
      *(int *)(plVar20 + 0xe) = iVar11;
      iVar11 = iVar11 + 1;
      if (plVar4 == (long *)0x0) {
        local_100 = plVar20;
      }
      else {
        *plVar4 = (long)plVar20;
      }
      iVar9 = *(int *)(param_1 + 0x40);
      if (iVar9 != 0xf7) {
        if (iVar9 != 10) goto LAB_00408bb4;
LAB_0040875c:
        *(undefined4 *)(param_1 + 0x40) = 0xf7;
LAB_00408768:
        iVar9 = 0xf7;
LAB_00408788:
        local_50 = CONCAT44(local_50._4_4_,2);
        local_58 = &DAT_011b14d0;
        iVar10 = *(int *)(param_1 + 0x28);
        plVar4 = plVar20;
        if (iVar10 == 0xf7) {
          iVar9 = FUN_00400840(param_1,&local_58);
          puVar5 = local_58;
          uVar15 = local_50;
        }
        else {
          *(int *)(param_1 + 0x28) = iVar9;
          puVar5 = *(undefined **)(param_1 + 0x30);
          uVar15 = *(undefined8 *)(param_1 + 0x38);
          iVar9 = iVar10;
        }
        goto joined_r0x0040863c;
      }
      iVar10 = *(int *)(param_1 + 0x28);
      if (iVar10 != 0xf7) {
        if (iVar10 != 10) {
LAB_00408c6c:
          iVar9 = iVar10;
          if (iVar9 == 0xf7) {
            iVar9 = FUN_00400840(param_1,0);
          }
          else {
            *(undefined4 *)(param_1 + 0x28) = 0xf7;
          }
          goto LAB_00408bbc;
        }
LAB_00408864:
        *(undefined4 *)(param_1 + 0x28) = 0xf7;
        goto LAB_00408768;
      }
      iVar10 = FUN_00400840(param_1,param_1 + 0x30);
      *(int *)(param_1 + 0x28) = iVar10;
      iVar9 = *(int *)(param_1 + 0x40);
      if (iVar10 == 10) {
        if (iVar9 == 0xf7) goto LAB_00408864;
        goto LAB_0040875c;
      }
      if (iVar9 == 0xf7) goto LAB_00408c6c;
LAB_00408bb4:
      *(undefined4 *)(param_1 + 0x40) = 0xf7;
LAB_00408bbc:
      if (iVar9 != 7) {
        uVar18 = *(undefined8 *)(param_1 + 0x18);
        uVar19 = *(undefined4 *)(param_1 + 0xd4);
        uVar15 = FUN_00423c00(7);
LAB_004087c8:
        uVar16 = FUN_00423c00(iVar9);
        FUN_00512fc0(uVar18,0xc,uVar19,"Expected token \'%s\', found \'%s\'\n",uVar15,uVar16);
        return 0;
      }
      iVar9 = *(int *)(param_1 + 0x40);
      if ((iVar9 == 0xf7) && (iVar9 = *(int *)(param_1 + 0x28), iVar9 == 0xf7)) {
        iVar9 = FUN_00400840(param_1,param_1 + 0x30);
        *(int *)(param_1 + 0x28) = iVar9;
      }
    } while (iVar9 != 9);
    *param_4 = local_100;
    if (*(int *)plVar20[1] != 0x5f) {
      return 1;
    }
    if (*(int *)(param_3 + 0x38) != 2) {
      return 1;
    }
    lVar12 = FUN_003f7640(*(undefined8 *)(param_1 + 8));
    if (lVar12 != 0) {
      *(undefined1 *)(lVar12 + 0x19) = 1;
      plVar20[1] = lVar12;
      return 1;
    }
  }
  FUN_00512fa0(*(undefined8 *)(param_1 + 0x18));
  return 0;
}

