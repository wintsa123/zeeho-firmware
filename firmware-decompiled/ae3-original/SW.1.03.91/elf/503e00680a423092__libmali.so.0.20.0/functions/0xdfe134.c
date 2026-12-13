// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00dfe134
// address: 0xdfe134
// body: available
// range: 0xdfe134-0xdff4d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00dfe134(long *param_1,long *param_2,uint param_3)

{
  int iVar1;
  long *plVar2;
  ushort uVar3;
  byte bVar4;
  long lVar5;
  long **pplVar6;
  undefined8 *puVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  undefined8 uVar19;
  long *plVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  ushort uVar24;
  ulong uVar25;
  long lVar26;
  void *local_f0;
  uint local_e8;
  void *local_e0;
  uint local_d8;
  void *local_d0;
  uint local_c8;
  undefined1 *local_c0;
  uint local_b8;
  long **local_b0;
  uint local_a8;
  long **local_a0;
  uint local_98;
  long **local_90;
  undefined8 *local_88;
  long *local_80;
  long local_70;
  char local_68;
  undefined1 *local_60;
  uint local_58;
  undefined4 local_54;
  undefined1 auStack_50 [32];
  long **local_30;
  uint local_28;
  undefined4 uStack_24;
  long *local_20;
  char local_18;
  long local_10;
  char local_8;
  
  if ((DAT_013f5c88 <= param_3) || ((*(byte *)(*param_2 + 8) & 0xfb) != 0xb))
  goto switchD_00dfe268_caseD_1e;
  bVar4 = *(byte *)(param_2 + 2);
  iVar1 = param_3 + 1;
  if (bVar4 < 0x18) {
    if (bVar4 == 0xd) {
      lVar17 = FUN_00de9978();
      return lVar17;
    }
    if (bVar4 == 0xf) {
      lVar17 = FUN_00de9b74(param_1,*param_2);
      return lVar17;
    }
    if (bVar4 == 1) {
      cVar9 = FUN_00de20ec(param_2);
      if (cVar9 == '\0') {
        lVar17 = FUN_00dff4d4(param_1,param_2[-3],iVar1);
        return lVar17;
      }
      goto switchD_00dfe268_caseD_1e;
    }
    if (bVar4 != 5) goto switchD_00dfe268_caseD_1e;
    lVar17 = param_1[4];
  }
  else {
    lVar17 = param_1[4];
    uVar25 = param_2[5];
    uVar13 = *(uint *)(lVar17 + 0x28);
    lVar26 = *(long *)(lVar17 + 0x18);
    if (uVar13 == 0) goto switchD_00dfe268_caseD_1e;
    uVar18 = (ulong)(((uint)(uVar25 >> 4) & 0xfffffff ^ (uint)uVar25 >> 9) & uVar13 - 1);
    lVar5 = uVar18 * 0x10;
    if (uVar25 != *(ulong *)(lVar26 + lVar5)) {
      if (*(ulong *)(lVar26 + lVar5) != 0xfffffffffffffff8) {
        iVar10 = 1;
        do {
          uVar14 = (int)uVar18 + iVar10;
          iVar10 = iVar10 + 1;
          uVar18 = (ulong)(uVar14 & uVar13 - 1);
          lVar5 = uVar18 * 0x10;
          if (uVar25 == *(ulong *)(lVar26 + lVar5)) goto LAB_00dfe1fc;
        } while (*(ulong *)(lVar26 + lVar5) != 0xfffffffffffffff8);
      }
      goto switchD_00dfe268_caseD_1e;
    }
LAB_00dfe1fc:
    if ((lVar26 + lVar5 == lVar26 + (ulong)uVar13 * 0x10) || (*(long *)(lVar26 + lVar5 + 8) == 0))
    goto switchD_00dfe268_caseD_1e;
  }
  FUN_00de155c(&local_90,param_2,lVar17);
  plVar20 = local_80;
  if (local_68 != '\0') {
    switch((int)local_90) {
    case 0xc:
      local_60 = auStack_50;
      local_58 = 0;
      local_54 = 4;
      do {
        if (local_70 != 0) {
          local_30 = (long **)FUN_00dec8d4(param_1);
          if (local_30 == (long **)0x0) {
            uVar21 = FUN_00dff4d4(param_1,local_80,iVar1);
            iVar10 = FUN_00e0e6e8(param_1,local_70);
            if (iVar10 == 0) goto LAB_00dfec70;
            uVar22 = FUN_00dff4d4(param_1,local_88,iVar1);
            if ((int)local_90 != 0xe) {
              local_30 = (long **)FUN_00bd42a8();
              FUN_00be1d30(&local_60,&local_30);
              goto LAB_00dfef68;
            }
            local_30 = (long **)FUN_00e0a684(param_1,uVar22,uVar21,iVar10,0);
          }
          FUN_00be1d30(&local_60,&local_30);
          goto LAB_00dfef68;
        }
LAB_00dfec70:
        if ((int)local_90 == 0xe) {
          uVar21 = FUN_00dff4d4(param_1,local_80,iVar1);
          local_30 = (long **)FUN_00df742c(param_1,uVar21,0);
          FUN_00be1d30(&local_60,&local_30);
        }
        else {
          local_30 = (long **)FUN_00dff4d4(param_1,local_80,iVar1);
          FUN_00be1d30(&local_60,&local_30);
        }
        FUN_00de155c(&local_30,local_88,param_1[4]);
        if ((local_8 == '\0') || (((uint)local_30 & 0xfffffffd) != 0xc)) goto LAB_00dfef48;
        local_88 = (undefined8 *)CONCAT44(uStack_24,local_28);
        local_90 = local_30;
        local_80 = local_20;
        local_70 = local_10;
        if (local_68 == '\0') {
          local_68 = '\x01';
        }
      } while( true );
    case 0xe:
      if (local_70 == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = FUN_00e0e6e8(param_1);
      }
      uVar21 = FUN_00dff4d4(param_1,local_88,iVar1);
      uVar22 = FUN_00dff4d4(param_1,local_80,iVar1);
      lVar17 = FUN_00e0a684(param_1,uVar21,uVar22,uVar12,0);
      return lVar17;
    case 0x10:
      local_60 = auStack_50;
      local_58 = 0;
      local_54 = 4;
      do {
        if (local_70 != 0) {
          local_30 = (long **)FUN_00dec8d4(param_1);
          if (local_30 == (long **)0x0) {
            iVar10 = FUN_00e0e6e8(param_1,local_70);
            if (iVar10 == 0) goto LAB_00dfeb44;
            uVar21 = FUN_00dff4d4(param_1,local_88,iVar1);
            uVar22 = FUN_00dff4d4(param_1,local_80,iVar1);
            local_30 = (long **)FUN_00df73cc(param_1,uVar21,uVar22,iVar10);
          }
          FUN_00be1d30(&local_60,&local_30);
          goto LAB_00dfef1c;
        }
LAB_00dfeb44:
        local_30 = (long **)FUN_00dff4d4(param_1,local_80,iVar1);
        FUN_00be1d30(&local_60,&local_30);
        FUN_00de155c(&local_30,local_88,param_1[4]);
        if ((local_8 == '\0') || ((uint)local_30 != 0x10)) goto LAB_00dfeefc;
        local_88 = (undefined8 *)CONCAT44(uStack_24,local_28);
        local_90 = local_30;
        local_80 = local_20;
        local_70 = local_10;
        if (local_68 == '\0') {
          local_68 = '\x01';
        }
      } while( true );
    case 0x12:
      uVar21 = FUN_00dff4d4(param_1,local_88,iVar1);
      uVar22 = FUN_00dff4d4(param_1,local_80,iVar1);
      lVar17 = FUN_00e0615c(param_1,uVar21,uVar22);
      return lVar17;
    case 0x15:
      uVar21 = FUN_00dff4d4(param_1,local_88,iVar1);
      uVar22 = FUN_00dff4d4(param_1,local_80,iVar1);
      lVar17 = FUN_00e0a7e8(param_1,uVar21,uVar22);
      return lVar17;
    case 0x18:
      if ((char)local_80[2] == '\r') {
        uVar13 = *(uint *)(*local_80 + 8) >> 8;
        cVar9 = FUN_007c46f8(local_80 + 3,uVar13);
        if (cVar9 != '\0') {
          if ((local_70 == 0) || (cVar9 = FUN_007c46f8(local_80 + 3,uVar13 - 1), cVar9 == '\0')) {
            uVar12 = 0;
          }
          else {
            uVar12 = FUN_00e0e6e8(param_1,local_70);
          }
          uVar21 = FUN_00ec4f80(*param_1);
          if (*(uint *)(local_80 + 4) < 0x41) {
            lVar17 = local_80[3];
          }
          else {
            lVar17 = *(long *)local_80[3];
          }
          FUN_007c408c(&local_30,uVar13,lVar17);
          uVar21 = FUN_00e954ac(uVar21,&local_30);
          if ((0x40 < local_28) && (local_30 != (long **)0x0)) {
            operator_delete__(local_30);
          }
          uVar22 = FUN_00dff4d4(param_1,local_88,iVar1);
          uVar21 = FUN_00dff4d4(param_1,uVar21,iVar1);
          lVar17 = FUN_00df73cc(param_1,uVar22,uVar21,uVar12);
          return lVar17;
        }
      }
      break;
    case 0x1a:
      if ((char)local_80[2] == '\r') {
        plVar2 = local_80 + 3;
        uVar22 = *local_88;
        uVar21 = FUN_00de34b0(param_1,uVar22);
        cVar9 = FUN_007c46f8(plVar2,uVar21);
        if (cVar9 != '\0') {
          uVar13 = *(uint *)(plVar20 + 4);
          if (uVar13 < 0x41) {
            uVar25 = plVar20[3];
            if (uVar25 == 0) goto LAB_00dff044;
          }
          else {
            uVar14 = FUN_00fd9f6c(plVar2);
            if (uVar13 == uVar14) {
LAB_00dff044:
              lVar17 = FUN_00dff4d4(param_1,local_88,iVar1);
              return lVar17;
            }
            uVar25 = *(ulong *)plVar20[3];
          }
          iVar10 = (int)uVar21 - (int)uVar25;
          uVar23 = FUN_00ec4f80(*param_1);
          uVar23 = FUN_00f06fbc(uVar23,iVar10);
          bVar4 = *(byte *)(local_88 + 2);
          if (bVar4 < 0x18) {
            if (bVar4 != 5) break;
            uVar13 = (uint)*(ushort *)((long)local_88 + 0x12);
          }
          else {
            uVar13 = bVar4 - 0x18;
          }
          if (uVar13 == 0x18) {
            uVar19 = FUN_00de084c(local_88);
            uVar19 = FUN_00dff4d4(param_1,uVar19,iVar1);
            plVar20 = (long *)FUN_007a21f8(local_88,1);
            if (plVar20 == local_80) {
              uVar21 = FUN_00e04d70(param_1,uVar19,uVar23);
              lVar17 = FUN_00dfa538(param_1,uVar21,uVar22,0);
              return lVar17;
            }
            if (((char)plVar20[2] == '\r') &&
               (cVar9 = FUN_007c46f8(plVar20 + 3,uVar21), cVar9 != '\0')) {
              if (*(uint *)(plVar20 + 4) < 0x41) {
                uVar18 = plVar20[3];
              }
              else {
                uVar18 = *(ulong *)plVar20[3];
              }
              if (uVar25 < uVar18) {
                FUN_007c408c(&local_30,iVar10,(int)uVar18 - (int)uVar25);
                uVar21 = FUN_00e04d70(param_1,uVar19,uVar23);
                uVar23 = FUN_00de9a6c(param_1,&local_30);
                uVar21 = FUN_00e03530(param_1,uVar21,uVar23,0);
                lVar17 = FUN_00dfa538(param_1,uVar21,uVar22,0);
                if (local_28 < 0x41) {
                  return lVar17;
                }
                if (local_30 == (long **)0x0) {
                  return lVar17;
                }
                operator_delete__(local_30);
                return lVar17;
              }
            }
          }
        }
      }
      break;
    case 0x1b:
      if ((char)local_80[2] == '\r') {
        uVar13 = *(uint *)(local_80 + 4);
        plVar20 = local_80 + 3;
        if (uVar13 < 0x41) {
          bVar8 = local_80[3] == 0;
        }
        else {
          uVar14 = FUN_00fd9f6c(plVar20);
          bVar8 = uVar13 == uVar14;
        }
        if (bVar8) {
          lVar17 = FUN_00dff4d4(param_1,local_80,iVar1);
          return lVar17;
        }
        cVar9 = FUN_007c3f24(plVar20);
        if (cVar9 != '\0') goto LAB_00dff044;
        iVar11 = FUN_007c48c8(plVar20);
        uVar14 = FUN_00847168(plVar20);
        FUN_007a22a4(&local_60,uVar13);
        puVar7 = local_88;
        uVar21 = FUN_00efe4a4(*(undefined8 *)(*param_1 + 0x28));
        FUN_00e4f9f8(puVar7,&local_60,uVar21,0,param_1[3],0,param_1[4],0,1);
        iVar10 = (uVar13 - iVar11) - uVar14;
        FUN_007c4284(&local_30,uVar13,iVar10);
        FUN_007c45bc(&local_f0,&local_30,uVar14);
        if ((0x40 < local_28) && (local_30 != (long **)0x0)) {
          operator_delete__(local_30);
        }
        if (uVar14 != 0 || iVar11 != 0) {
          local_d8 = *(uint *)(local_80 + 4);
          if (local_d8 < 0x41) {
            local_e0 = (void *)local_80[3];
          }
          else {
            FUN_00fd8bd8(&local_e0,plVar20);
          }
          FUN_007c4ae8(&local_d0,&local_e0);
          local_b8 = local_58;
          if (local_58 < 0x41) {
            local_c0 = local_60;
          }
          else {
            FUN_00fd8bd8(&local_c0,&local_60);
          }
          FUN_007c4ae8(&local_b0,&local_c0);
          if (local_a8 < 0x41) {
            local_a0 = (long **)((ulong)local_b0 & (ulong)local_d0);
LAB_00dfe698:
            local_a8 = 0;
            local_30 = (long **)((ulong)local_a0 & (ulong)local_f0);
            local_b0 = local_a0;
LAB_00dfe6ac:
            bVar8 = local_30 == (long **)0x0;
            local_a0 = local_30;
          }
          else {
            FUN_00fd925c(&local_b0,&local_d0);
            uVar16 = local_a8;
            local_98 = local_a8;
            local_a0 = local_b0;
            local_a8 = 0;
            if (uVar16 < 0x41) goto LAB_00dfe698;
            FUN_00fd925c(&local_a0,&local_f0);
            uVar16 = local_98;
            pplVar6 = local_a0;
            local_28 = local_98;
            local_30 = local_a0;
            local_98 = 0;
            if (uVar16 < 0x41) goto LAB_00dfe6ac;
            uVar15 = FUN_00fd9f6c(&local_30);
            bVar8 = uVar15 == uVar16;
            if (((pplVar6 != (long **)0x0) && (operator_delete__(pplVar6), 0x40 < local_98)) &&
               (local_a0 != (long **)0x0)) {
              operator_delete__(local_a0);
            }
          }
          if ((0x40 < local_a8) && (local_b0 != (long **)0x0)) {
            operator_delete__(local_b0);
          }
          if ((0x40 < local_b8) && (local_c0 != (undefined1 *)0x0)) {
            operator_delete__(local_c0);
          }
          if ((0x40 < local_c8) && (local_d0 != (void *)0x0)) {
            operator_delete__(local_d0);
          }
          if ((0x40 < local_d8) && (local_e0 != (void *)0x0)) {
            operator_delete__(local_e0);
          }
          if (bVar8) {
            FUN_007c408c(&local_30,uVar13,uVar14);
            uVar21 = FUN_00de9a6c(param_1,&local_30);
            if ((0x40 < local_28) && (local_30 != (long **)0x0)) {
              operator_delete__(local_30);
            }
            lVar17 = FUN_00dff4d4(param_1,local_88,iVar1);
            if ((*(short *)(lVar17 + 0x18) == 5) &&
               (lVar26 = **(long **)(lVar17 + 0x20), *(short *)(lVar26 + 0x18) == 0)) {
              uVar16 = FUN_00847168(*(long *)(lVar26 + 0x20) + 0x18);
              if (uVar14 < uVar16) {
                uVar16 = uVar14;
              }
              FUN_007c408c(&local_b0,uVar13,uVar14 - uVar16);
              local_28 = 0;
              local_30 = &local_20;
              uStack_24 = 4;
              FUN_007c44f4(&local_a0,*(long *)(lVar26 + 0x20) + 0x18,uVar16);
              local_c0 = (undefined1 *)FUN_00de9a6c(param_1,&local_a0);
              FUN_00be1d30(&local_30,&local_c0);
              if ((0x40 < local_98) && (local_a0 != (long **)0x0)) {
                operator_delete__(local_a0);
              }
              FUN_00be3d2c(&local_30,*(long *)(lVar17 + 0x20) + 8,
                           *(long *)(lVar17 + 0x20) + *(long *)(lVar17 + 0x28) * 8);
              uVar22 = FUN_00df65d8(param_1,&local_30,*(ushort *)(lVar17 + 0x1c) & 7);
              uVar23 = FUN_00de9a6c(param_1,&local_b0);
              lVar26 = FUN_00e0615c(param_1,uVar22,uVar23);
              if (local_30 != &local_20) {
                free(local_30);
              }
              if ((0x40 < local_a8) && (local_b0 != (long **)0x0)) {
                operator_delete__(local_b0);
              }
              if (lVar26 != 0) goto LAB_00dfe788;
            }
            lVar26 = FUN_00e0615c(param_1,lVar17,uVar21);
LAB_00dfe788:
            uVar22 = FUN_00ec4f80(*param_1);
            uVar22 = FUN_00f06fbc(uVar22,iVar10);
            uVar22 = FUN_00e04d70(param_1,lVar26,uVar22);
            uVar22 = FUN_00dfc260(param_1,uVar22,*local_88,0);
            lVar17 = FUN_00e03530(param_1,uVar22,uVar21,0);
            if ((0x40 < local_e8) && (local_f0 != (void *)0x0)) {
              operator_delete__(local_f0);
            }
            FUN_007a2304(&local_60);
            return lVar17;
          }
        }
        if ((0x40 < local_e8) && (local_f0 != (void *)0x0)) {
          operator_delete__(local_f0);
        }
        FUN_007a2304(&local_60);
      }
      break;
    case 0x1c:
      if ((char)local_80[2] == '\r') {
        lVar17 = FUN_00dff4d4(param_1,local_88,iVar1);
        uVar13 = FUN_00def394(param_1,lVar17);
        iVar10 = FUN_007c48c8(local_80 + 3);
        if ((uint)((int)local_80[4] - iVar10) <= uVar13) {
          uVar21 = FUN_00dff4d4(param_1,local_80,iVar1);
          lVar26 = FUN_00e05600(param_1,lVar17,uVar21,0);
          if (*(short *)(lVar26 + 0x18) != 7) {
            return lVar26;
          }
          uVar3 = *(ushort *)(lVar17 + 0x1c) & 7;
          uVar24 = uVar3 | 1;
          if ((*(ushort *)(lVar17 + 0x1c) & 6) == 0) {
            uVar24 = uVar3;
          }
          *(ushort *)(lVar26 + 0x1c) = uVar24 | *(ushort *)(lVar26 + 0x1c);
          return lVar26;
        }
      }
      break;
    case 0x1d:
      if ((char)local_80[2] == '\r') {
        plVar20 = local_80 + 3;
        cVar9 = FUN_007c3f24(plVar20);
        puVar7 = local_88;
        if (cVar9 != '\0') {
          uVar21 = FUN_00dff4d4(param_1,local_88,iVar1);
          lVar17 = FUN_00e07244(param_1,uVar21);
          return lVar17;
        }
        if ((((byte)(*(char *)(local_88 + 2) - 0x24U) < 0x12) &&
            (lVar17 = local_88[-3], *(char *)(lVar17 + 0x10) == '\r')) &&
           (*(char *)(local_88 + 2) == '3')) {
          if (*(uint *)(lVar17 + 0x20) < 0x41) {
            cVar9 = *(long *)(lVar17 + 0x18) == local_80[3];
          }
          else {
            cVar9 = FUN_00fd9568(lVar17 + 0x18,plVar20);
          }
          if ((cVar9 != '\0') &&
             (lVar17 = FUN_00dff4d4(param_1,puVar7,iVar1), *(short *)(lVar17 + 0x18) == 2)) {
            uVar23 = *(undefined8 *)(lVar17 + 0x20);
            uVar22 = *local_88;
            uVar21 = FUN_00de26a4(uVar23);
            iVar10 = FUN_00de34b0(param_1,uVar21);
            uVar13 = *(uint *)(local_80 + 4);
            if (uVar13 < 0x41) {
              if (local_80[3] == 0xffffffffffffffffU >> ((ulong)(0x40 - iVar10) & 0x3f))
              goto LAB_00dff2f0;
            }
            else {
              iVar11 = FUN_00fda17c(plVar20);
              if ((iVar11 == iVar10) && (iVar11 = FUN_00fd9f6c(plVar20), uVar13 == iVar11 + iVar10))
              {
LAB_00dff2f0:
                uVar21 = FUN_00e07244(param_1,uVar23);
                lVar17 = FUN_00dfc260(param_1,uVar21,uVar22,0);
                return lVar17;
              }
            }
            FUN_00fda330(&local_60,plVar20,iVar10);
            uVar12 = FUN_00de34b0(param_1,uVar22);
            FUN_00fda5a0(&local_30,&local_60,uVar12);
            if (local_28 < 0x41) {
              if ((local_30 == (long **)local_80[3]) &&
                 (cVar9 = FUN_00846f50(&local_60), cVar9 != '\0')) goto LAB_00dfe420;
            }
            else {
              cVar9 = FUN_00fd9568(&local_30,plVar20);
              if ((cVar9 != '\0') && (cVar9 = FUN_00846f50(&local_60), cVar9 != '\0')) {
                if (local_30 != (long **)0x0) {
                  operator_delete__(local_30);
                }
LAB_00dfe420:
                uVar21 = FUN_00de9a6c(param_1,&local_60);
                uVar21 = FUN_00e05600(param_1,uVar23,uVar21,0);
                lVar17 = FUN_00dfc260(param_1,uVar21,uVar22,0);
                if (local_58 < 0x41) {
                  return lVar17;
                }
                if (local_60 == (undefined1 *)0x0) {
                  return lVar17;
                }
                operator_delete__(local_60);
                return lVar17;
              }
              if (local_30 != (long **)0x0) {
                operator_delete__(local_30);
              }
            }
            if ((0x40 < local_58) && (local_60 != (undefined1 *)0x0)) {
              operator_delete__(local_60);
            }
          }
        }
      }
    }
  }
  bVar4 = *(byte *)(param_2 + 2);
  if (bVar4 < 0x18) {
    switch(*(undefined2 *)((long)param_2 + 0x12)) {
    case 5:
    case 0x37:
      uVar25 = 0;
      break;
    default:
      goto switchD_00dfe268_caseD_1e;
    case 0x21:
      goto switchD_00dfe268_caseD_39;
    case 0x25:
      goto switchD_00dfe268_caseD_3d;
    case 0x26:
      goto switchD_00dfe268_caseD_3e;
    case 0x27:
      goto switchD_00dfe268_caseD_3f;
    case 0x30:
      goto switchD_00dfe268_caseD_48;
    case 0x36:
      goto switchD_00dfe268_caseD_4e;
    }
  }
  else {
    switch(bVar4) {
    case 0x1d:
    case 0x4f:
      if (bVar4 == 0x4f) {
        uVar25 = (ulong)param_2 & 0xfffffffffffffff8;
      }
      else {
        uVar25 = 0;
        if (bVar4 == 0x1d) {
          uVar25 = (ulong)param_2 & 0xfffffffffffffff8;
        }
      }
      break;
    default:
      goto switchD_00dfe268_caseD_1e;
    case 0x39:
switchD_00dfe268_caseD_39:
      lVar17 = FUN_00e0f63c(param_1,param_2);
      return lVar17;
    case 0x3d:
switchD_00dfe268_caseD_3d:
      uVar21 = FUN_00de084c(param_2);
      uVar21 = FUN_00dff4d4(param_1,uVar21,iVar1);
      lVar17 = FUN_00e04d70(param_1,uVar21,*param_2);
      return lVar17;
    case 0x3e:
switchD_00dfe268_caseD_3e:
      uVar21 = FUN_00de084c(param_2);
      uVar21 = FUN_00dff4d4(param_1,uVar21,iVar1);
      lVar17 = FUN_00dfc260(param_1,uVar21,*param_2,0);
      return lVar17;
    case 0x3f:
switchD_00dfe268_caseD_3f:
      uVar21 = FUN_00de084c(param_2);
      FUN_00de155c(&local_30,uVar21,param_1[4]);
      if ((local_8 == '\0') || (((uint)local_30 != 0xe || (local_18 == '\0')))) {
        uVar21 = FUN_00de084c(param_2);
        uVar21 = FUN_00dff4d4(param_1,uVar21,iVar1);
        lVar17 = FUN_00dfa538(param_1,uVar21,*param_2,0);
        return lVar17;
      }
      lVar17 = *param_2;
      uVar21 = FUN_00dff4d4(param_1,CONCAT44(uStack_24,local_28),iVar1);
      uVar21 = FUN_00dfa538(param_1,uVar21,lVar17,0);
      uVar22 = FUN_00dff4d4(param_1,local_20,iVar1);
      uVar22 = FUN_00dfa538(param_1,uVar22,lVar17,0);
      lVar17 = FUN_00e0a684(param_1,uVar21,uVar22,4,0);
      return lVar17;
    case 0x48:
switchD_00dfe268_caseD_48:
      if (((*(byte *)(*param_2 + 8) & 0xfb) == 0xb) &&
         (plVar20 = (long *)FUN_00de084c(param_2), (*(byte *)(*plVar20 + 8) & 0xfb) == 0xb))
      goto LAB_00dfed40;
      goto switchD_00dfe268_caseD_1e;
    case 0x4e:
switchD_00dfe268_caseD_4e:
      lVar17 = FUN_00dfdf94(param_1,param_2);
      return lVar17;
    case 0x50:
      uVar21 = FUN_00de084c(param_2);
      uVar22 = FUN_007a21f8(param_2,1);
      uVar23 = FUN_007a21f8(param_2,2);
      lVar17 = FUN_00e0dbe4(param_1,param_2,uVar21,uVar22,uVar23);
      return lVar17;
    }
  }
  plVar20 = (long *)FUN_00ed166c(uVar25);
  if (plVar20 != (long *)0x0) {
LAB_00dfed40:
    lVar17 = FUN_00dff4d4(param_1,plVar20,iVar1);
    return lVar17;
  }
switchD_00dfe268_caseD_1e:
  lVar17 = FUN_00dea4e4(param_1,param_2);
  return lVar17;
LAB_00dfeefc:
  local_a0 = (long **)FUN_00dff4d4(param_1,local_88,iVar1);
  FUN_00be1d30(&local_60);
LAB_00dfef1c:
  lVar17 = FUN_00df65d8(param_1,&local_60,0);
  goto LAB_00dfef2c;
LAB_00dfef48:
  local_a0 = (long **)FUN_00dff4d4(param_1,local_88,iVar1);
  FUN_00be1d30(&local_60);
LAB_00dfef68:
  lVar17 = FUN_00e04d54(param_1,&local_60,0,0);
LAB_00dfef2c:
  if (local_60 == auStack_50) {
    return lVar17;
  }
  free(local_60);
  return lVar17;
}

