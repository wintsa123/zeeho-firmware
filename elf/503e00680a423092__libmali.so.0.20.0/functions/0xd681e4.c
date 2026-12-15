// 功能：功能未能确认；可见对 memmove、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00d681e4
// address: 0xd681e4
// body: available
// range: 0xd681e4-0xd6a29b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_00d681e4(undefined8 *param_1,long param_2,long param_3)

{
  int iVar1;
  long *****ppppplVar2;
  long *****ppppplVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  long *plVar7;
  bool bVar8;
  char cVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long ******pppppplVar13;
  long ******pppppplVar14;
  long ******pppppplVar15;
  int *piVar16;
  long *******ppppppplVar17;
  uint uVar18;
  long ******pppppplVar19;
  int *piVar20;
  long *******ppppppplVar21;
  int iVar22;
  long *******ppppppplVar23;
  long *******ppppppplVar24;
  long *******ppppppplVar25;
  uint uVar26;
  ulong uVar27;
  long *plVar28;
  int *piVar29;
  undefined8 *puVar30;
  long ******pppppplVar31;
  long *****ppppplVar32;
  int iVar33;
  undefined8 *puVar34;
  int *piVar35;
  int *piVar36;
  size_t __n;
  long lVar37;
  long *******ppppppplVar38;
  long *****ppppplVar39;
  long *******unaff_x27;
  ulong uVar40;
  long *******unaff_x28;
  undefined1 auVar41 [16];
  long *******local_290;
  long *local_280;
  long *local_278;
  int local_208;
  int iStack_204;
  char local_200;
  int local_1f8;
  int iStack_1f4;
  char local_1f0;
  long ******local_1e8;
  long ******pppppplStack_1e0;
  long ******local_1d8;
  long ******pppppplStack_1d0;
  long *******local_1c8;
  long *******ppppppplStack_1c0;
  long *******local_1b8;
  long *******ppppppplStack_1b0;
  long *******local_1a8;
  long *******local_1a0;
  long ******local_198;
  long ******local_190;
  long *******local_188;
  int local_180;
  undefined4 local_17c;
  uint local_178;
  long ******local_170;
  int local_168;
  int local_164;
  uint local_160;
  long *local_158;
  long *local_150;
  undefined8 local_148;
  long *local_140;
  long *local_138;
  undefined8 local_130;
  long *******local_128;
  undefined8 local_120;
  uint local_118;
  long *******local_110;
  long *******local_108;
  long *******local_100;
  long *******local_f8;
  long *******local_f0;
  long *******local_e8;
  long *******local_e0;
  long *******local_d8;
  long *******local_d0;
  long **local_c8;
  long *******local_c0;
  long *******ppppppplStack_b8;
  long *******local_b0;
  long **local_a8;
  long *local_a0;
  long *local_98;
  long *local_90;
  long *******local_80;
  long *******local_78;
  long *******local_70;
  long *******local_68;
  long **local_60;
  long local_58;
  undefined8 local_50;
  long *local_48;
  int local_40;
  undefined4 local_3c;
  uint local_38;
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  local_50 = *(undefined8 *)(param_2 + 8);
  local_30 = auStack_20;
  local_38 = 0;
  local_48 = (long *)0x0;
  local_40 = 0;
  local_3c = 0;
  local_28 = 0;
  local_24 = 4;
  local_58 = param_2;
  FUN_00d6802c();
  local_178 = 0;
  local_188 = (long *******)0x0;
  local_180 = 0;
  local_17c = 0;
  local_160 = 0;
  local_170 = (long ******)0x0;
  local_168 = 0;
  local_164 = 0;
  local_158 = (long *)0x0;
  local_150 = (long *)0x0;
  local_148 = 0;
  local_140 = (long *)0x0;
  local_138 = (long *)0x0;
  local_130 = 0;
  if (local_40 == 0) {
    local_280 = local_48 + (ulong)local_38 * 4;
    local_278 = local_280;
  }
  else {
    local_278 = local_48 + (ulong)local_38 * 4;
    if (local_48 == local_278) {
      local_280 = local_278;
    }
    else if ((*local_48 == -8) || (local_280 = local_48, *local_48 == -0x10)) {
      plVar28 = local_48 + 4;
      do {
        local_280 = plVar28;
        if (local_278 == local_280) break;
        plVar28 = local_280 + 4;
      } while ((*local_280 == -8) || (*local_280 == -0x10));
    }
  }
  plVar28 = local_280;
  local_280 = local_150;
joined_r0x00d68300:
  local_150 = local_280;
  if (local_278 != plVar28) {
    lVar10 = plVar28[1];
    lVar37 = 0;
    uVar27 = 0;
    ppppppplVar25 = (long *******)*plVar28;
    uVar18 = (int)(plVar28[2] - lVar10 >> 3) * -0x49249249;
    if (uVar18 != 0) {
      do {
        puVar34 = *(undefined8 **)(lVar10 + lVar37 + 8);
        uVar26 = (uint)uVar27;
        for (puVar30 = *(undefined8 **)(lVar10 + lVar37); puVar30 != puVar34; puVar30 = puVar30 + 3)
        {
          while( true ) {
            ppppppplVar17 = (long *******)*puVar30;
            unaff_x27 = (long *******)((ulong)unaff_x27 & 0xffffffff00000000 | uVar27);
            if ((ppppppplVar25 == ppppppplVar17) && (uVar26 == *(uint *)(puVar30 + 1))) break;
            ppppppplVar38 =
                 (long *******)(puVar30[1] & 0xffffffff00000000 | (ulong)*(uint *)(puVar30 + 1));
            cVar9 = FUN_00d652c0(&local_188,ppppppplVar17,ppppppplVar38,ppppppplVar25,unaff_x27,0);
            if (cVar9 != '\0') {
              local_60 = (long **)((ulong)local_60 & 0xffffffffffffff00);
              local_80 = ppppppplVar17;
              local_78 = ppppppplVar38;
              local_70 = ppppppplVar25;
              local_68 = unaff_x27;
              FUN_00d61ae8(&local_158,&local_80);
            }
            ppppppplVar17 = (long *******)*puVar30;
            unaff_x28 = (long *******)((ulong)unaff_x28 & 0xffffffff00000000 | uVar27);
            if (ppppppplVar25 != ppppppplVar17 || *(uint *)(puVar30 + 1) != uVar26) {
              ppppppplVar38 =
                   (long *******)(puVar30[1] & 0xffffffff00000000 | (ulong)*(uint *)(puVar30 + 1));
              cVar9 = FUN_00d652c0(&local_188,ppppppplVar25,unaff_x28,ppppppplVar17,ppppppplVar38,3)
              ;
              if (cVar9 != '\0') {
                local_60 = (long **)CONCAT71(local_60._1_7_,3);
                local_80 = ppppppplVar25;
                local_78 = unaff_x28;
                local_70 = ppppppplVar17;
                local_68 = ppppppplVar38;
                FUN_00d61ae8(&local_158,&local_80);
              }
            }
            puVar30 = puVar30 + 3;
            if (puVar34 == puVar30) goto LAB_00d68424;
          }
          unaff_x28 = (long *******)((ulong)unaff_x28 & 0xffffffff00000000);
        }
LAB_00d68424:
        uVar27 = (ulong)(uVar26 + 1);
        lVar37 = lVar37 + 0x38;
        if (uVar18 == uVar26 + 1) break;
        lVar10 = plVar28[1];
      } while( true );
    }
    plVar11 = plVar28 + 4;
    do {
      plVar28 = plVar11;
      local_280 = local_150;
      if (local_278 == plVar28) break;
      plVar11 = plVar28 + 4;
    } while ((*plVar28 == -8) || (*plVar28 == -0x10));
    goto joined_r0x00d68300;
  }
  if (local_158 != local_280) {
    plVar28 = local_158;
LAB_00d68530:
    do {
      local_198 = (long ******)*plVar28;
      local_190 = (long ******)plVar28[1];
      local_1a8 = (long *******)0x0;
      local_128 = (long *******)plVar28[2];
      local_120 = plVar28[3];
      if (local_38 != 0) {
        uVar27 = (ulong)(((uint)((ulong)local_128 >> 4) & 0xfffffff ^ (uint)local_128 >> 9) &
                        local_38 - 1);
        if (local_128 == (long *******)local_48[uVar27 * 4]) {
LAB_00d68584:
          plVar11 = local_48 + uVar27 * 4;
          local_1a8 = (long *******)0x0;
          if ((plVar11 != local_48 + (ulong)local_38 * 4) &&
             ((uint)local_120 < (uint)((int)(plVar11[2] - plVar11[1] >> 3) * -0x49249249))) {
            local_1a8 = (long *******)(plVar11[1] + (local_120 & 0xffffffff) * 0x38);
          }
        }
        else if ((long ******)local_48[uVar27 * 4] != (long ******)0xfffffffffffffff8) {
          iVar33 = 1;
          do {
            uVar18 = (int)uVar27 + iVar33;
            iVar33 = iVar33 + 1;
            uVar27 = (ulong)(uVar18 & local_38 - 1);
            if (local_128 == (long *******)local_48[uVar27 * 4]) goto LAB_00d68584;
          } while ((long ******)local_48[uVar27 * 4] != (long ******)0xfffffffffffffff8);
          local_1a8 = (long *******)0x0;
        }
      }
      FUN_00d62128(&local_110,&local_48,local_198,(ulong)local_190 & 0xffffffff);
      FUN_00d62128(&local_f8,&local_48,local_128,local_120 & 0xffffffff);
      if (((char)local_100 != '\0') && ((char)local_e8 != '\0')) {
        local_1e8 = (long ******)local_110;
        pppppplStack_1e0 = (long ******)local_108;
        local_1d8 = (long ******)local_f8;
        pppppplStack_1d0 = (long ******)local_f0;
        cVar9 = FUN_00d639d8(&local_170,&local_1e8,&local_80);
        if (cVar9 == '\0') {
          iVar33 = local_168 + 1;
          if ((uint)(iVar33 * 4) < local_160 * 3) {
            uVar18 = local_160;
            if ((local_160 - local_164) - iVar33 <= local_160 >> 3) goto LAB_00d68a2c;
            local_168 = iVar33;
            if (*local_80 == (long ******)0xfffffffffffffff8) goto LAB_00d68a64;
LAB_00d689b0:
            local_164 = local_164 + -1;
          }
          else {
            uVar18 = local_160 * 2;
LAB_00d68a2c:
            FUN_00d65c3c(&local_170,uVar18);
            FUN_00d639d8(&local_170,&local_1e8,&local_80);
            local_168 = local_168 + 1;
            if (*local_80 != (long ******)0xfffffffffffffff8) goto LAB_00d689b0;
LAB_00d68a64:
            if (*(int *)(local_80 + 1) != -1) goto LAB_00d689b0;
          }
          *local_80 = local_1e8;
          local_80[1] = pppppplStack_1e0;
          local_80[2] = (long ******)0x0;
          *(undefined4 *)(local_80 + 3) = 0;
          *(undefined4 *)((long)local_80 + 0x1c) = 0;
          *(undefined4 *)(local_80 + 4) = 0;
        }
        ppppppplVar25 = local_80;
        ppppppplVar17 = local_80 + 2;
        cVar9 = FUN_00d64788(ppppppplVar17,&local_1d8,&local_80);
        if (cVar9 == '\0') {
          uVar18 = *(uint *)(ppppppplVar25 + 4);
          iVar33 = *(int *)(ppppppplVar25 + 3) + 1;
          if ((uint)(iVar33 * 4) < uVar18 * 3) {
            if ((uVar18 - *(int *)((long)ppppppplVar25 + 0x1c)) - iVar33 <= uVar18 >> 3)
            goto LAB_00d689e4;
            *(int *)(ppppppplVar25 + 3) = iVar33;
            if (*local_80 == (long ******)0xfffffffffffffff8) goto LAB_00d68a18;
LAB_00d687fc:
            *(int *)((long)ppppppplVar25 + 0x1c) = *(int *)((long)ppppppplVar25 + 0x1c) + -1;
          }
          else {
            uVar18 = uVar18 * 2;
LAB_00d689e4:
            FUN_00d65e18(ppppppplVar17,uVar18);
            FUN_00d64788(ppppppplVar17,&local_1d8,&local_80);
            *(int *)(ppppppplVar25 + 3) = *(int *)(ppppppplVar25 + 3) + 1;
            if (*local_80 != (long ******)0xfffffffffffffff8) goto LAB_00d687fc;
LAB_00d68a18:
            if (*(int *)(local_80 + 1) != -1) goto LAB_00d687fc;
          }
          *local_80 = local_1d8;
          local_80[1] = pppppplStack_1d0;
          FUN_00d65508(local_110,local_108,local_f8,local_f0,1,&local_188,&local_140);
          FUN_00d638b8(&local_a0,&local_188,local_110,local_108);
          plVar12 = local_90;
          plVar7 = local_98;
          plVar11 = local_a0;
LAB_00d68854:
          if (plVar12 != plVar11) {
            lVar37 = *plVar11;
            lVar10 = plVar11[1];
            uVar18 = (uint)plVar11[2];
            if ((plVar11[2] & 1U) != 0) {
              FUN_00d65508(lVar37,lVar10,local_f8,local_f0,2,&local_188,&local_140);
              uVar18 = (uint)plVar11[2];
            }
            if ((uVar18 >> 3 & 1) != 0) {
              FUN_00d65508(lVar37,lVar10,local_f8,local_f0,5,&local_188,&local_140);
              uVar18 = (uint)plVar11[2];
            }
            if ((uVar18 >> 4 & 1) != 0) {
              FUN_00d65508(lVar37,lVar10,local_f8,local_f0,6,&local_188,&local_140);
            }
            plVar11 = plVar11 + 3;
            while (plVar7 != plVar11) {
              if (*plVar11 == -8) {
                if ((int)plVar11[1] != -1) break;
                plVar11 = plVar11 + 3;
              }
              else {
                if ((*plVar11 != -0x10) || ((int)plVar11[1] != -2)) break;
                plVar11 = plVar11 + 3;
              }
            }
            goto LAB_00d68854;
          }
        }
      }
      local_e0 = (long *******)&local_1a8;
      local_d8 = &local_198;
      local_d0 = (long *******)&local_188;
      local_c8 = &local_140;
      local_c0 = (long *******)&local_1a8;
      ppppppplStack_b8 = &local_198;
      local_b0 = (long *******)&local_188;
      local_a8 = &local_140;
      local_80 = &local_170;
      local_78 = (long *******)&local_128;
      local_70 = &local_198;
      local_68 = (long *******)&local_188;
      local_60 = &local_140;
      switch((char)plVar28[4]) {
      case '\0':
        FUN_00d65998(&local_c0);
        FUN_00d65934(&local_e0,4);
        FUN_00d657b4(&local_80,2);
        break;
      case '\x01':
        FUN_00d65998(&local_c0);
        FUN_00d65934(&local_e0,3);
        break;
      case '\x02':
        FUN_00d65998(&local_c0);
        FUN_00d65934(&local_e0,4);
        break;
      case '\x03':
        FUN_00d65934(&local_e0,3);
        FUN_00d657b4(&local_80,5);
        break;
      case '\x04':
        FUN_00d65934(&local_e0,4);
        FUN_00d657b4(&local_80,6);
        break;
      case '\x05':
        FUN_00d65934(&local_e0,3);
        break;
      case '\x06':
        FUN_00d65934(&local_e0,4);
      }
      uVar4 = local_130;
      plVar12 = local_138;
      plVar7 = local_140;
      plVar11 = local_158;
      plVar28 = plVar28 + 5;
    } while (local_280 != plVar28);
    bVar8 = local_140 != local_138;
    local_140 = local_158;
    local_158 = plVar7;
    local_150 = local_138;
    local_130 = local_148;
    local_148 = uVar4;
    local_138 = plVar11;
    if (bVar8) {
      local_280 = plVar12;
      plVar28 = plVar7;
      goto LAB_00d68530;
    }
  }
  local_118 = 0;
  local_128 = (long *******)0x0;
  local_120._0_4_ = 0;
  local_120._4_4_ = 0;
  local_110 = (long *******)0x0;
  local_108 = (long *******)0x0;
  local_100 = (long *******)0x0;
  local_f8 = (long *******)0x0;
  local_f0 = (long *******)0x0;
  local_e8 = (long *******)0x0;
  if (local_40 == 0) {
    plVar28 = local_48 + (ulong)local_38 * 4;
    plVar11 = plVar28;
  }
  else {
    plVar28 = local_48 + (ulong)local_38 * 4;
    if (local_48 == plVar28) {
      plVar11 = plVar28;
    }
    else if ((*local_48 == -8) || (plVar11 = local_48, *local_48 == -0x10)) {
      plVar7 = local_48 + 4;
      do {
        plVar11 = plVar7;
        if (plVar28 == plVar11) break;
        plVar7 = plVar11 + 4;
      } while ((*plVar11 == -8) || (*plVar11 == -0x10));
    }
  }
joined_r0x00d68b14:
  if (plVar11 != plVar28) {
    lVar37 = 0;
    iVar33 = 0;
    ppppppplVar25 = (long *******)*plVar11;
    iVar22 = (int)(plVar11[2] - plVar11[1] >> 3) * -0x49249249;
    if (iVar22 != 0) {
      do {
        local_78 = (long *******)CONCAT44(local_78._4_4_,iVar33);
        ppppppplStack_1c0 = local_78;
        uVar27 = *(ulong *)(plVar11[1] + lVar37 + 0x30);
        local_1c8 = ppppppplVar25;
        local_80 = ppppppplVar25;
        cVar9 = FUN_00d63ad8(&local_128,&local_1c8,&local_c0);
        if (cVar9 == '\0') {
          iVar1 = (uint)local_120 + 1;
          if ((uint)(iVar1 * 4) < local_118 * 3) {
            uVar18 = local_118;
            if ((local_118 - local_120._4_4_) - iVar1 <= local_118 >> 3) goto LAB_00d68df4;
            local_120._0_4_ = iVar1;
            if (*local_c0 == (long ******)0xfffffffffffffff8) goto LAB_00d68e28;
LAB_00d68c1c:
            local_120._4_4_ = local_120._4_4_ + -1;
          }
          else {
            uVar18 = local_118 * 2;
LAB_00d68df4:
            FUN_00d65f84(&local_128,uVar18);
            FUN_00d63ad8(&local_128,&local_1c8,&local_c0);
            local_120._0_4_ = (uint)local_120 + 1;
            if (*local_c0 != (long ******)0xfffffffffffffff8) goto LAB_00d68c1c;
LAB_00d68e28:
            if (*(int *)(local_c0 + 1) != -1) goto LAB_00d68c1c;
          }
          local_c0[2] = (long ******)0x0;
          pppppplVar31 = (long ******)0x0;
          *local_c0 = (long ******)local_1c8;
          local_c0[1] = (long ******)ppppppplStack_1c0;
        }
        else {
          pppppplVar31 = local_c0[2];
        }
        pppppplVar13 = (long ******)((ulong)pppppplVar31 | uVar27);
        if (pppppplVar13 != pppppplVar31) {
          local_c0[2] = pppppplVar13;
        }
        if (local_108 == local_100) {
          FUN_00d63d34(&local_110,&local_80);
        }
        else {
          if (local_108 != (long *******)0x0) {
            *local_108 = (long ******)local_80;
            local_108[1] = (long ******)local_78;
          }
          local_108 = local_108 + 2;
        }
        iVar33 = iVar33 + 1;
        lVar37 = lVar37 + 0x38;
      } while (iVar22 != iVar33);
    }
    plVar7 = plVar11 + 4;
    do {
      plVar12 = plVar7;
      plVar11 = plVar28;
      if (plVar12 == plVar28) break;
      plVar7 = plVar12 + 4;
    } while ((*plVar12 == -8) || (plVar11 = plVar12, *plVar12 == -0x10));
    goto joined_r0x00d68b14;
  }
  if (local_108 != local_110) {
    ppppppplVar25 = local_110;
    local_290 = local_108;
LAB_00d68cd0:
    do {
      local_198 = *ppppppplVar25;
      local_190 = ppppppplVar25[1];
      cVar9 = FUN_00d63ad8(&local_128,&local_198,&local_c0);
      ppppppplVar17 = local_f0;
      ppppppplVar38 = local_110;
      ppppppplVar24 = local_100;
      ppppppplVar21 = local_f8;
      if (((cVar9 != '\0') && (local_c0 != local_128 + (ulong)local_118 * 3)) &&
         (pppppplVar31 = local_c0[2], pppppplVar31 != (long ******)0x0)) {
        FUN_00d638b8(&local_80,&local_188,*ppppppplVar25,ppppppplVar25[1]);
        ppppppplVar24 = local_70;
        ppppppplVar38 = local_78;
        ppppppplVar17 = local_80;
joined_r0x00d68d3c:
        if (ppppppplVar24 != ppppppplVar17) {
          local_1a8 = (long *******)*ppppppplVar17;
          local_1a0 = (long *******)ppppppplVar17[1];
          local_c0 = local_1a8;
          ppppppplStack_b8 = local_1a0;
          cVar9 = FUN_00d63ad8(&local_128,&local_1a8,&local_e0);
          if (cVar9 == '\0') {
            iVar33 = (uint)local_120 + 1;
            if ((uint)(iVar33 * 4) < local_118 * 3) {
              uVar18 = local_118;
              if ((local_118 - local_120._4_4_) - iVar33 <= local_118 >> 3) goto LAB_00d68f98;
              local_120._0_4_ = iVar33;
              if (*local_e0 == (long ******)0xfffffffffffffff8) goto LAB_00d68fcc;
LAB_00d68f70:
              local_120._4_4_ = local_120._4_4_ + -1;
            }
            else {
              uVar18 = local_118 * 2;
LAB_00d68f98:
              FUN_00d65f84(&local_128,uVar18);
              FUN_00d63ad8(&local_128,&local_1a8,&local_e0);
              local_120._0_4_ = (uint)local_120 + 1;
              if (*local_e0 != (long ******)0xfffffffffffffff8) goto LAB_00d68f70;
LAB_00d68fcc:
              if (*(int *)(local_e0 + 1) != -1) goto LAB_00d68f70;
            }
            *local_e0 = (long ******)local_1a8;
            local_e0[1] = (long ******)local_1a0;
            pppppplVar13 = (long ******)0x0;
            local_e0[2] = (long ******)0x0;
          }
          else {
            pppppplVar13 = local_e0[2];
          }
          ppppppplVar21 = ppppppplVar17;
          if ((long ******)((ulong)pppppplVar13 | (ulong)pppppplVar31) != pppppplVar13) {
            local_e0[2] = (long ******)((ulong)pppppplVar13 | (ulong)pppppplVar31);
            if (local_f0 == local_e8) {
              FUN_00d63d34(&local_f8,&local_c0);
            }
            else {
              if (local_f0 != (long *******)0x0) {
                *local_f0 = (long ******)local_c0;
                local_f0[1] = (long ******)ppppppplStack_b8;
              }
              local_f0 = local_f0 + 2;
            }
          }
          do {
            while( true ) {
              ppppppplVar17 = ppppppplVar21 + 3;
              if (ppppppplVar38 == ppppppplVar17) goto joined_r0x00d68d3c;
              if (*ppppppplVar17 == (long ******)0xfffffffffffffff8) break;
              if ((*ppppppplVar17 != (long ******)0xfffffffffffffff0) ||
                 (ppppppplVar23 = ppppppplVar21 + 4, ppppppplVar21 = ppppppplVar17,
                 *(int *)ppppppplVar23 != -2)) goto joined_r0x00d68d3c;
            }
            ppppppplVar23 = ppppppplVar21 + 4;
            ppppppplVar21 = ppppppplVar17;
          } while (*(int *)ppppppplVar23 == -1);
          goto joined_r0x00d68d3c;
        }
        FUN_00d62128(&local_e0,&local_48,*ppppppplVar25,*(undefined4 *)(ppppppplVar25 + 1));
        ppppppplVar17 = local_f0;
        ppppppplVar38 = local_110;
        ppppppplVar24 = local_100;
        ppppppplVar21 = local_f8;
        if ((char)local_d0 != '\0') {
          while( true ) {
            local_1b8 = local_e0;
            ppppppplStack_1b0 = local_d8;
            lVar37 = FUN_00d66110(&local_128,&local_1b8);
            uVar27 = *(ulong *)(lVar37 + 0x10) | (ulong)pppppplVar31;
            if (*(ulong *)(lVar37 + 0x10) != uVar27) break;
            FUN_00d62128(&local_c0,&local_48,local_e0,(ulong)local_d8 & 0xffffffff);
            ppppppplVar17 = local_f0;
            ppppppplVar38 = local_110;
            ppppppplVar24 = local_100;
            ppppppplVar21 = local_f8;
            if ((char)local_b0 == '\0') goto joined_r0x00d68eec;
            if ((char)local_d0 == '\0') {
              local_d0 = (long *******)CONCAT71(local_d0._1_7_,1);
              local_e0 = local_c0;
              local_d8 = ppppppplStack_b8;
            }
            else {
              local_e0 = local_c0;
              local_d8 = ppppppplStack_b8;
            }
          }
          *(ulong *)(lVar37 + 0x10) = uVar27;
          if (local_f0 == local_e8) {
            FUN_00d63d34(&local_f8,&local_e0);
            ppppppplVar17 = local_f0;
            ppppppplVar38 = local_110;
            ppppppplVar24 = local_100;
            ppppppplVar21 = local_f8;
          }
          else {
            if (local_f0 != (long *******)0x0) {
              *local_f0 = (long ******)local_e0;
              local_f0[1] = (long ******)local_d8;
            }
            ppppppplVar17 = local_f0 + 2;
            ppppppplVar38 = local_110;
            ppppppplVar24 = local_100;
            ppppppplVar21 = local_f8;
          }
        }
      }
joined_r0x00d68eec:
      ppppppplVar25 = ppppppplVar25 + 2;
      local_110 = ppppppplVar38;
      local_100 = ppppppplVar24;
      local_f8 = ppppppplVar21;
      local_f0 = ppppppplVar17;
    } while (local_290 != ppppppplVar25);
    local_110 = ppppppplVar21;
    local_108 = ppppppplVar17;
    local_100 = local_e8;
    local_f8 = ppppppplVar38;
    local_f0 = ppppppplVar38;
    local_e8 = ppppppplVar24;
    if (ppppppplVar21 != ppppppplVar17) {
      ppppppplVar25 = ppppppplVar21;
      local_290 = ppppppplVar17;
      goto LAB_00d68cd0;
    }
  }
  ppppppplVar25 = local_108;
  if (local_f8 != (long *******)0x0) {
    operator_delete(local_f8);
    ppppppplVar25 = local_110;
  }
  if (ppppppplVar25 != (long *******)0x0) {
    operator_delete(ppppppplVar25);
  }
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  param_1[6] = param_1 + 8;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 8;
  param_1[0x20] = param_1 + 0x22;
  *(undefined4 *)(param_1 + 0x21) = 0;
  *(undefined4 *)((long)param_1 + 0x10c) = 8;
  if ((uint)local_120 == 0) {
    ppppppplVar25 = local_128 + (ulong)local_118 * 3;
    ppppppplVar17 = ppppppplVar25;
    ppppppplVar38 = ppppppplVar25;
  }
  else {
    local_c0 = local_128;
    ppppppplStack_b8 = local_128 + (ulong)local_118 * 3;
    FUN_00d63bd8(&local_c0);
    ppppppplVar25 = local_128 + (ulong)local_118 * 3;
    ppppppplVar17 = local_c0;
    ppppppplVar38 = ppppppplStack_b8;
  }
joined_r0x00d690dc:
  if (ppppppplVar25 != ppppppplVar17) {
    local_e0 = (long *******)*ppppppplVar17;
    uVar18 = *(uint *)(param_1 + 5);
    iVar33 = *(int *)(ppppppplVar17 + 1);
    lVar37 = param_1[3];
    if (uVar18 == 0) {
LAB_00d69b9c:
      uVar18 = uVar18 * 2;
LAB_00d69ba0:
      FUN_00d661e8(param_1 + 3,uVar18);
      FUN_00d63c88(param_1 + 3,&local_e0,&local_c0);
      iVar22 = *(int *)(param_1 + 4) + 1;
      ppppppplVar21 = local_c0;
LAB_00d691a0:
      *(int *)(param_1 + 4) = iVar22;
      if (*ppppppplVar21 != (long ******)0xfffffffffffffff8) {
        *(int *)((long)param_1 + 0x24) = *(int *)((long)param_1 + 0x24) + -1;
      }
      *ppppppplVar21 = (long ******)local_e0;
      ppppppplVar21[1] = (long ******)0x0;
    }
    else {
      uVar27 = (ulong)(((uint)((ulong)local_e0 >> 4) & 0xfffffff ^ (uint)local_e0 >> 9) & uVar18 - 1
                      );
      ppppppplVar24 = (long *******)(lVar37 + uVar27 * 0x10);
      ppppppplVar23 = *(long ********)(lVar37 + uVar27 * 0x10);
      ppppppplVar21 = ppppppplVar24;
      if (local_e0 != ppppppplVar23) {
        if (ppppppplVar23 != (long *******)&DAT_fffffffffffffff8) {
          iVar22 = 1;
          ppppppplVar24 = (long *******)0x0;
          do {
            if ((ppppppplVar24 == (long *******)0x0) &&
               (ppppppplVar23 == (long *******)&DAT_fffffffffffffff0)) {
              ppppppplVar24 = ppppppplVar21;
            }
            uVar26 = (int)uVar27 + iVar22;
            iVar22 = iVar22 + 1;
            uVar27 = (ulong)(uVar26 & uVar18 - 1);
            ppppppplVar21 = (long *******)(lVar37 + uVar27 * 0x10);
            ppppppplVar23 = *(long ********)(lVar37 + uVar27 * 0x10);
            if (local_e0 == ppppppplVar23) goto LAB_00d6911c;
          } while (ppppppplVar23 != (long *******)&DAT_fffffffffffffff8);
          if (ppppppplVar24 == (long *******)0x0) {
            ppppppplVar24 = ppppppplVar21;
          }
        }
        iVar22 = *(int *)(param_1 + 4) + 1;
        if (uVar18 * 3 <= (uint)(iVar22 * 4)) goto LAB_00d69b9c;
        ppppppplVar21 = ppppppplVar24;
        if ((uVar18 - *(int *)((long)param_1 + 0x24)) - iVar22 <= uVar18 >> 3) goto LAB_00d69ba0;
        goto LAB_00d691a0;
      }
    }
LAB_00d6911c:
    ppppppplVar24 = ppppppplVar17;
    if (iVar33 == 0) {
      ppppppplVar21[1] = (long ******)((ulong)ppppppplVar21[1] | (ulong)ppppppplVar17[2]);
    }
    do {
      while( true ) {
        ppppppplVar17 = ppppppplVar24 + 3;
        if (ppppppplVar38 == ppppppplVar17) goto joined_r0x00d690dc;
        if (*ppppppplVar17 == (long ******)0xfffffffffffffff8) break;
        if ((*ppppppplVar17 != (long ******)0xfffffffffffffff0) ||
           (ppppppplVar21 = ppppppplVar24 + 4, ppppppplVar24 = ppppppplVar17,
           *(int *)ppppppplVar21 != -2)) goto joined_r0x00d690dc;
      }
      ppppppplVar21 = ppppppplVar24 + 4;
      ppppppplVar24 = ppppppplVar17;
    } while (*(int *)ppppppplVar21 == -1);
    goto joined_r0x00d690dc;
  }
  if ((uint)local_120 == 0) {
    ppppppplVar25 = local_128 + (ulong)local_118 * 3;
    ppppppplVar17 = ppppppplVar25;
    ppppppplVar38 = ppppppplVar25;
  }
  else {
    ppppppplStack_b8 = local_128 + (ulong)local_118 * 3;
    local_c0 = local_128;
    FUN_00d63bd8(&local_c0);
    ppppppplVar25 = local_128 + (ulong)local_118 * 3;
    ppppppplVar17 = local_c0;
    ppppppplVar38 = ppppppplStack_b8;
  }
joined_r0x00d69210:
  if (ppppppplVar25 != ppppppplVar17) {
    FUN_00d61c30(&local_e0,*ppppppplVar17,*(undefined4 *)(ppppppplVar17 + 1),&local_30);
    ppppppplVar24 = ppppppplVar17;
    if (((char)local_d8 != '\0') &&
       (ppppppplVar17 = (long *******)FUN_00e565a4(ppppppplVar17[2]),
       ppppppplVar17 != (long *******)0x0)) {
      uVar18 = *(uint *)(param_1 + 0x21);
      local_c0 = local_e0;
      ppppppplStack_b8 = ppppppplVar17;
      if (*(uint *)((long)param_1 + 0x10c) <= uVar18) {
        FUN_00ffe354(param_1 + 0x20,param_1 + 0x22,0,0x10);
        uVar18 = *(uint *)(param_1 + 0x21);
      }
      puVar30 = (undefined8 *)(param_1[0x20] + (ulong)uVar18 * 0x10);
      *puVar30 = local_c0;
      puVar30[1] = ppppppplStack_b8;
      *(int *)(param_1 + 0x21) = *(int *)(param_1 + 0x21) + 1;
    }
    do {
      while( true ) {
        ppppppplVar17 = ppppppplVar24 + 3;
        if (ppppppplVar38 == ppppppplVar17) goto joined_r0x00d69210;
        if (*ppppppplVar17 == (long ******)0xfffffffffffffff8) break;
        if ((*ppppppplVar17 != (long ******)0xfffffffffffffff0) ||
           (ppppppplVar21 = ppppppplVar24 + 4, ppppppplVar24 = ppppppplVar17,
           *(int *)ppppppplVar21 != -2)) goto joined_r0x00d69210;
      }
      ppppppplVar21 = ppppppplVar24 + 4;
      ppppppplVar24 = ppppppplVar17;
    } while (*(int *)ppppppplVar21 == -1);
    goto joined_r0x00d69210;
  }
  if (local_180 == 0) {
    ppppppplVar25 = local_188 + (ulong)local_178 * 5;
    ppppppplVar38 = ppppppplVar25;
    ppppppplVar17 = ppppppplVar25;
  }
  else {
    ppppppplStack_b8 = local_188 + (ulong)local_178 * 5;
    local_c0 = local_188;
    FUN_00d63c30(&local_c0);
    ppppppplVar25 = local_188 + (ulong)local_178 * 5;
    ppppppplVar38 = ppppppplStack_b8;
    ppppppplVar17 = local_c0;
  }
joined_r0x00d69304:
  if (ppppppplVar25 != ppppppplVar17) {
    ppppppplVar24 = ppppppplVar17;
    if (*(int *)(ppppppplVar17 + 1) == 0) {
      local_e0 = (long *******)*ppppppplVar17;
      cVar9 = FUN_00d61754(param_1,&local_e0,&local_c0);
      if (cVar9 == '\0') {
        uVar18 = *(uint *)(param_1 + 2);
        iVar33 = *(int *)(param_1 + 1) + 1;
        if ((uint)(iVar33 * 4) < uVar18 * 3) {
          if ((uVar18 - *(int *)((long)param_1 + 0xc)) - iVar33 <= uVar18 >> 3) goto LAB_00d6a1b8;
        }
        else {
          uVar18 = uVar18 * 2;
LAB_00d6a1b8:
          FUN_00d6288c(param_1,uVar18);
          FUN_00d61754(param_1,&local_e0,&local_c0);
          iVar33 = *(int *)(param_1 + 1) + 1;
        }
        *(int *)(param_1 + 1) = iVar33;
        if (*local_c0 == (long ******)0xfffffffffffffff8) {
          *local_c0 = (long ******)local_e0;
        }
        else {
          *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
          *local_c0 = (long ******)local_e0;
        }
        local_c0[1] = (long ******)0x0;
        pppppplVar31 = (long ******)0x0;
        local_c0[2] = (long ******)0x0;
        local_c0[3] = (long ******)0x0;
      }
      else {
        pppppplVar31 = local_c0[2];
      }
      ppppppplVar21 = local_c0;
      iVar33 = (uint)local_120;
      if (*(int *)(ppppppplVar17 + 3) == 0) {
        pppppplVar13 = ppppppplVar17[2] + (ulong)*(uint *)(ppppppplVar17 + 4) * 3;
        pppppplVar14 = pppppplVar13;
      }
      else {
        pppppplVar19 = ppppppplVar17[2];
        pppppplVar13 = pppppplVar19 + (ulong)*(uint *)(ppppppplVar17 + 4) * 3;
        pppppplVar14 = pppppplVar19;
        if (pppppplVar19 != pppppplVar13) {
          ppppplVar39 = *pppppplVar19;
          do {
            pppppplVar14 = pppppplVar19;
            if (ppppplVar39 == (long *****)0xfffffffffffffff8) {
              if (*(int *)(pppppplVar19 + 1) != -1) break;
            }
            else if ((ppppplVar39 != (long *****)0xfffffffffffffff0) ||
                    (*(int *)(pppppplVar19 + 1) != -2)) break;
            pppppplVar14 = pppppplVar19 + 3;
            if (pppppplVar13 == pppppplVar19 + 3) break;
            pppppplVar19 = pppppplVar19 + 3;
            ppppplVar39 = *pppppplVar19;
          } while( true );
        }
      }
joined_r0x00d69394:
      local_120._0_4_ = iVar33;
      if (pppppplVar13 != pppppplVar14) {
        pppppplVar19 = pppppplVar14;
        if (*(int *)(pppppplVar14 + 1) == 0) {
          ppppppplVar17 = ppppppplVar21 + 1;
          ppppplVar39 = *pppppplVar14;
          if (ppppppplVar21[3] == pppppplVar31) {
            pppppplVar14 = ppppppplVar21[1];
            __n = (long)pppppplVar31 - (long)pppppplVar14;
            uVar27 = (long)__n >> 4;
            if (uVar27 == 0) {
              uVar40 = 0x10;
LAB_00d69b10:
              pppppplVar15 = operator_new(uVar40);
              pppppplVar14 = ppppppplVar21[1];
              __n = (long)ppppppplVar21[2] - (long)pppppplVar14;
            }
            else {
              uVar6 = uVar27 * 2;
              uVar40 = 0xfffffffffffffff0;
              if ((uVar6 < uVar27) || (0xfffffffffffffff < uVar6)) goto LAB_00d69b10;
              uVar40 = uVar27 << 5;
              pppppplVar15 = (long ******)0x0;
              if (uVar6 != 0) goto LAB_00d69b10;
            }
            if ((long)pppppplVar15 + __n != 0) {
              *(long ******)((long)pppppplVar15 + __n) = ppppplVar39;
              *(undefined8 *)((long)pppppplVar15 + __n + 8) = 0x7fffffffffffffff;
              pppppplVar14 = *ppppppplVar17;
              __n = (long)ppppppplVar21[2] - (long)pppppplVar14;
            }
            if ((long)__n >> 4 != 0) {
              pppppplVar15 = memmove(pppppplVar15,pppppplVar14,__n);
              pppppplVar14 = *ppppppplVar17;
            }
            pppppplVar31 = (long ******)((long)pppppplVar15 + __n + 0x10);
            if (pppppplVar14 != (long ******)0x0) {
              operator_delete(pppppplVar14);
            }
            *ppppppplVar17 = pppppplVar15;
            ppppppplVar21[2] = pppppplVar31;
            ppppppplVar21[3] = (long ******)((long)pppppplVar15 + uVar40);
          }
          else {
            if (pppppplVar31 == (long ******)0x0) {
              pppppplVar31 = (long ******)0x0;
            }
            else {
              *pppppplVar31 = ppppplVar39;
              pppppplVar31[1] = (long *****)0x7fffffffffffffff;
              pppppplVar31 = ppppppplVar21[2];
            }
            pppppplVar31 = pppppplVar31 + 2;
            ppppppplVar21[2] = pppppplVar31;
          }
        }
        do {
          while( true ) {
            pppppplVar14 = pppppplVar19 + 3;
            iVar33 = (uint)local_120;
            if (pppppplVar13 == pppppplVar14) goto joined_r0x00d69394;
            if (*pppppplVar14 == (long *****)0xfffffffffffffff8) break;
            if (*pppppplVar14 != (long *****)0xfffffffffffffff0) goto joined_r0x00d69394;
            pppppplVar15 = pppppplVar19 + 4;
            pppppplVar19 = pppppplVar14;
            if (*(int *)pppppplVar15 != -2) goto joined_r0x00d69394;
          }
          pppppplVar15 = pppppplVar19 + 4;
          pppppplVar19 = pppppplVar14;
        } while (*(int *)pppppplVar15 == -1);
        goto joined_r0x00d69394;
      }
      pppppplVar13 = ppppppplVar21[1];
      if (pppppplVar13 != pppppplVar31) {
        FUN_00d61ed0(pppppplVar13,pppppplVar31,
                     (0x3f - LZCOUNT((long)pppppplVar31 - (long)pppppplVar13 >> 4)) * 2);
        if ((long)pppppplVar31 - (long)pppppplVar13 < 0x110) {
          FUN_00d61a44(pppppplVar13,pppppplVar31);
        }
        else {
          pppppplVar19 = pppppplVar13 + 0x20;
          FUN_00d61a44(pppppplVar13,pppppplVar19);
          for (; pppppplVar19 != pppppplVar31; pppppplVar19 = pppppplVar19 + 2) {
            FUN_00d61a04(pppppplVar19);
          }
        }
      }
    }
    do {
      while( true ) {
        ppppppplVar17 = ppppppplVar24 + 5;
        if (ppppppplVar38 == ppppppplVar17) goto joined_r0x00d69304;
        if (*ppppppplVar17 == (long ******)0xfffffffffffffff8) break;
        if ((*ppppppplVar17 != (long ******)0xfffffffffffffff0) ||
           (ppppppplVar21 = ppppppplVar24 + 6, ppppppplVar24 = ppppppplVar17,
           *(int *)ppppppplVar21 != -2)) goto joined_r0x00d69304;
      }
      ppppppplVar21 = ppppppplVar24 + 6;
      ppppppplVar24 = ppppppplVar17;
    } while (*(int *)ppppppplVar21 == -1);
    goto joined_r0x00d69304;
  }
  if ((*(ushort *)(param_3 + 0x12) & 1) == 0) {
    ppppppplVar25 = *(long ********)(param_3 + 0x58);
    ppppppplVar17 = ppppppplVar25;
  }
  else {
    FUN_00ec527c(param_3);
    ppppppplVar25 = *(long ********)(param_3 + 0x58);
    ppppppplVar17 = ppppppplVar25;
    if ((*(ushort *)(param_3 + 0x12) & 1) != 0) {
      FUN_00ec527c(param_3);
      ppppppplVar17 = *(long ********)(param_3 + 0x58);
    }
  }
  ppppppplVar17 = ppppppplVar17 + *(long *)(param_3 + 0x60) * 5;
  if (ppppppplVar25 != ppppppplVar17) {
    do {
      while( true ) {
        local_c0 = ppppppplVar25;
        cVar9 = FUN_00d635f0(&local_30,&local_c0);
        if (cVar9 != '\0') break;
        ppppppplVar25 = ppppppplVar25 + 5;
        if (ppppppplVar17 == ppppppplVar25) goto LAB_00d6953c;
      }
      local_c0 = (long *******)(ulong)(*(int *)(ppppppplVar25 + 4) + 1);
      ppppppplVar25 = ppppppplVar25 + 5;
      ppppppplStack_b8 = (long *******)0x0;
      local_b0 = (long *******)0x0;
      FUN_00d63748(param_1 + 6,&local_c0);
    } while (ppppppplVar17 != ppppppplVar25);
  }
LAB_00d6953c:
  local_d0 = (long *******)((ulong)local_d0 & 0xffffffff00000000);
  local_e0 = (long *******)0x0;
  local_d8 = (long *******)0x0;
  if (local_180 != 0) {
    local_c0 = local_188;
    ppppppplStack_b8 = local_188 + (ulong)local_178 * 5;
    FUN_00d63c30();
    local_f8 = local_c0;
    ppppppplVar25 = local_188 + (ulong)local_178 * 5;
    local_f0 = ppppppplStack_b8;
    if (ppppppplVar25 != local_c0) {
      do {
        ppppppplVar17 = local_f8;
        FUN_00d61c30(&local_208,*local_f8,*(undefined4 *)(local_f8 + 1),&local_30);
        if (local_200 != '\0') {
          auVar41 = FUN_00d63564(ppppppplVar17 + 2);
          pppppplVar31 = auVar41._0_8_;
          uVar18 = *(uint *)(ppppppplVar17 + 4);
          pppppplVar13 = ppppppplVar17[2];
LAB_00d69ea4:
          if (pppppplVar13 + (ulong)uVar18 * 3 != pppppplVar31) {
            FUN_00d61c30(&local_1f8,*pppppplVar31,*(undefined4 *)(pppppplVar31 + 1),&local_30);
            if (local_1f0 == '\0') {
              local_c0 = (long *******)*pppppplVar31;
              ppppppplStack_b8 = (long *******)pppppplVar31[1];
              ppppplVar39 = pppppplVar31[2];
              if (((ulong)ppppplVar39 & 5) != 0) {
                lVar37 = FUN_00d62718(&local_e0,&local_c0);
                local_110 = (long *******)CONCAT44(iStack_204,local_208);
                local_108 = (long *******)CONCAT44(local_108._4_4_,ppppppplStack_b8._0_4_);
                uVar26 = *(uint *)(lVar37 + 0x10);
                if (*(uint *)(lVar37 + 0x14) <= uVar26) {
                  FUN_00ffe354(lVar37 + 8,lVar37 + 0x18,0,0xc);
                  uVar26 = *(uint *)(lVar37 + 0x10);
                }
                lVar10 = *(long *)(lVar37 + 8);
                *(long ********)(lVar10 + (ulong)uVar26 * 0xc) = local_110;
                *(undefined4 *)(lVar10 + (ulong)uVar26 * 0xc + 8) = local_108._0_4_;
                *(int *)(lVar37 + 0x10) = *(int *)(lVar37 + 0x10) + 1;
                ppppplVar39 = pppppplVar31[2];
              }
              if (((ulong)ppppplVar39 & 0x28) != 0) {
                lVar37 = FUN_00d62718(&local_e0,&local_c0);
                local_110 = (long *******)CONCAT44(iStack_204,local_208);
                local_108 = (long *******)CONCAT44(local_108._4_4_,ppppppplStack_b8._0_4_);
                uVar26 = *(uint *)(lVar37 + 0x50);
                if (*(uint *)(lVar37 + 0x54) <= uVar26) {
                  FUN_00ffe354(lVar37 + 0x48,lVar37 + 0x58,0,0xc);
                  uVar26 = *(uint *)(lVar37 + 0x50);
                }
                lVar10 = *(long *)(lVar37 + 0x48);
                *(long ********)(lVar10 + (ulong)uVar26 * 0xc) = local_110;
                *(undefined4 *)(lVar10 + (ulong)uVar26 * 0xc + 8) = local_108._0_4_;
                *(int *)(lVar37 + 0x50) = *(int *)(lVar37 + 0x50) + 1;
              }
            }
            else if (((local_208 != local_1f8) || (iStack_204 != iStack_1f4)) &&
                    (((ulong)pppppplVar31[2] & 5) != 0)) {
              local_c0 = (long *******)CONCAT44(iStack_204,local_208);
              ppppppplStack_b8 = (long *******)CONCAT44(iStack_1f4,local_1f8);
              local_b0 = (long *******)0x7fffffffffffffff;
              FUN_00d63748(param_1 + 6,&local_c0);
            }
            pppppplVar31 = pppppplVar31 + 3;
            while (auVar41._8_8_ != pppppplVar31) {
              if (*pppppplVar31 == (long *****)0xfffffffffffffff8) {
                if (*(int *)(pppppplVar31 + 1) != -1) break;
                pppppplVar31 = pppppplVar31 + 3;
              }
              else {
                if ((*pppppplVar31 != (long *****)0xfffffffffffffff0) ||
                   (*(int *)(pppppplVar31 + 1) != -2)) break;
                pppppplVar31 = pppppplVar31 + 3;
              }
            }
            goto LAB_00d69ea4;
          }
        }
        local_f8 = local_f8 + 5;
        FUN_00d63c30(&local_f8);
      } while (ppppppplVar25 != local_f8);
    }
  }
  if ((int)local_d8 == 0) {
    pppppplVar31 = (long ******)(local_e0 + ((ulong)local_d0 & 0xffffffff) * 0x11);
    ppppppplVar25 = (long *******)pppppplVar31;
  }
  else {
    pppppplVar31 = (long ******)(local_e0 + ((ulong)local_d0 & 0xffffffff) * 0x11);
    if (local_e0 == (long *******)pppppplVar31) {
      ppppppplVar25 = (long *******)pppppplVar31;
    }
    else if ((*local_e0 == (long ******)0xfffffffffffffff8) ||
            (ppppppplVar25 = local_e0, *local_e0 == (long ******)0xfffffffffffffff0)) {
      pppppplVar13 = (long ******)(local_e0 + 0x11);
      do {
        ppppppplVar25 = (long *******)pppppplVar13;
        if ((long *******)pppppplVar31 == ppppppplVar25) break;
        pppppplVar13 = (long ******)(ppppppplVar25 + 0x11);
      } while ((*ppppppplVar25 == (long ******)0xfffffffffffffff8) ||
              (*ppppppplVar25 == (long ******)0xfffffffffffffff0));
    }
  }
  uVar18 = *(uint *)(param_1 + 7);
joined_r0x00d69590:
  if ((long *******)pppppplVar31 != ppppppplVar25) {
    ppppplVar39 = (long *****)ppppppplVar25[1];
    ppppplVar2 = (long *****)((long)ppppplVar39 + (ulong)*(uint *)(ppppppplVar25 + 2) * 0xc);
    for (; ppppplVar39 != ppppplVar2; ppppplVar39 = (long *****)((long)ppppplVar39 + 0xc)) {
      ppppplVar32 = (long *****)ppppppplVar25[9];
      ppppplVar3 = (long *****)((long)ppppplVar32 + (ulong)*(uint *)(ppppppplVar25 + 10) * 0xc);
      for (; ppppplVar32 != ppppplVar3; ppppplVar32 = (long *****)((long)ppppplVar32 + 0xc)) {
        uVar26 = *(uint *)(ppppplVar32 + 1);
        uVar5 = *(uint *)(ppppplVar39 + 1);
        if (uVar26 != uVar5) {
          iVar33 = *(int *)((long)ppppplVar39 + 4);
          iVar22 = *(int *)((long)ppppplVar32 + 4);
          if (uVar26 < uVar5) {
            iVar22 = (iVar22 + uVar5) - uVar26;
          }
          else {
            iVar33 = (iVar33 - uVar5) + uVar26;
          }
          local_b0 = (long *******)0x7fffffffffffffff;
          ppppppplStack_b8 = (long *******)CONCAT44(iVar22,*(undefined4 *)ppppplVar32);
          local_c0 = (long *******)CONCAT44(iVar33,*(undefined4 *)ppppplVar39);
          if (*(uint *)((long)param_1 + 0x3c) <= uVar18) {
            FUN_00ffe354(param_1 + 6,param_1 + 8,0,0x18);
            uVar18 = *(uint *)(param_1 + 7);
          }
          puVar30 = (undefined8 *)(param_1[6] + (ulong)uVar18 * 0x18);
          *puVar30 = local_c0;
          puVar30[1] = ppppppplStack_b8;
          puVar30[2] = local_b0;
          uVar18 = *(int *)(param_1 + 7) + 1;
          *(uint *)(param_1 + 7) = uVar18;
        }
      }
    }
    pppppplVar13 = (long ******)(ppppppplVar25 + 0x11);
    do {
      ppppppplVar25 = (long *******)pppppplVar13;
      if ((long *******)pppppplVar31 == ppppppplVar25) break;
      pppppplVar13 = (long ******)(ppppppplVar25 + 0x11);
    } while ((*ppppppplVar25 == (long ******)0xfffffffffffffff8) ||
            (*ppppppplVar25 == (long ******)0xfffffffffffffff0));
    goto joined_r0x00d69590;
  }
  piVar29 = (int *)param_1[6];
  uVar27 = (ulong)uVar18 * 0x18;
  piVar36 = piVar29 + (ulong)uVar18 * 6;
  if (piVar29 != piVar36) {
    FUN_00d67534(piVar29,piVar36,(0x3f - LZCOUNT(((long)uVar27 >> 3) * -0x5555555555555555)) * 2);
    if (uVar27 < 0x198) {
      FUN_00d623a4(piVar29,piVar36);
      piVar35 = (int *)param_1[6];
      piVar36 = piVar35 + (ulong)*(uint *)(param_1 + 7) * 6;
    }
    else {
      piVar35 = piVar29 + 0x60;
      FUN_00d623a4(piVar29,piVar35);
      if (piVar36 == piVar35) {
        piVar35 = (int *)param_1[6];
        piVar36 = piVar35 + (ulong)*(uint *)(param_1 + 7) * 6;
      }
      else {
        do {
          piVar29 = piVar35 + 6;
          FUN_00d622c8(piVar35);
          piVar35 = piVar29;
        } while (piVar36 != piVar29);
        piVar35 = (int *)param_1[6];
        piVar36 = piVar35 + (ulong)*(uint *)(param_1 + 7) * 6;
      }
    }
    piVar29 = piVar36;
    piVar16 = piVar35;
    if (piVar35 != piVar36) {
      do {
        piVar20 = piVar16;
        piVar16 = piVar20 + 6;
        piVar29 = piVar35;
        if (piVar16 == piVar36) goto LAB_00d6980c;
      } while (((piVar20[3] != piVar20[9]) ||
               (piVar20[2] != piVar20[8] || (piVar20[1] != piVar20[7] || *piVar20 != *piVar16))) ||
              (*(long *)(piVar20 + 4) != *(long *)(piVar20 + 10)));
      if (piVar36 != piVar20) {
        while( true ) {
          piVar16 = piVar16 + 6;
          piVar29 = piVar20;
          if (piVar16 == piVar36) break;
          while( true ) {
            if (((piVar29[2] == piVar16[2] && (piVar29[1] == piVar16[1] && *piVar29 == *piVar16)) &&
                (piVar29[3] == piVar16[3])) &&
               (piVar20 = piVar29, *(long *)(piVar29 + 4) == *(long *)(piVar16 + 4))) break;
            piVar20 = piVar29 + 6;
            uVar4 = *(undefined8 *)(piVar16 + 2);
            piVar35 = piVar16 + 6;
            *(undefined8 *)piVar20 = *(undefined8 *)piVar16;
            *(undefined8 *)(piVar29 + 8) = uVar4;
            *(undefined8 *)(piVar29 + 10) = *(undefined8 *)(piVar16 + 4);
            piVar16 = piVar35;
            piVar29 = piVar20;
            if (piVar35 == piVar36) goto LAB_00d69c78;
          }
        }
LAB_00d69c78:
        piVar29 = (int *)param_1[6];
        piVar36 = piVar20 + 6;
      }
    }
  }
LAB_00d6980c:
  *(int *)(param_1 + 7) = (int)((long)piVar36 - (long)piVar29 >> 3) * -0x55555555;
  if ((int)local_d0 == 0) {
LAB_00d6988c:
    ppppppplVar17 = local_e0;
  }
  else {
    ppppppplVar17 = local_e0 + ((ulong)local_d0 & 0xffffffff) * 0x11;
    ppppppplVar25 = local_e0;
    if (local_e0 != ppppppplVar17) {
      do {
        if ((*ppppppplVar25 != (long ******)0xfffffffffffffff8) &&
           (*ppppppplVar25 != (long ******)0xfffffffffffffff0)) {
          if ((long *******)ppppppplVar25[9] != ppppppplVar25 + 0xb) {
            free(ppppppplVar25[9]);
          }
          if ((long *******)ppppppplVar25[1] != ppppppplVar25 + 3) {
            free(ppppppplVar25[1]);
          }
        }
        ppppppplVar25 = ppppppplVar25 + 0x11;
      } while (ppppppplVar17 != ppppppplVar25);
      goto LAB_00d6988c;
    }
  }
  operator_delete(ppppppplVar17);
  operator_delete(local_128);
  if (local_140 != (long *)0x0) {
    operator_delete(local_140);
  }
  if (local_158 != (long *)0x0) {
    operator_delete(local_158);
  }
  if (local_160 == 0) {
LAB_00d6991c:
    pppppplVar13 = local_170;
  }
  else {
    pppppplVar13 = local_170 + (ulong)local_160 * 5;
    pppppplVar31 = local_170;
    if (local_170 != pppppplVar13) {
LAB_00d698f8:
      do {
        if (*pppppplVar31 == (long *****)0xfffffffffffffff8) {
          if (*(int *)(pppppplVar31 + 1) == -1) {
            pppppplVar31 = pppppplVar31 + 5;
            if (pppppplVar13 == pppppplVar31) break;
            goto LAB_00d698f8;
          }
LAB_00d698e4:
          operator_delete(pppppplVar31[2]);
        }
        else if ((*pppppplVar31 != (long *****)0xfffffffffffffff0) ||
                (*(int *)(pppppplVar31 + 1) != -2)) goto LAB_00d698e4;
        pppppplVar31 = pppppplVar31 + 5;
      } while (pppppplVar13 != pppppplVar31);
      goto LAB_00d6991c;
    }
  }
  operator_delete(pppppplVar13);
  if (local_178 == 0) {
LAB_00d6998c:
    ppppppplVar17 = local_188;
  }
  else {
    ppppppplVar17 = local_188 + (ulong)local_178 * 5;
    ppppppplVar25 = local_188;
    if (local_188 != ppppppplVar17) {
LAB_00d69968:
      do {
        if (*ppppppplVar25 == (long ******)0xfffffffffffffff8) {
          if (*(int *)(ppppppplVar25 + 1) == -1) {
            ppppppplVar25 = ppppppplVar25 + 5;
            if (ppppppplVar17 == ppppppplVar25) break;
            goto LAB_00d69968;
          }
LAB_00d69954:
          operator_delete(ppppppplVar25[2]);
        }
        else if ((*ppppppplVar25 != (long ******)0xfffffffffffffff0) ||
                (*(int *)(ppppppplVar25 + 1) != -2)) goto LAB_00d69954;
        ppppppplVar25 = ppppppplVar25 + 5;
      } while (ppppppplVar17 != ppppppplVar25);
      goto LAB_00d6998c;
    }
  }
  operator_delete(ppppppplVar17);
  if (local_30 != auStack_20) {
    free(local_30);
  }
  if (local_38 != 0) {
    plVar11 = local_48 + (ulong)local_38 * 4;
    plVar28 = local_48;
    if (local_48 == plVar11) goto LAB_00d69a34;
    do {
      if ((*plVar28 != -8) && (*plVar28 != -0x10)) {
        puVar30 = (undefined8 *)plVar28[1];
        puVar34 = (undefined8 *)plVar28[2];
        if (puVar30 != puVar34) {
          do {
            if ((void *)puVar30[3] != (void *)0x0) {
              operator_delete((void *)puVar30[3]);
            }
            if ((void *)*puVar30 != (void *)0x0) {
              operator_delete((void *)*puVar30);
            }
            puVar30 = puVar30 + 7;
          } while (puVar34 != puVar30);
          puVar34 = (undefined8 *)plVar28[1];
        }
        if (puVar34 != (undefined8 *)0x0) {
          operator_delete(puVar34);
        }
      }
      plVar28 = plVar28 + 4;
    } while (plVar11 != plVar28);
  }
  plVar11 = local_48;
LAB_00d69a34:
  operator_delete(plVar11);
  return param_1;
}

