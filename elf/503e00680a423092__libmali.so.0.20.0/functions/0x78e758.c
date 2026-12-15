// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0078e758
// address: 0x78e758
// body: available
// range: 0x78e758-0x790d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_0078e758(long *param_1,undefined8 *param_2)

{
  char **ppcVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  undefined4 uVar5;
  code *pcVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  undefined8 uVar16;
  char *pcVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long lVar20;
  uint *puVar21;
  long lVar22;
  long *plVar23;
  long *plVar24;
  long *plVar25;
  char *pcVar26;
  long lVar27;
  undefined8 *puVar28;
  long lVar29;
  ulong uVar30;
  long lVar31;
  undefined8 *puVar32;
  char **local_130;
  ulong local_110;
  uint local_e8;
  long local_e0;
  uint local_d0 [2];
  long local_c8;
  char *local_c0;
  long *local_b8;
  long *local_b0;
  char **local_a8;
  char *local_a0 [2];
  undefined1 local_90;
  undefined1 local_8f;
  char *local_88;
  undefined8 local_80;
  undefined1 local_78;
  undefined1 local_77;
  char *local_70;
  long local_68;
  long local_60;
  char *local_58;
  undefined8 local_50;
  char *local_48;
  long local_40;
  long *local_38;
  undefined8 local_30;
  long local_28;
  undefined4 local_20;
  long local_18;
  long local_10;
  
  uVar30 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  puVar32 = *(undefined8 **)(*(long *)(param_2[5] + 0x38) + 0x28);
  puVar28 = *(undefined8 **)(param_2[uVar30 * -3 + 6] + 0x18);
  if (0x40 < *(uint *)(param_2[uVar30 * -3 + 6] + 0x20)) {
    puVar28 = (undefined8 *)*puVar28;
  }
  if (((ulong)puVar28 >> 0xc & 7) != 6) {
    return '\0';
  }
  lVar29 = param_2[uVar30 * -3 + 9];
  if (*(char *)(lVar29 + 0x10) != '\r') {
    lVar29 = param_2[uVar30 * -3 + 0xc];
    bVar4 = *(byte *)(lVar29 + 0x10);
    while (0x17 < bVar4) {
      if ((*(byte *)(lVar29 + 0x17) >> 6 & 1) == 0) {
        plVar25 = (long *)(lVar29 + ((ulong)*(uint *)(lVar29 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        plVar25 = *(long **)(lVar29 + -8);
      }
      lVar29 = *plVar25;
      bVar4 = *(byte *)(lVar29 + 0x10);
    }
  }
  if (*(uint *)(lVar29 + 0x20) < 0x41) {
    uVar13 = (uint)*(undefined8 *)(lVar29 + 0x18);
  }
  else {
    uVar13 = (uint)**(undefined8 **)(lVar29 + 0x18);
  }
  local_38 = (long *)CONCAT62(local_38._2_6_,0x100);
  local_48 = "symbols";
  local_38 = (long *)CONCAT71(local_38._1_7_,3);
  lVar15 = FUN_00efdacc(puVar32,&local_48);
  local_38 = (long *)CONCAT62(local_38._2_6_,0x100);
  local_48 = "symbols";
  local_38 = (long *)CONCAT71(local_38._1_7_,3);
  lVar29 = FUN_00efdacc(puVar32,&local_48);
  local_d0[0] = uVar13;
  if (lVar29 == 0) {
    iVar10 = 0;
  }
  else {
    iVar9 = FUN_00ef12d0();
    iVar14 = iVar9 >> 2;
    if (iVar14 < 1) {
      iVar11 = 0;
    }
    else {
      iVar11 = 0;
      do {
        uVar16 = FUN_00ef12dc(lVar15,iVar11);
        local_48 = (char *)FUN_007101e8();
        local_40 = FUN_007101d4(uVar16);
        if (*(int *)(*(long *)(local_40 + 0xb0) + 8) - 0x6aU < 2) {
          uVar13 = *(uint *)(local_40 + 0x18);
          iVar10 = FUN_0071022c(&local_48);
          if ((uVar13 <= local_d0[0]) && (local_d0[0] < iVar10 + uVar13)) goto LAB_0078e9f8;
        }
        iVar10 = iVar11 + 1;
        uVar16 = FUN_00ef12dc(lVar15,iVar10);
        local_48 = (char *)FUN_007101e8();
        local_40 = FUN_007101d4(uVar16);
        if (*(int *)(*(long *)(local_40 + 0xb0) + 8) - 0x6aU < 2) {
          uVar13 = *(uint *)(local_40 + 0x18);
          iVar12 = FUN_0071022c(&local_48);
          if ((local_d0[0] < uVar13) || (iVar12 + uVar13 <= local_d0[0])) goto LAB_0078e90c;
LAB_0078ed18:
          lVar29 = lVar15;
          goto LAB_0078ea00;
        }
LAB_0078e90c:
        iVar10 = iVar11 + 2;
        uVar16 = FUN_00ef12dc(lVar15,iVar10);
        local_48 = (char *)FUN_007101e8();
        local_40 = FUN_007101d4(uVar16);
        if (*(int *)(*(long *)(local_40 + 0xb0) + 8) - 0x6aU < 2) {
          uVar13 = *(uint *)(local_40 + 0x18);
          iVar12 = FUN_0071022c(&local_48);
          if ((uVar13 <= local_d0[0]) && (local_d0[0] < iVar12 + uVar13)) goto LAB_0078ed18;
        }
        iVar10 = iVar11 + 3;
        uVar16 = FUN_00ef12dc(lVar15,iVar10);
        local_48 = (char *)FUN_007101e8();
        local_40 = FUN_007101d4(uVar16);
        if (*(int *)(*(long *)(local_40 + 0xb0) + 8) - 0x6aU < 2) {
          uVar13 = *(uint *)(local_40 + 0x18);
          iVar12 = FUN_0071022c(&local_48);
          if ((uVar13 <= local_d0[0]) && (local_d0[0] < iVar12 + uVar13)) goto LAB_0078ed18;
        }
        iVar14 = iVar14 + -1;
        iVar11 = iVar11 + 4;
      } while (iVar14 != 0);
    }
    iVar14 = iVar9 - iVar11;
    iVar10 = iVar9;
    if (iVar14 == 2) {
LAB_007908e8:
      uVar16 = FUN_00ef12dc(lVar15,iVar11);
      cVar7 = FUN_0078e624(local_d0,uVar16);
      if (cVar7 == '\0') {
        iVar11 = iVar11 + 1;
LAB_00790910:
        uVar16 = FUN_00ef12dc(lVar15,iVar11);
        cVar7 = FUN_0078e624(local_d0,uVar16);
        if (cVar7 == '\0') {
          goto LAB_0078ea00;
        }
      }
    }
    else {
      if (iVar14 != 3) {
        if (iVar14 != 1) {
          goto LAB_0078ea00;
        }
        goto LAB_00790910;
      }
      uVar16 = FUN_00ef12dc(lVar15,iVar11);
      local_48 = (char *)FUN_007101e8();
      local_40 = FUN_007101d4(uVar16);
      if (1 < *(int *)(*(long *)(local_40 + 0xb0) + 8) - 0x6aU) {
LAB_007908e4:
        iVar11 = iVar11 + 1;
        goto LAB_007908e8;
      }
      uVar13 = *(uint *)(local_40 + 0x18);
      iVar14 = FUN_0071022c(&local_48);
      if (local_d0[0] < uVar13) goto LAB_007908e4;
      if (iVar14 + uVar13 <= local_d0[0]) {
        iVar11 = iVar11 + 1;
        goto LAB_007908e8;
      }
    }
LAB_0078e9f8:
    lVar29 = lVar15;
    iVar10 = iVar11;
  }
LAB_0078ea00:
  uVar16 = FUN_00ef12dc(lVar29,iVar10);
  local_48 = (char *)FUN_007101e8();
  local_40 = FUN_007101d4(uVar16);
  cVar7 = FUN_007101fc(&local_48);
  if (cVar7 == '\0') {
    return '\0';
  }
  pcVar17 = (char *)FUN_00f04f3c(*puVar32);
  uVar16 = FUN_00f04f30(*puVar32);
  local_c8 = FUN_00f04eb8(*puVar32);
  lVar29 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 6];
  if (*(uint *)(lVar29 + 0x20) < 0x41) {
    local_e8 = (uint)((ulong)*(undefined8 *)(lVar29 + 0x18) >> 0x18);
  }
  else {
    local_e8 = (uint)((ulong)**(undefined8 **)(lVar29 + 0x18) >> 0x18);
  }
  local_e8 = local_e8 & 0xf;
  local_30 = FUN_00f0e9b0(param_2);
  local_48 = (char *)0x0;
  local_40 = param_2[5];
  local_38 = param_2 + 3;
  local_70 = (char *)param_2[6];
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  if (local_70 == (char *)0x0) {
    local_48 = (char *)0x0;
  }
  else {
    FUN_00ef4498(&local_70,local_70,2);
    if (local_48 != (char *)0x0) {
      FUN_00ef1b74(&local_48);
    }
    local_48 = local_70;
    if (local_70 != (char *)0x0) {
      FUN_00ef4ba0(&local_70,local_70,&local_48);
    }
  }
  local_60 = CONCAT62(local_60._2_6_,0x100);
  local_70 = "symbols";
  local_60 = CONCAT71(local_60._1_7_,3);
  uVar18 = FUN_00efdacc(puVar32,&local_70);
  local_60 = CONCAT62(local_60._2_6_,0x100);
  local_70 = "symbols";
  local_60 = CONCAT71(local_60._1_7_,3);
  lVar29 = FUN_00efdacc(puVar32,&local_70);
  if ((lVar29 == 0) || (iVar10 = FUN_00ef12d0(), iVar10 == 0)) {
    uVar13 = 1;
    local_110 = 1;
  }
  else {
    iVar14 = 0;
    uVar13 = 0;
    do {
      while( true ) {
        uVar19 = FUN_00ef12dc(uVar18,iVar14);
        local_70 = (char *)FUN_007101e8();
        local_68 = FUN_007101d4(uVar19);
        if (*(int *)(*(long *)(local_68 + 0xb0) + 8) != 0x6b) break;
        iVar9 = *(int *)(local_68 + 0x18);
        iVar14 = iVar14 + 1;
        iVar11 = FUN_0071022c(&local_70);
        uVar3 = iVar9 + -1 + iVar11;
        if (uVar13 < uVar3) {
          uVar13 = uVar3;
        }
        if (iVar14 == iVar10) goto LAB_0078ebd0;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 != iVar10);
LAB_0078ebd0:
    uVar13 = uVar13 + 1;
    local_110 = (ulong)uVar13;
  }
  lVar29 = FUN_00e9566c(pcVar17,uVar13,0);
  local_78 = 1;
  local_77 = 1;
  lVar15 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 9];
  if ((*(byte *)(lVar15 + 0x10) < 0x11) && (*(byte *)(lVar29 + 0x10) < 0x11)) {
    local_e0 = FUN_00e9b090(lVar15,lVar29,0,0);
  }
  else {
    local_60 = CONCAT62(local_60._2_6_,0x101);
    local_e0 = FUN_00ed403c(0xc,lVar15,lVar29,&local_70,0);
    plVar25 = local_38;
    if (local_40 != 0) {
      FUN_00e7cee0(local_40 + 0x28,local_e0);
      if (local_e0 == 0) goto LAB_00790690;
      lVar29 = *plVar25;
      *(long **)(local_e0 + 0x20) = plVar25;
      *(long *)(local_e0 + 0x18) = lVar29;
      *(long *)(lVar29 + 8) = local_e0 + 0x18;
      *plVar25 = local_e0 + 0x18;
    }
    FUN_00f115ec(local_e0,&local_88,1);
    if (local_48 != (char *)0x0) {
      ppcVar1 = (char **)(local_e0 + 0x30);
      local_a0[0] = local_48;
      FUN_00ef4498(local_a0,local_48,2);
      if (ppcVar1 == local_a0) {
        if (local_a0[0] != (char *)0x0) {
          FUN_00ef1b74(ppcVar1);
        }
      }
      else {
        if (*(long *)(local_e0 + 0x30) != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        *(char **)(local_e0 + 0x30) = local_a0[0];
        if (local_a0[0] != (char *)0x0) {
          FUN_00ef4ba0(local_a0,local_a0[0],ppcVar1);
        }
      }
    }
  }
  local_130 = &local_88;
  local_70 = pcVar17;
  lVar29 = FUN_00ec6cdc(puVar32,0x57f,&local_70,1);
  uVar18 = *puVar32;
  FUN_00ed90f4();
  local_60 = CONCAT62(local_60._2_6_,0x100);
  local_70 = "module_metadata";
  local_60 = CONCAT71(local_60._1_7_,3);
  lVar15 = FUN_00efdacc(puVar32,&local_70);
  if (lVar15 == 0) {
LAB_00790874:
    local_78 = 0;
  }
  else {
    lVar15 = FUN_00ef12dc(lVar15,0);
    lVar15 = *(long *)(*(long *)(lVar15 + (ulong)*(uint *)(lVar15 + 8) * -8) + 0x10);
    if (lVar15 == 0) goto LAB_00790874;
    if (*(long *)(lVar15 + 0x18) == 0) {
      if (*(long *)(lVar15 + 0x20) == 0) {
        if (*(long *)(lVar15 + 0x28) == 0) {
          if (*(long *)(lVar15 + 0x30) == 0) {
            if (*(long *)(lVar15 + 0x38) == 0) {
              if (*(long *)(lVar15 + 0x40) == 0) goto LAB_00790874;
              local_78 = 1;
              local_88 = "gl_mali_TextureSizesGeometry";
              local_80 = 0x1c;
            }
            else {
              local_78 = 1;
              local_88 = "gl_mali_TextureSizesTessEval";
              local_80 = 0x1c;
            }
          }
          else {
            local_78 = 1;
            local_88 = "gl_mali_TextureSizesTessCtrl";
            local_80 = 0x1c;
          }
        }
        else {
          local_78 = 1;
          local_88 = "gl_mali_TextureSizesVertex";
          local_80 = 0x1a;
        }
      }
      else {
        local_78 = 1;
        local_88 = "gl_mali_TextureSizesFragment";
        local_80 = 0x1c;
      }
    }
    else {
      local_78 = 1;
      local_88 = "gl_mali_TextureSizesCompute";
      local_80 = 0x1b;
    }
  }
  local_60 = CONCAT62(local_60._2_6_,0x100);
  local_70 = "symbols";
  local_60 = CONCAT71(local_60._1_7_,3);
  lVar15 = FUN_00efdacc(puVar32,&local_70);
  local_60 = CONCAT62(local_60._2_6_,0x100);
  local_70 = "symbols";
  local_60 = CONCAT71(local_60._1_7_,3);
  lVar20 = FUN_00efdacc(puVar32,&local_70);
  if (lVar20 == 0) {
    local_a8 = local_130;
    iVar10 = 0;
LAB_00790888:
    lVar15 = lVar20;
    iVar11 = iVar10;
  }
  else {
    iVar10 = FUN_00ef12d0();
    iVar14 = iVar10 >> 2;
    local_a8 = local_130;
    if (iVar14 < 1) {
      iVar9 = 0;
    }
    else {
      iVar9 = 0;
      do {
        uVar19 = FUN_00ef12dc(lVar15,iVar9);
        FUN_007101e8();
        puVar21 = (uint *)FUN_007101d4(uVar19);
        pcVar26 = (char *)(ulong)*puVar21;
        if ((pcVar26 == local_a8[1]) &&
           ((pcVar26 == (char *)0x0 ||
            (iVar11 = memcmp(*(void **)(puVar21 + 2),*local_a8,(size_t)pcVar26), iVar11 == 0))))
        goto LAB_0078efac;
        iVar11 = iVar9 + 1;
        uVar19 = FUN_00ef12dc(lVar15,iVar11);
        FUN_007101e8();
        puVar21 = (uint *)FUN_007101d4(uVar19);
        pcVar26 = (char *)(ulong)*puVar21;
        if ((pcVar26 == local_a8[1]) &&
           ((pcVar26 == (char *)0x0 ||
            (iVar12 = memcmp(*(void **)(puVar21 + 2),*local_a8,(size_t)pcVar26), iVar12 == 0))))
        goto LAB_0078efb4;
        iVar11 = iVar9 + 2;
        uVar19 = FUN_00ef12dc(lVar15,iVar11);
        FUN_007101e8();
        puVar21 = (uint *)FUN_007101d4(uVar19);
        pcVar26 = (char *)(ulong)*puVar21;
        if ((pcVar26 == local_a8[1]) &&
           ((pcVar26 == (char *)0x0 ||
            (iVar12 = memcmp(*(void **)(puVar21 + 2),*local_a8,(size_t)pcVar26), iVar12 == 0))))
        goto LAB_0078efb4;
        iVar11 = iVar9 + 3;
        uVar19 = FUN_00ef12dc(lVar15,iVar11);
        FUN_007101e8();
        puVar21 = (uint *)FUN_007101d4(uVar19);
        pcVar26 = (char *)(ulong)*puVar21;
        if ((pcVar26 == local_a8[1]) &&
           ((pcVar26 == (char *)0x0 ||
            (iVar12 = memcmp(*(void **)(puVar21 + 2),*local_a8,(size_t)pcVar26), iVar12 == 0))))
        goto LAB_0078efb4;
        iVar14 = iVar14 + -1;
        iVar9 = iVar9 + 4;
      } while (iVar14 != 0);
    }
    iVar14 = iVar10 - iVar9;
    if (iVar14 == 2) {
LAB_00790a7c:
      uVar19 = FUN_00ef12dc(lVar15,iVar9);
      cVar8 = FUN_0078e6a0(&local_a8,uVar19);
      if (cVar8 == '\0') {
        iVar9 = iVar9 + 1;
LAB_00790960:
        uVar19 = FUN_00ef12dc(lVar15,iVar9);
        FUN_007101e8();
        puVar21 = (uint *)FUN_007101d4(uVar19);
        pcVar26 = (char *)(ulong)*puVar21;
        if (pcVar26 != local_a8[1]) goto LAB_00790888;
        if ((pcVar26 != (char *)0x0) &&
           (iVar14 = memcmp(*(void **)(puVar21 + 2),*local_a8,(size_t)pcVar26), iVar14 != 0)) {
          lVar15 = lVar20;
          iVar11 = iVar10;
          goto LAB_0078efb4;
        }
      }
    }
    else {
      if (iVar14 != 3) {
        if (iVar14 != 1) goto LAB_00790888;
        goto LAB_00790960;
      }
      uVar19 = FUN_00ef12dc(lVar15,iVar9);
      cVar8 = FUN_0078e6a0(&local_a8,uVar19);
      if (cVar8 == '\0') {
        iVar9 = iVar9 + 1;
        goto LAB_00790a7c;
      }
    }
LAB_0078efac:
    iVar11 = iVar9;
  }
LAB_0078efb4:
  uVar19 = FUN_00ef12dc(lVar15,iVar11);
  local_c0 = (char *)FUN_00ef5ed8(uVar18,uVar19);
  local_88 = local_c0;
  local_80 = FUN_00e9566c(pcVar17,(local_110 & 0xfffffff) << 4,0);
  local_60 = CONCAT62(local_60._2_6_,0x101);
  lVar29 = FUN_0075d9d0(&local_48,*(undefined8 *)(lVar29 + 0x18),lVar29,local_130,2,&local_70,0);
  lVar20 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 9];
  lVar15 = FUN_00e9566c(pcVar17,0x10,0);
  local_78 = 1;
  local_77 = 1;
  if ((*(byte *)(lVar20 + 0x10) < 0x11) && (*(byte *)(lVar15 + 0x10) < 0x11)) {
    lVar15 = FUN_00e9b0e8(lVar20,lVar15,0,0);
  }
  else {
    local_60 = CONCAT62(local_60._2_6_,0x101);
    lVar15 = FUN_00ed403c(0x10,lVar20,lVar15,&local_70,0);
    plVar25 = local_38;
    if (local_40 != 0) {
      FUN_00e7cee0(local_40 + 0x28,lVar15);
      if (lVar15 == 0) goto LAB_00790690;
      lVar20 = *plVar25;
      *(long **)(lVar15 + 0x20) = plVar25;
      *(long *)(lVar15 + 0x18) = lVar20;
      *(long *)(lVar20 + 8) = lVar15 + 0x18;
      *plVar25 = lVar15 + 0x18;
    }
    FUN_00f115ec(lVar15,local_130,1);
    if (local_48 != (char *)0x0) {
      ppcVar1 = (char **)(lVar15 + 0x30);
      local_a0[0] = local_48;
      FUN_00ef4498(local_a0,local_48,2);
      if (ppcVar1 == local_a0) {
        if (local_a0[0] != (char *)0x0) {
          FUN_00ef1b74(ppcVar1);
        }
      }
      else {
        if (*(long *)(lVar15 + 0x30) != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        *(char **)(lVar15 + 0x30) = local_a0[0];
        if (local_a0[0] != (char *)0x0) {
          FUN_00ef4ba0(local_a0,local_a0[0],ppcVar1);
        }
      }
    }
  }
  local_78 = 1;
  local_77 = 1;
  if ((*(byte *)(lVar29 + 0x10) < 0x11) && (*(byte *)(lVar15 + 0x10) < 0x11)) {
    lVar29 = FUN_00e9b090(lVar29,lVar15,0,0);
  }
  else {
    local_60 = CONCAT62(local_60._2_6_,0x101);
    lVar29 = FUN_00ed403c(0xc,lVar29,lVar15,&local_70,0);
    plVar25 = local_38;
    if (local_40 != 0) {
      FUN_00e7cee0(local_40 + 0x28,lVar29);
      if (lVar29 == 0) {
LAB_00790690:
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0x790698);
        _DAT_00000008 = plVar25;
        (*pcVar6)();
      }
      lVar15 = *plVar25;
      *(long **)(lVar29 + 0x20) = plVar25;
      *(long *)(lVar29 + 0x18) = lVar15;
      *(long *)(lVar15 + 8) = lVar29 + 0x18;
      *plVar25 = lVar29 + 0x18;
    }
    FUN_00f115ec(lVar29,local_130,1);
    if (local_48 != (char *)0x0) {
      ppcVar1 = (char **)(lVar29 + 0x30);
      local_a0[0] = local_48;
      FUN_00ef4498(local_a0,local_48,2);
      if (ppcVar1 == local_a0) {
        if (local_a0[0] != (char *)0x0) {
          FUN_00ef1b74(local_a0);
        }
      }
      else {
        if (*(long *)(lVar29 + 0x30) != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        *(char **)(lVar29 + 0x30) = local_a0[0];
        if (local_a0[0] != (char *)0x0) {
          FUN_00ef4ba0(local_a0,local_a0[0],ppcVar1);
        }
      }
    }
  }
  lVar15 = FUN_00ec6cdc(puVar32,0x53c,0,0);
  local_60 = CONCAT62(local_60._2_6_,0x101);
  pcVar26 = (char *)FUN_0075d9d0(&local_48,*(undefined8 *)(lVar15 + 0x18),lVar15,&local_c0,1,
                                 &local_70,0);
  local_70 = (char *)FUN_00f08c08(uVar16,2);
  lVar22 = FUN_00ec6cdc(puVar32,0x5aa,&local_70,1);
  bVar4 = *(byte *)(*param_1 + 0x48);
  local_70 = pcVar26;
  local_68 = lVar29;
  uVar16 = FUN_00f04f3c(local_30);
  local_60 = FUN_00e9566c(uVar16,-(bVar4 ^ 1),0);
  lVar20 = local_10;
  lVar15 = local_18;
  local_90 = 1;
  lVar29 = local_18 + local_10 * 0x20;
  local_58 = local_c0;
  local_8f = 1;
  lVar31 = *(long *)(lVar22 + 0x18);
  local_78 = 1;
  local_77 = 1;
  if (lVar29 == local_18) {
    plVar23 = (long *)FUN_00f0bc48(0x48,5,(int)local_10 << 4);
    plVar25 = plVar23 + -0xf;
    iVar10 = 5;
    uVar16 = **(undefined8 **)(lVar31 + 0x10);
  }
  else {
    iVar10 = 0;
    lVar27 = local_18;
    do {
      lVar2 = lVar27 + 0x20;
      iVar10 = iVar10 + (int)(*(long *)(lVar27 + 0x10) - *(long *)(lVar27 + 8) >> 3);
      lVar27 = lVar2;
    } while (lVar29 != lVar2);
    plVar23 = (long *)FUN_00f0bc48(0x48,iVar10 + 5,(int)local_10 << 4);
    uVar30 = 0;
    uVar16 = **(undefined8 **)(lVar31 + 0x10);
    lVar27 = lVar15;
    do {
      lVar2 = lVar27 + 0x20;
      uVar30 = (ulong)(uint)((int)uVar30 +
                            (int)(*(long *)(lVar27 + 0x10) - *(long *)(lVar27 + 8) >> 3));
      lVar27 = lVar2;
    } while (lVar29 != lVar2);
    iVar10 = 0;
    plVar25 = plVar23 + (uVar30 + 4) * -3 + -3;
    lVar27 = lVar15;
    do {
      lVar2 = lVar27 + 0x20;
      iVar10 = iVar10 + (int)(*(long *)(lVar27 + 0x10) - *(long *)(lVar27 + 8) >> 3);
      lVar27 = lVar2;
    } while (lVar29 != lVar2);
    iVar10 = iVar10 + 5;
    lVar29 = lVar15;
  }
  FUN_00ecda34(plVar23,uVar16,0x37,plVar25,iVar10,0);
  plVar23[7] = 0;
  FUN_00ed19b4(plVar23,lVar31,lVar22,&local_70,4,lVar29,lVar20,local_130);
  uVar5 = local_20;
  bVar4 = *(byte *)(plVar23 + 2);
  if (bVar4 < 0x18) {
    if (bVar4 == 5) {
      uVar13 = (uint)*(ushort *)((long)plVar23 + 0x12);
      goto LAB_0078f478;
    }
  }
  else {
    uVar13 = bVar4 - 0x18;
LAB_0078f478:
    if (uVar13 == 0x35) {
LAB_00790618:
      if (local_28 != 0) {
        FUN_00efbf54(plVar23,3);
      }
      FUN_00ecdf6c(plVar23,uVar5);
    }
    else if ((uVar13 < 0x35) || (2 < uVar13 - 0x3c)) {
      cVar8 = *(char *)(*plVar23 + 8);
      if (cVar8 == '\x10') {
        cVar8 = *(char *)(**(long **)(*plVar23 + 0x10) + 8);
      }
      if ((byte)(cVar8 - 1U) < 6) goto LAB_00790618;
    }
  }
  plVar25 = local_38;
  if (local_40 != 0) {
    FUN_00e7cee0(local_40 + 0x28,plVar23);
    lVar29 = *plVar25;
    plVar23[4] = (long)plVar25;
    plVar23[3] = lVar29;
    *(long **)(lVar29 + 8) = plVar23 + 3;
    *plVar25 = (long)(plVar23 + 3);
  }
  FUN_00f115ec(plVar23,local_a0,1);
  if (local_48 != (char *)0x0) {
    local_88 = local_48;
    ppcVar1 = (char **)(plVar23 + 6);
    FUN_00ef4498(local_130,local_48,2);
    if (ppcVar1 == local_130) {
      if (local_88 != (char *)0x0) {
        FUN_00ef1b74(local_130);
      }
    }
    else {
      if (plVar23[6] != 0) {
        FUN_00ef1b74(ppcVar1);
      }
      plVar23[6] = (long)local_88;
      if (local_88 != (char *)0x0) {
        FUN_00ef4ba0(local_130,local_88,ppcVar1);
      }
    }
  }
  lVar29 = FUN_00e9566c(pcVar17,0,0);
  local_78 = 1;
  local_77 = 1;
  if ((*(byte *)(plVar23 + 2) < 0x11) && (*(byte *)(lVar29 + 0x10) < 0x11)) {
    plVar24 = (long *)FUN_00e9baa4(plVar23,lVar29,0);
  }
  else {
    local_60 = CONCAT62(local_60._2_6_,0x101);
    plVar24 = (long *)FUN_00f0bbf8(0x38,2);
    FUN_00ed3584(plVar24,plVar23,lVar29,&local_70,0);
    plVar25 = local_38;
    if (local_40 != 0) {
      FUN_00e7cee0(local_40 + 0x28,plVar24);
      lVar29 = *plVar25;
      plVar24[3] = lVar29;
      plVar24[4] = (long)plVar25;
      *(long **)(lVar29 + 8) = plVar24 + 3;
      *plVar25 = (long)(plVar24 + 3);
    }
    FUN_00f115ec(plVar24,local_130,1);
    if (local_48 != (char *)0x0) {
      local_a0[0] = local_48;
      ppcVar1 = (char **)(plVar24 + 6);
      FUN_00ef4498(local_a0,local_48,2);
      if (ppcVar1 == local_a0) {
        if (local_a0[0] != (char *)0x0) {
          FUN_00ef1b74(local_a0);
        }
      }
      else {
        if (plVar24[6] != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        plVar24[6] = (long)local_a0[0];
        if (local_a0[0] != (char *)0x0) {
          FUN_00ef4ba0(local_a0,local_a0[0],ppcVar1);
        }
      }
    }
  }
  local_b8 = plVar24;
  lVar29 = FUN_00e9566c(pcVar17,1,0);
  local_78 = 1;
  local_77 = 1;
  if ((*(byte *)(plVar23 + 2) < 0x11) && (*(byte *)(lVar29 + 0x10) < 0x11)) {
    plVar24 = (long *)FUN_00e9baa4(plVar23,lVar29,0);
  }
  else {
    local_60 = CONCAT62(local_60._2_6_,0x101);
    plVar24 = (long *)FUN_00f0bbf8(0x38,2);
    FUN_00ed3584(plVar24,plVar23,lVar29,&local_70,0);
    plVar25 = local_38;
    if (local_40 != 0) {
      FUN_00e7cee0(local_40 + 0x28,plVar24);
      lVar15 = *plVar25;
      plVar24[3] = lVar15;
      plVar24[4] = (long)plVar25;
      *(long **)(lVar15 + 8) = plVar24 + 3;
      *plVar25 = (long)(plVar24 + 3);
    }
    FUN_00f115ec(plVar24,local_130,1);
    if (local_48 != (char *)0x0) {
      local_a0[0] = local_48;
      ppcVar1 = (char **)(plVar24 + 6);
      FUN_00ef4498(local_a0,local_48,2);
      if (ppcVar1 == local_a0) {
        if (local_a0[0] != (char *)0x0) {
          FUN_00ef1b74(local_a0);
        }
      }
      else {
        if (plVar24[6] != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        plVar24[6] = (long)local_a0[0];
        if (local_a0[0] != (char *)0x0) {
          FUN_00ef4ba0(local_a0,local_a0[0],ppcVar1);
        }
      }
    }
  }
  local_78 = 1;
  local_77 = 1;
  plVar25 = local_b8;
  local_b0 = plVar24;
  if (pcVar17 != (char *)*local_b8) {
    if (*(byte *)(local_b8 + 2) < 0x11) {
      plVar25 = (long *)FUN_00e9acd4(0x26,local_b8,pcVar17,0);
    }
    else {
      local_60 = CONCAT62(local_60._2_6_,0x101);
      plVar25 = (long *)FUN_00ed54bc(0x26,local_b8,pcVar17,&local_70,0);
      plVar23 = local_38;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,plVar25);
        if (plVar25 == (long *)0x0) goto LAB_007906a0;
        lVar15 = *plVar23;
        plVar25[4] = (long)plVar23;
        plVar25[3] = lVar15;
        *(long **)(lVar15 + 8) = plVar25 + 3;
        *plVar23 = (long)(plVar25 + 3);
      }
      FUN_00f115ec(plVar25,local_130,1);
      if (local_48 != (char *)0x0) {
        local_a0[0] = local_48;
        ppcVar1 = (char **)(plVar25 + 6);
        FUN_00ef4498(local_a0,local_48,2);
        if (ppcVar1 == local_a0) {
          if (local_a0[0] != (char *)0x0) {
            FUN_00ef1b74(local_a0);
          }
        }
        else {
          if (plVar25[6] != 0) {
            FUN_00ef1b74(ppcVar1);
          }
          plVar25[6] = (long)local_a0[0];
          if (local_a0[0] != (char *)0x0) {
            FUN_00ef4ba0(local_a0,local_a0[0],ppcVar1);
          }
        }
      }
    }
  }
  local_78 = 1;
  local_77 = 1;
  plVar23 = local_b0;
  local_b8 = plVar25;
  if (pcVar17 != (char *)*local_b0) {
    if (*(byte *)(local_b0 + 2) < 0x11) {
      plVar23 = (long *)FUN_00e9acd4(0x26,local_b0,pcVar17,0);
    }
    else {
      local_60 = CONCAT62(local_60._2_6_,0x101);
      plVar23 = (long *)FUN_00ed54bc(0x26,local_b0,pcVar17,&local_70,0);
      plVar25 = local_38;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,plVar23);
        if (plVar23 == (long *)0x0) {
          _DAT_00000008 = plVar25;
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0x7906b8);
          (*pcVar6)();
        }
        lVar15 = *plVar25;
        plVar23[4] = (long)plVar25;
        plVar23[3] = lVar15;
        *(long **)(lVar15 + 8) = plVar23 + 3;
        *plVar25 = (long)(plVar23 + 3);
      }
      FUN_00f115ec(plVar23,local_130,1);
      if (local_48 != (char *)0x0) {
        local_a0[0] = local_48;
        ppcVar1 = (char **)(plVar23 + 6);
        FUN_00ef4498(local_a0,local_48,2);
        if (ppcVar1 == local_a0) {
          if (local_a0[0] != (char *)0x0) {
            FUN_00ef1b74(local_a0);
          }
        }
        else {
          if (plVar23[6] != 0) {
            FUN_00ef1b74(ppcVar1);
          }
          plVar23[6] = (long)local_a0[0];
          if (local_a0[0] != (char *)0x0) {
            FUN_00ef4ba0(local_a0,local_a0[0],ppcVar1);
          }
        }
      }
    }
  }
  local_78 = 1;
  local_77 = 1;
  local_b0 = plVar23;
  if ((*(byte *)(local_b8 + 2) < 0x11) && (*(byte *)(lVar29 + 0x10) < 0x11)) {
    plVar25 = (long *)FUN_00e9b090(local_b8,lVar29,0,0);
  }
  else {
    local_60 = CONCAT62(local_60._2_6_,0x101);
    plVar25 = (long *)FUN_00ed403c(0xc,local_b8,lVar29,&local_70,0);
    plVar23 = local_38;
    if (local_40 != 0) {
      FUN_00e7cee0(local_40 + 0x28,plVar25);
      if (plVar25 == (long *)0x0) {
LAB_007906a0:
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0x7906a8);
        _DAT_00000008 = plVar23;
        (*pcVar6)();
      }
      lVar15 = *plVar23;
      plVar25[4] = (long)plVar23;
      plVar25[3] = lVar15;
      *(long **)(lVar15 + 8) = plVar25 + 3;
      *plVar23 = (long)(plVar25 + 3);
    }
    FUN_00f115ec(plVar25,local_130,1);
    if (local_48 != (char *)0x0) {
      local_a0[0] = local_48;
      ppcVar1 = (char **)(plVar25 + 6);
      FUN_00ef4498(local_a0,local_48,2);
      if (ppcVar1 == local_a0) {
        if (local_a0[0] != (char *)0x0) {
          FUN_00ef1b74(local_a0);
        }
      }
      else {
        if (plVar25[6] != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        plVar25[6] = (long)local_a0[0];
        if (local_a0[0] != (char *)0x0) {
          FUN_00ef4ba0(local_a0,local_a0[0],ppcVar1);
        }
      }
    }
  }
  local_78 = 1;
  local_77 = 1;
  local_b8 = plVar25;
  if ((*(byte *)(local_b0 + 2) < 0x11) && (*(byte *)(lVar29 + 0x10) < 0x11)) {
    plVar23 = (long *)FUN_00e9b090(local_b0,lVar29,0,0);
  }
  else {
    local_60 = CONCAT62(local_60._2_6_,0x101);
    plVar23 = (long *)FUN_00ed403c(0xc,local_b0,lVar29,&local_70,0);
    plVar25 = local_38;
    if (local_40 != 0) {
      FUN_00e7cee0(local_40 + 0x28,plVar23);
      if (plVar23 == (long *)0x0) goto LAB_00790698;
      lVar29 = *plVar25;
      plVar23[4] = (long)plVar25;
      plVar23[3] = lVar29;
      *(long **)(lVar29 + 8) = plVar23 + 3;
      *plVar25 = (long)(plVar23 + 3);
    }
    FUN_00f115ec(plVar23,local_130,1);
    if (local_48 != (char *)0x0) {
      local_a0[0] = local_48;
      ppcVar1 = (char **)(plVar23 + 6);
      FUN_00ef4498(local_a0,local_48,2);
      if (ppcVar1 == local_a0) {
        if (local_a0[0] != (char *)0x0) {
          FUN_00ef1b74(local_a0);
        }
      }
      else {
        if (plVar23[6] != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        plVar23[6] = (long)local_a0[0];
        if (local_a0[0] != (char *)0x0) {
          FUN_00ef4ba0(local_a0,local_a0[0],ppcVar1);
        }
      }
    }
  }
  local_78 = 1;
  local_77 = 1;
  plVar24 = local_b8;
  local_b0 = plVar23;
  if (local_c8 != *local_b8) {
    if (*(byte *)(local_b8 + 2) < 0x11) {
      plVar24 = (long *)FUN_00e9acd4(0x2b,local_b8,local_c8,0);
    }
    else {
      local_60 = CONCAT62(local_60._2_6_,0x101);
      plVar24 = (long *)FUN_00ed54bc(0x2b,local_b8,local_c8,&local_70,0);
      plVar25 = local_38;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,plVar24);
        if (plVar24 == (long *)0x0) goto LAB_00790698;
        lVar29 = *plVar25;
        plVar24[4] = (long)plVar25;
        plVar24[3] = lVar29;
        *(long **)(lVar29 + 8) = plVar24 + 3;
        *plVar25 = (long)(plVar24 + 3);
      }
      FUN_00f115ec(plVar24,local_130,1);
      if (local_48 != (char *)0x0) {
        local_a0[0] = local_48;
        ppcVar1 = (char **)(plVar24 + 6);
        FUN_00ef4498(local_a0,local_48,2);
        if (ppcVar1 == local_a0) {
          if (local_a0[0] != (char *)0x0) {
            FUN_00ef1b74(local_a0);
          }
        }
        else {
          if (plVar24[6] != 0) {
            FUN_00ef1b74(ppcVar1);
          }
          plVar24[6] = (long)local_a0[0];
          if (local_a0[0] != (char *)0x0) {
            FUN_00ef4ba0(local_a0,local_a0[0],ppcVar1);
          }
        }
      }
    }
  }
  local_78 = 1;
  local_77 = 1;
  plVar23 = local_b0;
  local_b8 = plVar24;
  if (*local_b0 != local_c8) {
    if (*(byte *)(local_b0 + 2) < 0x11) {
      plVar23 = (long *)FUN_00e9acd4(0x2b,local_b0,local_c8,0);
    }
    else {
      local_60 = CONCAT62(local_60._2_6_,0x101);
      plVar23 = (long *)FUN_00ed54bc(0x2b,local_b0,local_c8,&local_70,0);
      plVar25 = local_38;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,plVar23);
        if (plVar23 == (long *)0x0) {
LAB_00790698:
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0x7906a0);
          _DAT_00000008 = plVar25;
          (*pcVar6)();
        }
        lVar29 = *plVar25;
        plVar23[4] = (long)plVar25;
        plVar23[3] = lVar29;
        *(long **)(lVar29 + 8) = plVar23 + 3;
        *plVar25 = (long)(plVar23 + 3);
      }
      FUN_00f115ec(plVar23,local_130,1);
      if (local_48 != (char *)0x0) {
        local_a0[0] = local_48;
        ppcVar1 = (char **)(plVar23 + 6);
        FUN_00ef4498(local_a0,local_48,2);
        if (ppcVar1 == local_a0) {
          if (local_a0[0] != (char *)0x0) {
            FUN_00ef1b74(local_a0);
          }
        }
        else {
          if (plVar23[6] != 0) {
            FUN_00ef1b74(ppcVar1);
          }
          plVar23[6] = (long)local_a0[0];
          if (local_a0[0] != (char *)0x0) {
            FUN_00ef4ba0(local_a0,local_a0[0],ppcVar1);
          }
        }
      }
    }
  }
  local_b0 = plVar23;
  lVar22 = FUN_00ec6cdc(puVar32,0x63b,&local_c8,1);
  lVar20 = local_10;
  lVar15 = local_18;
  local_78 = 1;
  local_77 = 1;
  lVar29 = local_18 + local_10 * 0x20;
  lVar31 = *(long *)(lVar22 + 0x18);
  local_60 = CONCAT62(local_60._2_6_,0x101);
  if (lVar29 == local_18) {
    plVar23 = (long *)FUN_00f0bc48(0x48,2,(int)local_10 << 4);
    plVar25 = plVar23 + -6;
    iVar10 = 2;
    uVar16 = **(undefined8 **)(lVar31 + 0x10);
  }
  else {
    iVar10 = 0;
    lVar27 = local_18;
    do {
      lVar2 = lVar27 + 0x20;
      iVar10 = iVar10 + (int)(*(long *)(lVar27 + 0x10) - *(long *)(lVar27 + 8) >> 3);
      lVar27 = lVar2;
    } while (lVar29 != lVar2);
    plVar23 = (long *)FUN_00f0bc48(0x48,iVar10 + 2,(int)local_10 << 4);
    uVar30 = 0;
    uVar16 = **(undefined8 **)(lVar31 + 0x10);
    lVar27 = lVar15;
    do {
      lVar2 = lVar27 + 0x20;
      uVar30 = (ulong)(uint)((int)uVar30 +
                            (int)(*(long *)(lVar27 + 0x10) - *(long *)(lVar27 + 8) >> 3));
      lVar27 = lVar2;
    } while (lVar29 != lVar2);
    iVar10 = 0;
    plVar25 = plVar23 + (uVar30 + 1) * -3 + -3;
    lVar27 = lVar15;
    do {
      lVar2 = lVar27 + 0x20;
      iVar10 = iVar10 + (int)(*(long *)(lVar27 + 0x10) - *(long *)(lVar27 + 8) >> 3);
      lVar27 = lVar2;
    } while (lVar29 != lVar2);
    iVar10 = iVar10 + 2;
    lVar29 = lVar15;
  }
  FUN_00ecda34(plVar23,uVar16,0x37,plVar25,iVar10,0);
  plVar23[7] = 0;
  FUN_00ed19b4(plVar23,lVar31,lVar22,&local_b8,1,lVar29,lVar20,&local_70);
  uVar5 = local_20;
  bVar4 = *(byte *)(plVar23 + 2);
  if (bVar4 < 0x18) {
    if (bVar4 != 5) goto LAB_0078fbf4;
    uVar13 = (uint)*(ushort *)((long)plVar23 + 0x12);
  }
  else {
    uVar13 = bVar4 - 0x18;
  }
  if (uVar13 != 0x35) {
    if ((0x34 < uVar13) && (uVar13 - 0x3c < 3)) goto LAB_0078fbf4;
    cVar8 = *(char *)(*plVar23 + 8);
    if (cVar8 == '\x10') {
      cVar8 = *(char *)(**(long **)(*plVar23 + 0x10) + 8);
    }
    if (5 < (byte)(cVar8 - 1U)) goto LAB_0078fbf4;
  }
  if (local_28 != 0) {
    FUN_00efbf54(plVar23,3);
  }
  FUN_00ecdf6c(plVar23,uVar5);
LAB_0078fbf4:
  plVar25 = local_38;
  if (local_40 != 0) {
    FUN_00e7cee0(local_40 + 0x28,plVar23);
    lVar29 = *plVar25;
    plVar23[4] = (long)plVar25;
    plVar23[3] = lVar29;
    *(long **)(lVar29 + 8) = plVar23 + 3;
    *plVar25 = (long)(plVar23 + 3);
  }
  FUN_00f115ec(plVar23,local_130,1);
  if (local_48 != (char *)0x0) {
    local_70 = local_48;
    ppcVar1 = (char **)(plVar23 + 6);
    FUN_00ef4498(&local_70,local_48,2);
    if (ppcVar1 == &local_70) {
      if (local_70 != (char *)0x0) {
        FUN_00ef1b74(&local_70);
      }
    }
    else {
      if (plVar23[6] != 0) {
        FUN_00ef1b74(ppcVar1);
      }
      plVar23[6] = (long)local_70;
      if (local_70 != (char *)0x0) {
        FUN_00ef4ba0(&local_70,local_70,ppcVar1);
      }
    }
  }
  local_60._0_2_ = 0x101;
  lVar29 = FUN_0075d9d0(&local_48,*(undefined8 *)(lVar22 + 0x18),lVar22,&local_b0,1,&local_70,0);
  lVar15 = FUN_00e991d0(0x3fe0000000000000,local_c8);
  local_78 = 1;
  local_77 = 1;
  plVar25 = (long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
  if (local_c8 != *plVar25) {
    if (*(byte *)(plVar25 + 2) < 0x11) {
      plVar25 = (long *)FUN_00e9acd4(0x2b,plVar25,local_c8,0);
    }
    else {
      local_60._0_2_ = 0x101;
      plVar25 = (long *)FUN_00ed54bc(0x2b,plVar25,local_c8,&local_70,0);
      plVar24 = local_38;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,plVar25);
        if (plVar25 == (long *)0x0) {
          _DAT_00000008 = plVar24;
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0x7906b0);
          (*pcVar6)();
        }
        lVar20 = *plVar24;
        plVar25[4] = (long)plVar24;
        plVar25[3] = lVar20;
        *(long **)(lVar20 + 8) = plVar25 + 3;
        *plVar24 = (long)(plVar25 + 3);
      }
      FUN_00f115ec(plVar25,local_130,1);
      if (local_48 != (char *)0x0) {
        local_a0[0] = local_48;
        ppcVar1 = (char **)(plVar25 + 6);
        FUN_00ef4498(local_a0,local_48,2);
        if (ppcVar1 == local_a0) {
          if (local_a0[0] != (char *)0x0) {
            FUN_00ef1b74(local_a0);
          }
        }
        else {
          if (plVar25[6] != 0) {
            FUN_00ef1b74(ppcVar1);
          }
          plVar25[6] = (long)local_a0[0];
          if (local_a0[0] != (char *)0x0) {
            FUN_00ef4ba0(local_a0,local_a0[0],ppcVar1);
          }
        }
      }
    }
  }
  local_90 = 1;
  local_8f = 1;
  if (((0x10 < *(byte *)(plVar25 + 2)) || (0x10 < *(byte *)(lVar15 + 0x10))) ||
     (lVar20 = FUN_00e9b02c(0xd,plVar25,lVar15,0,0), lVar20 == 0)) {
    local_60._0_2_ = 0x101;
    uVar16 = FUN_00ed403c(0xd,plVar25,lVar15,&local_70,0);
    lVar20 = FUN_0078e564(&local_28,uVar16,0,local_20);
    plVar25 = local_38;
    if (local_40 != 0) {
      FUN_00e7cee0(local_40 + 0x28,lVar20);
      if (lVar20 == 0) {
        _DAT_00000008 = plVar25;
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0x7906c0);
        (*pcVar6)();
      }
      lVar22 = *plVar25;
      *(long **)(lVar20 + 0x20) = plVar25;
      *(long *)(lVar20 + 0x18) = lVar22;
      *(long *)(lVar22 + 8) = lVar20 + 0x18;
      *plVar25 = lVar20 + 0x18;
    }
    FUN_00f115ec(lVar20,local_a0,1);
    if (local_48 != (char *)0x0) {
      local_70 = local_48;
      ppcVar1 = (char **)(lVar20 + 0x30);
      FUN_00ef4498(&local_70,local_48,2);
      if (ppcVar1 == &local_70) {
        if (local_70 != (char *)0x0) {
          FUN_00ef1b74(&local_70);
        }
      }
      else {
        if (*(long *)(lVar20 + 0x30) != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        *(char **)(lVar20 + 0x30) = local_70;
        if (local_70 != (char *)0x0) {
          FUN_00ef4ba0(&local_70,local_70,ppcVar1);
        }
      }
    }
  }
  local_78 = 1;
  local_77 = 1;
  if (((0x10 < *(byte *)(lVar20 + 0x10)) || (0x10 < *(byte *)(plVar23 + 2))) ||
     (pcVar17 = (char *)FUN_00e9b02c(0x11,lVar20,plVar23,0,0), pcVar17 == (char *)0x0)) {
    local_60._0_2_ = 0x101;
    uVar16 = FUN_00ed403c(0x11,lVar20,plVar23,&local_70,0);
    pcVar17 = (char *)FUN_0078e564(&local_28,uVar16,0,local_20);
    FUN_0078e5c4(pcVar17,local_130,local_40,local_38);
    if (local_48 != (char *)0x0) {
      local_70 = local_48;
      ppcVar1 = (char **)(pcVar17 + 0x30);
      FUN_00ef4498(&local_70,local_48,2);
      if (ppcVar1 == &local_70) {
        if (local_70 != (char *)0x0) {
          FUN_00ef1b74(&local_70);
        }
      }
      else {
        if (*(long *)(pcVar17 + 0x30) != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        *(char **)(pcVar17 + 0x30) = local_70;
        if (local_70 != (char *)0x0) {
          FUN_00ef4ba0(&local_70,local_70,ppcVar1);
        }
      }
    }
  }
  local_78 = 1;
  local_77 = 1;
  plVar25 = (long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3];
  if (local_c8 != *plVar25) {
    if (*(byte *)(plVar25 + 2) < 0x11) {
      plVar25 = (long *)FUN_00e9acd4(0x2b,plVar25,local_c8,0);
    }
    else {
      local_60._0_2_ = 0x101;
      plVar25 = (long *)FUN_00ed54bc(0x2b,plVar25,local_c8,&local_70,0);
      plVar23 = local_38;
      if (local_40 != 0) {
        FUN_00e7cee0(local_40 + 0x28,plVar25);
        if (plVar25 == (long *)0x0) {
          _DAT_00000008 = plVar23;
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0x790af8);
          (*pcVar6)();
        }
        lVar20 = *plVar23;
        plVar25[4] = (long)plVar23;
        plVar25[3] = lVar20;
        *(long **)(lVar20 + 8) = plVar25 + 3;
        *plVar23 = (long)(plVar25 + 3);
      }
      FUN_00f115ec(plVar25,local_130,1);
      if (local_48 != (char *)0x0) {
        local_a0[0] = local_48;
        ppcVar1 = (char **)(plVar25 + 6);
        FUN_00ef4498(local_a0,local_48,2);
        if (ppcVar1 == local_a0) {
          if (local_a0[0] != (char *)0x0) {
            FUN_00ef1b74(local_a0);
          }
        }
        else {
          if (plVar25[6] != 0) {
            FUN_00ef1b74(ppcVar1);
          }
          plVar25[6] = (long)local_a0[0];
          if (local_a0[0] != (char *)0x0) {
            FUN_00ef4ba0(local_a0,local_a0[0],ppcVar1);
          }
        }
      }
    }
  }
  local_90 = 1;
  local_8f = 1;
  if (((0x10 < *(byte *)(plVar25 + 2)) || (0x10 < *(byte *)(lVar15 + 0x10))) ||
     (lVar20 = FUN_00e9b02c(0xd,plVar25,lVar15,0,0), lVar20 == 0)) {
    local_60._0_2_ = 0x101;
    uVar16 = FUN_00ed403c(0xd,plVar25,lVar15,&local_70,0);
    lVar20 = FUN_0078e564(&local_28,uVar16,0,local_20);
    FUN_0078e5c4(lVar20,local_a0,local_40,local_38);
    if (local_48 != (char *)0x0) {
      local_70 = local_48;
      ppcVar1 = (char **)(lVar20 + 0x30);
      FUN_00ef4498(&local_70,local_48,2);
      if (ppcVar1 == &local_70) {
        if (local_70 != (char *)0x0) {
          FUN_00ef1b74(&local_70);
        }
      }
      else {
        if (*(long *)(lVar20 + 0x30) != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        *(char **)(lVar20 + 0x30) = local_70;
        if (local_70 != (char *)0x0) {
          FUN_00ef4ba0(&local_70,local_70,ppcVar1);
        }
      }
    }
  }
  local_78 = 1;
  local_77 = 1;
  if (((0x10 < *(byte *)(lVar20 + 0x10)) || (0x10 < *(byte *)(lVar29 + 0x10))) ||
     (lVar15 = FUN_00e9b02c(0x11,lVar20,lVar29,0,0), lVar15 == 0)) {
    local_60 = CONCAT62(local_60._2_6_,0x101);
    lVar15 = FUN_00ed403c(0x11,lVar20,lVar29,&local_70,0);
    uVar5 = local_20;
    if (local_28 != 0) {
      FUN_00efbf54(lVar15,3);
    }
    FUN_00ecdf6c(lVar15,uVar5);
    FUN_0078e5c4(lVar15,local_130,local_40,local_38);
    if (local_48 != (char *)0x0) {
      local_70 = local_48;
      ppcVar1 = (char **)(lVar15 + 0x30);
      FUN_00ef4498(&local_70,local_48,2);
      if (ppcVar1 == &local_70) {
        if (local_70 != (char *)0x0) {
          FUN_00ef1b74(&local_70);
        }
      }
      else {
        if (*(long *)(lVar15 + 0x30) != 0) {
          FUN_00ef1b74(ppcVar1);
        }
        *(char **)(lVar15 + 0x30) = local_70;
        if (local_70 != (char *)0x0) {
          FUN_00ef4ba0(&local_70,local_70,ppcVar1);
        }
      }
    }
  }
  uVar30 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  local_60 = local_e0;
  local_78 = 1;
  local_77 = 1;
  local_58 = (char *)param_2[uVar30 * -3 + 0xc];
  local_50 = param_2[uVar30 * -3 + 0xf];
  puVar28 = *(undefined8 **)(param_2[uVar30 * -3 + 6] + 0x18);
  if (0x40 < *(uint *)(param_2[uVar30 * -3 + 6] + 0x20)) {
    puVar28 = (undefined8 *)*puVar28;
  }
  local_70 = pcVar17;
  local_68 = lVar15;
  uVar16 = FUN_0073e5b0(&local_48,puVar32,&local_70,5,local_130,*param_2,7,0,0,0,2,4,local_e8,
                        (byte)((ulong)puVar28 >> 0x1c) & 1,0xffffffff,0xffffffff,0,0,0);
  FUN_00f11284(param_2,uVar16);
  FUN_00ecdbac(param_2);
  if (local_48 == (char *)0x0) {
    return cVar7;
  }
  FUN_00ef1b74(&local_48);
  return cVar7;
}

