// 功能：功能未能确认；可见对 qsort 的调用。
// rea decompile_all
// name: FUN_00d17874
// address: 0xd17874
// body: available
// range: 0xd17874-0xd19f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d19a7c) */
/* WARNING: Type propagation algorithm not settling */

byte FUN_00d17874(void *param_1,undefined8 param_2,undefined4 *param_3,long param_4)

{
  undefined8 *puVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  code cVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  long lVar10;
  void *pvVar11;
  code *pcVar12;
  long lVar13;
  undefined8 uVar14;
  code **ppcVar15;
  code *pcVar16;
  long *plVar17;
  long *plVar18;
  code **ppcVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  code **ppcVar23;
  undefined8 uVar24;
  long lVar25;
  int iVar26;
  long **pplVar27;
  long **pplVar28;
  ulong extraout_x1;
  long extraout_x1_00;
  long **pplVar29;
  code *pcVar30;
  long **pplVar31;
  ulong uVar32;
  long **pplVar33;
  uint uVar34;
  ulong uVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  ulong uVar39;
  code *pcVar40;
  code *pcVar41;
  byte bVar42;
  undefined1 auVar43 [16];
  code *local_280;
  code *local_278;
  code **local_230;
  code *local_228;
  code *local_220;
  code **local_218 [2];
  char local_208;
  undefined8 local_200;
  code **local_1f8;
  long local_1f0;
  undefined4 *local_1e8;
  char local_1e0;
  long local_1d8;
  void *local_1d0;
  long *local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  code *local_190;
  uint local_188;
  undefined4 local_184;
  undefined1 auStack_180 [64];
  undefined8 local_140;
  undefined8 local_138;
  uint local_130;
  uint local_12c;
  undefined4 local_128;
  code *local_120;
  long *local_118;
  code **local_a0;
  undefined8 local_98;
  code *local_90;
  long **local_88;
  code *local_80;
  long *local_78;
  ulong local_70;
  long local_68;
  undefined1 local_60 [16];
  code *local_50;
  uint local_38;
  
  bVar42 = 0;
  FUN_00e7d0b0();
  local_1f8 = (code **)FUN_00efe4a4();
  local_200 = param_2;
  local_1f0 = param_4;
  local_1e8 = param_3;
LAB_00d178e8:
  while( true ) {
    lVar37 = *(long *)((long)param_1 + 8);
    local_1e0 = '\0';
    for (; lVar37 != 0; lVar37 = *(long *)(lVar37 + 8)) {
      lVar10 = FUN_00f0b6b8(lVar37);
      if ((byte)(*(char *)(lVar10 + 0x10) - 0x19U) < 10) goto LAB_00d17910;
    }
    lVar37 = *(long *)(*(long *)((long)param_1 + 0x38) + 0x50);
    if ((lVar37 == 0) || (param_1 != (void *)(lVar37 + -0x18))) break;
LAB_00d17910:
    pvVar11 = (void *)FUN_00e7d574(param_1);
    if (param_1 == pvVar11) break;
    bVar3 = FUN_00cd5460(param_1,1,0,0);
    bVar4 = FUN_00cd43c0(param_1);
    auVar43 = FUN_00e7d928(param_1);
    local_190 = auVar43._0_8_;
    if (local_190 != auVar43._8_8_) {
      do {
        pcVar30 = local_190;
        if ((*(uint *)(local_190 + 0x14) & 0xfffffff) != 0) {
          lVar37 = 0;
          lVar10 = ((ulong)((*(uint *)(local_190 + 0x14) & 0xfffffff) - 1) + 1) * 8;
          do {
            while( true ) {
              if (((byte)pcVar30[0x17] >> 6 & 1) == 0) {
                cVar5 = FUN_00d0151c(*(undefined8 *)
                                      (pcVar30 +
                                      lVar37 * 3 +
                                      ((ulong)*(uint *)(pcVar30 + 0x14) & 0xfffffff) * -0x18),
                                     pcVar30);
              }
              else {
                cVar5 = FUN_00d0151c(*(undefined8 *)(*(long *)(pcVar30 + -8) + lVar37 * 3),pcVar30);
              }
              if (cVar5 != '\0') break;
LAB_00d179b8:
              lVar37 = lVar37 + 8;
              if (lVar37 == lVar10) goto LAB_00d17abc;
            }
            if (((byte)pcVar30[0x17] >> 6 & 1) == 0) {
              pcVar12 = pcVar30 + ((ulong)*(uint *)(pcVar30 + 0x14) & 0xfffffff) * -0x18;
            }
            else {
              pcVar12 = *(code **)(pcVar30 + -8);
            }
            lVar13 = FUN_00e7d0bc(*(undefined8 *)
                                   (pcVar12 + (ulong)*(uint *)(pcVar30 + 0x38) * 0x18 + 8 + lVar37))
            ;
            local_88 = (long **)FUN_00f0e9b0();
            local_a0 = (code **)0x0;
            local_90 = (code *)(lVar13 + 0x18);
            local_80 = (code *)0x0;
            local_78 = (long *)((ulong)local_78 & 0xffffffff00000000);
            local_70 = 0;
            local_68 = 0;
            local_98 = *(code ***)(lVar13 + 0x28);
            local_140 = *(char **)(lVar13 + 0x30);
            if ((code **)local_140 == (code **)0x0) {
              local_a0 = (code **)0x0;
            }
            else {
              FUN_00ef4498(&local_140,local_140,2);
              if (local_a0 != (code **)0x0) {
                FUN_00ef1b74(&local_a0);
              }
              local_a0 = (code **)local_140;
              if ((code **)local_140 != (code **)0x0) {
                FUN_00ef4ba0(&local_140,local_140,&local_a0);
              }
            }
            if (*(char *)(lVar13 + 0x10) == '\x1a') {
              lVar10 = FUN_009b728c(pcVar30);
              FUN_00e7d96c(param_1,*(undefined8 *)(lVar10 + lVar37),0);
              if ((*(uint *)(lVar13 + 0x14) & 0xfffffff) == 1) {
                FUN_00d064a0(&local_a0);
              }
              else {
                pvVar11 = *(void **)(lVar13 + -0x18);
                if ((pvVar11 != (void *)0x0) && (param_1 == pvVar11)) {
                  pvVar11 = *(void **)(lVar13 + -0x30);
                }
                FUN_003c53a0(&local_a0,pvVar11);
              }
              FUN_00ecdbac(lVar13);
              if (local_a0 != (code **)0x0) {
                FUN_00ef1b74(&local_a0);
              }
              bVar4 = 1;
              cVar5 = FUN_00cb3aa0(param_1,0,0,0,0);
              goto joined_r0x00d17bf0;
            }
            if (local_a0 == (code **)0x0) goto LAB_00d179b8;
            lVar37 = lVar37 + 8;
            FUN_00ef1b74(&local_a0);
          } while (lVar37 != lVar10);
        }
LAB_00d17abc:
        FUN_009b8328(&local_190);
      } while (auVar43._8_8_ != local_190);
    }
    bVar4 = bVar4 | bVar3;
    cVar5 = FUN_00cb3aa0(param_1,0,0,0,0);
joined_r0x00d17bf0:
    if (cVar5 == '\0') {
      if ((DAT_013f3ab8 != '\0') && (*(char *)((long)local_1e8 + 7) != '\0')) {
        bVar3 = FUN_00d0c538(param_1);
        bVar4 = bVar3 | bVar4;
      }
      local_1c0 = FUN_00e7ced4(param_1);
      local_1d8 = 0;
      lVar37 = *(long *)((long)param_1 + 0x30);
      local_1c8 = (long *)((long)param_1 + 0x28);
      local_1b8 = 0;
      local_1b0 = 0;
      local_1a8 = 0;
      local_1a0 = 0;
      local_1d0 = param_1;
      if (lVar37 == 0) {
LAB_00d184e4:
                    /* WARNING: Does not return */
        pcVar30 = (code *)SoftwareBreakpoint(1000,0xd184ec);
        (*pcVar30)();
      }
      if (((*(char *)(lVar37 + -8) == 'N') && (lVar37 + -0x18 != 0)) &&
         ((*(uint *)(lVar37 + -4) & 0xfffffff) == 2)) {
        bVar3 = FUN_00d06898(lVar37 + -0x18,local_200,local_1f8);
        bVar4 = bVar3 | bVar4;
      }
      uVar14 = FUN_00e7d0bc(param_1);
      FUN_007a2238(&local_1d8,uVar14);
      ppcVar15 = (code **)FUN_00e7d0bc(param_1);
      cVar5 = *(char *)(ppcVar15 + 2);
      if (cVar5 == '\x1a') {
        if ((*(uint *)((long)ppcVar15 + 0x14) & 0xfffffff) == 1) {
          pcVar30 = ppcVar15[5];
          pcVar12 = ppcVar15[-3];
          if (((*(char *)((long)local_1e8 + 6) == '\0') || (local_1f0 == 0)) ||
             (cVar5 = FUN_00e7d77c(pcVar30,2), cVar5 == '\0')) {
            bVar2 = false;
          }
          else {
            iVar9 = FUN_009b80e4(local_1f0,pcVar30);
            bVar2 = true;
            if (iVar9 == 0) {
              iVar9 = FUN_009b80e4(local_1f0,pcVar12);
              bVar2 = iVar9 != 0;
            }
          }
          pcVar41 = (code *)FUN_00e7d1c8(pcVar30);
          pcVar12 = pcVar41 + 0x18;
          if (pcVar12 == (code *)0x0) {
LAB_00d184c8:
                    /* WARNING: Does not return */
            pcVar30 = (code *)SoftwareBreakpoint(1000,0xd184d0);
            (*pcVar30)();
          }
          cVar6 = pcVar41[0x10];
          if (9 < (byte)cVar6 - 0x19) {
            if ((byte)cVar6 == 0x4c) goto LAB_00d18394;
            goto LAB_00d183a8;
          }
          if (((*(long *)(*(long *)(pcVar30 + 0x38) + 0x50) == 0) ||
              (pcVar30 != (code *)(*(long *)(*(long *)(pcVar30 + 0x38) + 0x50) + -0x18))) &&
             (!bVar2)) {
            cVar5 = FUN_00cd914c(pcVar30,0);
            if (cVar5 != '\0') goto LAB_00d17ce8;
            cVar6 = pcVar41[0x10];
          }
          if (cVar6 == (code)0x4c) {
LAB_00d18394:
            if (((*(ushort *)(pcVar41 + 0x12) & 0xffff7fff) - 0x20 < 2) &&
               (lVar37 = *(long *)(pcVar41 + -0x18), *(char *)(lVar37 + 0x10) == '\r')) {
              pcVar12 = *(code **)(pcVar41 + 0x20);
              do {
                if (pcVar12 == (code *)0x0) {
                  cVar5 = FUN_009b74d8(0);
                  if (cVar5 == '\0') goto LAB_00d184c8;
                }
                else {
                  cVar5 = FUN_009b74d8(pcVar12 + -0x18);
                  if (cVar5 == '\0') goto LAB_00d18934;
                }
                pcVar12 = *(code **)(pcVar12 + 8);
              } while( true );
            }
            goto LAB_00d183a8;
          }
          goto LAB_00d183ac;
        }
        pcVar30 = ppcVar15[5];
        if (*(long *)(pcVar30 + 0x38) != 0) {
          cVar5 = FUN_00e78644(*(long *)(pcVar30 + 0x38) + 0x70,0x21);
          if (cVar5 != '\0') goto LAB_00d18300;
        }
        lVar37 = FUN_00d01a78(&local_1f8,ppcVar15);
        if (lVar37 == 0) {
LAB_00d17e34:
          ppcVar19 = local_1f8;
          local_278 = ppcVar15[-9];
          if (0x17 < (byte)local_278[0x10]) {
            local_88 = &local_78;
            local_a0 = local_1f8;
            local_98 = (code **)0x0;
            local_90 = (code *)0x0;
            local_38 = 0;
            local_80 = (code *)&DAT_800000000;
            cVar6 = local_278[0x10];
            local_228 = local_278;
            if ((byte)cVar6 < 0x18) {
                    /* WARNING: Does not return */
              pcVar30 = (code *)SoftwareBreakpoint(1000,0xd186bc);
              (*pcVar30)();
            }
            local_140 = (char *)&local_120;
            local_190 = (code *)auStack_180;
            local_188 = 0;
            local_184 = 8;
            local_130 = 8;
            local_12c = 0;
            local_128 = 0;
            local_138 = (code **)local_140;
            FUN_00bf73d8(local_218,&local_140,local_278);
            FUN_00771b00(&local_190,&local_228);
LAB_00d17ee0:
            if (local_188 != 0) {
              do {
                uVar39 = (ulong)local_188;
                local_188 = local_188 - 1;
                pcVar12 = *(code **)(local_190 + uVar39 * 8 + -8);
                local_228 = pcVar12;
                if (0x17 < (byte)pcVar12[0x10]) {
                  iVar9 = 0x1c;
                  if (cVar6 != (code)0x34) {
                    iVar9 = 0x1b;
                  }
                  if ((byte)pcVar12[0x10] - 0x18 == iVar9) {
                    if (((byte)pcVar12[0x17] >> 6 & 1) == 0) {
                      FUN_00bf73d8(local_218,&local_140,
                                   *(undefined8 *)
                                    (pcVar12 +
                                    ((ulong)*(uint *)(pcVar12 + 0x14) & 0xfffffff) * -0x18 + 0x18));
                    }
                    else {
                      FUN_00bf73d8(local_218,&local_140,
                                   *(undefined8 *)(*(long *)(pcVar12 + -8) + 0x18));
                    }
                    if (local_208 != '\0') {
                      if (((byte)pcVar12[0x17] >> 6 & 1) == 0) {
                        pcVar41 = pcVar12 + ((ulong)*(uint *)(pcVar12 + 0x14) & 0xfffffff) * -0x18;
                      }
                      else {
                        pcVar41 = *(code **)(pcVar12 + -8);
                      }
                      local_218[0] = *(code ***)(pcVar41 + 0x18);
                      FUN_00771b00(&local_190,local_218);
                    }
                    if (((byte)pcVar12[0x17] >> 6 & 1) == 0) {
                      pcVar41 = pcVar12 + ((ulong)*(uint *)(pcVar12 + 0x14) & 0xfffffff) * -0x18;
                    }
                    else {
                      pcVar41 = *(code **)(pcVar12 + -8);
                    }
                    FUN_00bf73d8(local_218,&local_140,*(undefined8 *)pcVar41);
                    if (local_208 != '\0') {
                      if (((byte)pcVar12[0x17] >> 6 & 1) == 0) {
                        pcVar12 = pcVar12 + ((ulong)*(uint *)(pcVar12 + 0x14) & 0xfffffff) * -0x18;
                      }
                      else {
                        pcVar12 = *(code **)(pcVar12 + -8);
                      }
                      local_218[0] = *(code ***)pcVar12;
                      FUN_00771b00(&local_190,local_218);
                    }
                    goto LAB_00d17ee0;
                  }
                  cVar5 = FUN_00d096ac(&local_a0,pcVar12,cVar6 == (code)0x34);
                  if (cVar5 != '\0') goto LAB_00d17ee0;
                }
                if (local_90 != (code *)0x0) {
                  local_98 = (code **)0x0;
                  break;
                }
                local_90 = local_228;
                if (local_188 == 0) break;
              } while( true );
            }
            if ((code **)local_140 != local_138) {
              free(local_138);
            }
            if (local_190 != (code *)auStack_180) {
              free(local_190);
            }
            pcVar12 = local_90;
            ppcVar23 = local_98;
            if ((local_98 != (code **)0x0) && (1 < local_38)) {
              lVar37 = ((ulong)local_80 & 0xffffffff) << 3;
              cVar6 = local_278[0x10];
              if (1 < (ulong)(lVar37 >> 3)) {
                qsort(local_88,lVar37 >> 3,8,FUN_00d00858);
                lVar37 = ((ulong)local_80 & 0xffffffff) << 3;
              }
              pplVar31 = (long **)((long)local_88 + lVar37);
              if (pplVar31 != local_88) {
                pplVar29 = local_88;
                while (pplVar33 = pplVar29 + 1, pplVar31 != pplVar33) {
                  if (*pplVar29 == pplVar29[1]) {
                    pplVar28 = pplVar33;
                    if (pplVar31 != pplVar29) {
                      while( true ) {
                        pplVar33 = pplVar33 + 1;
                        if (pplVar31 == pplVar33) break;
                        while( true ) {
                          pplVar27 = pplVar28;
                          plVar17 = *pplVar33;
                          pplVar28 = pplVar27;
                          if (*pplVar29 == plVar17) break;
                          pplVar33 = pplVar33 + 1;
                          pplVar29[1] = plVar17;
                          pplVar28 = pplVar27 + 1;
                          pplVar29 = pplVar27;
                          if (pplVar31 == pplVar33) goto LAB_00d18d08;
                        }
                      }
LAB_00d18d08:
                      pplVar31 = pplVar28;
                    }
                    goto LAB_00d18018;
                  }
                  pplVar29 = pplVar33;
                }
              }
LAB_00d18018:
              uVar7 = (uint)((long)pplVar31 - (long)local_88 >> 3);
              local_80 = (code *)CONCAT44(local_80._4_4_,uVar7);
              bVar2 = pcVar12 == (code *)0x0;
              if ((1 < uVar7) || (bVar2)) {
                pcVar41 = ppcVar15[-3];
                pcVar30 = ppcVar15[-6];
                if (cVar6 == (code)0x34) {
                  local_278 = ppcVar15[5];
                  pcVar40 = pcVar41;
                  if (!bVar2) {
                    local_140 = "switch.early.test";
                    local_130 = CONCAT22(local_130._2_2_,0x100);
                    local_130 = CONCAT31(local_130._1_3_,3);
                    pcVar16 = (code *)FUN_00e7e470(local_278,ppcVar15 + 3,&local_140);
                    uVar14 = FUN_00e7d0bc(local_278);
                    FUN_007a2238(&local_1d8,uVar14);
                    FUN_00d05f0c(&local_1d8,pcVar12,pcVar41,pcVar16,0,0);
                    pcVar41 = pcVar30;
                    local_280 = local_278;
                    local_278 = pcVar16;
                    goto LAB_00d180c4;
                  }
                }
                else {
                  local_278 = ppcVar15[5];
                  pcVar40 = pcVar30;
                  if (!bVar2) {
                    local_140 = "switch.early.test";
                    local_130 = CONCAT22(local_130._2_2_,0x100);
                    local_130 = CONCAT31(local_130._1_3_,3);
                    pcVar16 = (code *)FUN_00e7e470(local_278,ppcVar15 + 3,&local_140);
                    uVar14 = FUN_00e7d0bc(local_278);
                    FUN_007a2238(&local_1d8,uVar14);
                    FUN_00d05f0c(&local_1d8,pcVar12,pcVar16,pcVar30,0,0);
                    local_280 = local_278;
                    local_278 = pcVar16;
LAB_00d180c4:
                    FUN_00ecdbac(uVar14);
                    FUN_00d03484(pcVar40,local_280,local_278);
                    pcVar30 = pcVar41;
                  }
                  else {
                    pcVar30 = pcVar41;
                  }
                }
                FUN_007a2238(&local_1d8,ppcVar15);
                if ((*ppcVar23)[8] == (code)0xf) {
                  uVar14 = FUN_00ea1bbc(ppcVar19);
                  local_140 = "magicptr";
                  local_130 = CONCAT22(local_130._2_2_,0x100);
                  local_130 = CONCAT31(local_130._1_3_,3);
                  ppcVar23 = (code **)FUN_003c55a0(&local_1d8,0x2e,ppcVar23,uVar14,&local_140);
                }
                pcVar12 = local_80;
                lVar37 = FUN_00f0bd04(0x40);
                FUN_00ed68d0(lVar37,ppcVar23,pcVar30,(ulong)pcVar12 & 0xffffffff,0);
                plVar17 = local_1c8;
                local_130 = CONCAT22(local_130._2_2_,0x101);
                if (local_1d0 != (void *)0x0) {
                  FUN_00e7cee0((long)local_1d0 + 0x28,lVar37);
                  lVar10 = *plVar17;
                  *(long *)(lVar37 + 0x18) = lVar10;
                  *(long **)(lVar37 + 0x20) = plVar17;
                  *(long *)(lVar10 + 8) = lVar37 + 0x18;
                  *plVar17 = lVar37 + 0x18;
                }
                FUN_00f115ec(lVar37,&local_140,1);
                FUN_003b8320(&local_1d8,lVar37);
                if ((int)local_80 != 0) {
                  uVar7 = (int)local_80 - 1;
                  lVar10 = 0;
                  do {
                    puVar1 = (undefined8 *)((long)local_88 + lVar10);
                    lVar10 = lVar10 + 8;
                    FUN_00ed6b04(lVar37,*puVar1,pcVar40);
                  } while (lVar10 != ((ulong)uVar7 + 1) * 8);
                }
                lVar37 = *(long *)(pcVar40 + 0x30);
                while( true ) {
                  if (lVar37 == 0) {
                    /* WARNING: Does not return */
                    pcVar30 = (code *)SoftwareBreakpoint(1000,0xd18d4c);
                    (*pcVar30)();
                  }
                  if (*(char *)(lVar37 + -8) != 'N') break;
                  lVar13 = lVar37 + -0x18;
                  iVar9 = 0;
                  lVar10 = FUN_009b72dc(lVar13,local_278);
                  iVar26 = (int)local_80 + -1;
                  if ((int)local_80 != 1) {
                    do {
                      while( true ) {
                        uVar7 = *(uint *)(lVar37 + -4) & 0xfffffff;
                        if (uVar7 == *(uint *)(lVar37 + 0x20)) {
                          FUN_00ed10c4(lVar13);
                          uVar7 = *(uint *)(lVar37 + -4) & 0xfffffff;
                        }
                        uVar7 = uVar7 + 1 & 0xfffffff;
                        *(uint *)(lVar37 + -4) = *(uint *)(lVar37 + -4) & 0xf0000000 | uVar7;
                        if ((*(byte *)(lVar37 + -1) >> 6 & 1) == 0) {
                          lVar38 = lVar13 + (ulong)uVar7 * -0x18;
                        }
                        else {
                          lVar38 = *(long *)(lVar37 + -0x20);
                        }
                        lVar20 = (ulong)(uVar7 - 1) * 0x18;
                        plVar17 = (long *)(lVar38 + lVar20);
                        if (*(long *)(lVar38 + lVar20) != 0) {
                          uVar39 = plVar17[2];
                          *(long *)(uVar39 & 0xfffffffffffffffc) = plVar17[1];
                          lVar38 = plVar17[1];
                          if (lVar38 != 0) {
                            *(ulong *)(lVar38 + 0x10) =
                                 *(ulong *)(lVar38 + 0x10) & 3 | uVar39 & 0xfffffffffffffffc;
                          }
                        }
                        *plVar17 = lVar10;
                        if (lVar10 != 0) {
                          lVar38 = *(long *)(lVar10 + 8);
                          plVar17[1] = lVar38;
                          if (lVar38 != 0) {
                            *(ulong *)(lVar38 + 0x10) =
                                 *(ulong *)(lVar38 + 0x10) & 3 | (ulong)(plVar17 + 1);
                          }
                          plVar17[2] = lVar10 + 8U | plVar17[2] & 3U;
                          *(long **)(lVar10 + 8) = plVar17;
                        }
                        uVar39 = (ulong)*(uint *)(lVar37 + -4) & 0xfffffff;
                        uVar7 = (int)uVar39 - 1;
                        if ((*(byte *)(lVar37 + -1) >> 6 & 1) != 0) break;
                        iVar9 = iVar9 + 1;
                        *(code **)(lVar13 + uVar39 * -0x18 +
                                  (ulong)*(uint *)(lVar37 + 0x20) * 0x18 + 8 + (ulong)uVar7 * 8) =
                             local_278;
                        if (iVar26 == iVar9) goto LAB_00d18d3c;
                      }
                      iVar9 = iVar9 + 1;
                      *(code **)(*(long *)(lVar37 + -0x20) +
                                (ulong)*(uint *)(lVar37 + 0x20) * 0x18 + 8 + (ulong)uVar7 * 8) =
                           local_278;
                    } while (iVar26 != iVar9);
                  }
LAB_00d18d3c:
                  lVar37 = *(long *)(lVar37 + 8);
                }
                FUN_00d03660(ppcVar15);
                if (local_88 != &local_78) {
                  free(local_88);
                }
                goto LAB_00d17ce8;
              }
            }
            if (local_88 != &local_78) {
              free(local_88);
            }
            local_278 = ppcVar15[-9];
          }
          FUN_00e508e8(&local_140,local_278,ppcVar15,local_1f8);
          if (local_140._1_1_ != '\0') {
            pcVar12 = ppcVar15[-9];
            if ((char)local_140 == '\0') {
              FUN_00e7ced4(pcVar30);
              uVar14 = FUN_00e95738();
            }
            else {
              FUN_00e7ced4(pcVar30);
              uVar14 = FUN_00e956f8();
            }
            FUN_00780f44(ppcVar15 + -9,uVar14);
            FUN_00cd2a18(pcVar12,0,0);
            local_1e0 = '\x01';
            goto LAB_00d17ce8;
          }
          cVar5 = FUN_00d12a14(ppcVar15,*local_1e8);
          if (cVar5 == '\0') {
            lVar37 = FUN_00e7d574(ppcVar15[-3]);
            if (lVar37 == 0) {
              lVar37 = FUN_00e7d574(ppcVar15[-6]);
              if (lVar37 != 0) {
                uVar14 = FUN_00e7d0bc(ppcVar15[-6]);
                iVar9 = FUN_00ecef9c();
                if ((iVar9 == 1) &&
                   (pcVar12 = (code *)FUN_00ecf01c(uVar14,0), ppcVar15[-3] == pcVar12)) {
                  cVar5 = FUN_00d0de9c(ppcVar15,ppcVar15[-6],local_200);
                  goto joined_r0x00d19968;
                }
              }
            }
            else {
              lVar37 = FUN_00e7d574(ppcVar15[-6]);
              if (lVar37 == 0) {
                uVar14 = FUN_00e7d0bc(ppcVar15[-3]);
                iVar9 = FUN_00ecef9c();
                if ((iVar9 != 1) ||
                   (pcVar12 = (code *)FUN_00ecf01c(uVar14,0), ppcVar15[-6] != pcVar12))
                goto LAB_00d18eb0;
                cVar5 = FUN_00d0de9c(ppcVar15,ppcVar15[-3],local_200);
              }
              else {
                cVar5 = FUN_00d0aeb8(ppcVar15,local_200);
              }
joined_r0x00d19968:
              if (cVar5 != '\0') goto LAB_00d17d78;
            }
LAB_00d18eb0:
            if (((ppcVar15[-9][0x10] != (code)0x4e) ||
                (*(code **)(ppcVar15[-9] + 0x28) != ppcVar15[5])) ||
               (cVar5 = FUN_00d0eca8(ppcVar15,local_1f8,*(undefined8 *)(local_1e8 + 2)),
               cVar5 == '\0')) {
              local_a0 = *(code ***)(pcVar30 + 8);
              FUN_009bb0e4(&local_a0);
              ppcVar19 = local_a0;
              while (local_a0 = ppcVar19, ppcVar19 != (code **)0x0) {
                lVar37 = FUN_00f0b6b8(ppcVar19);
                ppcVar23 = (code **)FUN_00e7d0bc(*(undefined8 *)(lVar37 + 0x28));
                if (((*(char *)(ppcVar23 + 2) == '\x1a') && (ppcVar15 != ppcVar23)) &&
                   ((*(uint *)((long)ppcVar23 + 0x14) & 0xfffffff) == 3)) {
                  cVar5 = FUN_00d07b98(ppcVar23,ppcVar15,local_1f8);
                  if (cVar5 != '\0') goto LAB_00d17d78;
                  ppcVar19 = local_a0;
                }
                local_a0 = (code **)ppcVar19[1];
                FUN_009bb0e4(&local_a0);
                ppcVar19 = local_a0;
              }
              if (DAT_013f3f08 != '\0') {
                local_a0 = *(code ***)(pcVar30 + 8);
                FUN_009bb0e4(&local_a0);
                if (local_a0 != (code **)0x0) {
                  lVar37 = 0;
                  do {
                    lVar10 = FUN_00f0b6b8();
                    lVar10 = FUN_00e7d574(*(undefined8 *)(lVar10 + 0x28));
                    if ((lVar10 == 0) || ((lVar10 != lVar37 && (lVar37 != 0)))) goto LAB_00d18300;
                    local_a0 = (code **)local_a0[1];
                    FUN_009bb0e4(&local_a0);
                    lVar37 = lVar10;
                  } while (local_a0 != (code **)0x0);
                  ppcVar19 = (code **)FUN_00e7d0bc(lVar10);
                  if ((((*(char *)(ppcVar19 + 2) == '\x1a') && (ppcVar15 != ppcVar19)) &&
                      ((*(uint *)((long)ppcVar19 + 0x14) & 0xfffffff) == 3)) &&
                     (cVar5 = FUN_00d07124(ppcVar19,ppcVar15,local_1f8), cVar5 != '\0'))
                  goto LAB_00d17d78;
                }
              }
              goto LAB_00d18300;
            }
          }
        }
        else {
          lVar37 = FUN_00e7d574(pcVar30);
          if ((lVar37 == 0) ||
             (cVar5 = FUN_00d04998(&local_200,ppcVar15,lVar37,&local_1d8), cVar5 == '\0')) {
            FUN_00e7f004(&local_a0,pcVar30);
            local_120 = (code *)0x0;
            local_140 = (char *)local_a0;
            local_138 = local_98;
            if (local_80 == (code *)0x0) {
              if (local_50 != (code *)0x0) goto LAB_00d17dd4;
            }
            else {
              (*local_80)(&local_130,&local_90,2);
              local_118 = local_78;
              local_120 = local_80;
              if (local_50 != (code *)0x0) {
LAB_00d17dd4:
                (*local_50)(local_60,local_60,3);
              }
              if (local_80 != (code *)0x0) {
                (*local_80)(&local_90,&local_90,3);
              }
            }
            if ((code **)local_140 == (code **)0x0) {
              ppcVar19 = (code **)0x0;
LAB_00d17e10:
              if ((code **)ppcVar15[-9] == ppcVar19) {
                local_140 = *(char **)((long)local_140 + 8);
                FUN_00d08c64(&local_140);
                if (((code **)local_140 != (code **)0x0) &&
                   (ppcVar15 == (code **)((long)local_140 + -0x18))) goto LAB_00d18f8c;
              }
            }
            else {
              ppcVar19 = (code **)((long)local_140 + -0x18);
              if (ppcVar15 != ppcVar19) goto LAB_00d17e10;
LAB_00d18f8c:
              cVar5 = FUN_00d119fc(&local_200,ppcVar15,&local_1d8);
              if (cVar5 != '\0') {
                local_1e0 = '\x01';
                if (local_120 != (code *)0x0) {
                  (*local_120)(&local_130,&local_130,3);
                }
                goto LAB_00d17ce8;
              }
            }
            if (local_120 != (code *)0x0) {
              (*local_120)(&local_130,&local_130,3);
            }
            goto LAB_00d17e34;
          }
        }
        goto LAB_00d17d78;
      }
      if (cVar5 == '\x19') {
        pcVar30 = ppcVar15[5];
        lVar37 = FUN_00e7d1c8(pcVar30);
        if (*(byte *)(lVar37 + 0x10) - 0x19 < 10) {
          local_138 = (code **)&DAT_800000000;
          local_98 = (code **)&DAT_800000000;
          local_190 = *(code **)(pcVar30 + 8);
          local_140 = (char *)&local_130;
          local_a0 = &local_90;
          FUN_009bb0e4(&local_190);
          local_220 = local_190;
joined_r0x00d18728:
          if (local_220 != (code *)0x0) {
            do {
              pcVar12 = local_220;
              lVar37 = FUN_00f0b6b8(local_220);
              local_218[0] = *(code ***)(lVar37 + 0x28);
              pcVar41 = (code *)FUN_00e7d0bc();
              if (pcVar41[0x10] == (code)0x1a) {
                local_190 = pcVar41;
                if ((*(uint *)(pcVar41 + 0x14) & 0xfffffff) != 1) goto code_r0x00d1877c;
                if (local_138._4_4_ <= (uint)local_138) {
                  FUN_00ffe354(&local_140,&local_130,0,8);
                }
                *(code ***)((long)local_140 + (ulong)(uint)local_138 * 8) = local_218[0];
                local_138 = (code **)CONCAT44(local_138._4_4_,(uint)local_138 + 1);
                pcVar12 = local_220;
              }
              local_220 = *(code **)(pcVar12 + 8);
              FUN_009bb0e4(&local_220);
              if (local_220 == (code *)0x0) break;
            } while( true );
          }
          if (((uint)local_138 == 0) || (DAT_013f3ce0 == '\0')) {
            do {
              ppcVar15 = local_a0;
              uVar7 = (uint)local_98;
              do {
                if (uVar7 == 0) {
                  cVar5 = '\0';
                  goto LAB_00d18e18;
                }
                uVar39 = (ulong)uVar7;
                uVar7 = uVar7 - 1;
                pcVar30 = ppcVar15[uVar39 - 1];
                local_98 = (code **)CONCAT44(local_98._4_4_,uVar7);
                lVar37 = FUN_00e7d0bc(*(undefined8 *)(pcVar30 + -0x18));
              } while ((*(char *)(lVar37 + 0x10) != '\x19') ||
                      (lVar37 = FUN_00e7d0bc(*(undefined8 *)(pcVar30 + -0x30)),
                      *(char *)(lVar37 + 0x10) != '\x19'));
              cVar5 = FUN_00d056ac(pcVar30,&local_1d8);
            } while (cVar5 == '\0');
            ppcVar15 = local_a0;
          }
          else {
            do {
              uVar39 = (ulong)(uint)local_138;
              local_138 = (code **)CONCAT44(local_138._4_4_,(uint)local_138 - 1);
              FUN_00cacdec(ppcVar15,pcVar30,*(code **)((long)local_140 + (uVar39 - 1) * 8),0);
            } while ((uint)local_138 != 0);
            local_190 = *(code **)(pcVar30 + 8);
            FUN_00b500f4(&local_190);
            if (local_190 == (code *)0x0) {
              if (local_1f0 != 0) {
                FUN_009b661c(local_1f0,pcVar30);
              }
              cVar5 = '\x01';
              FUN_00e7e2e0(pcVar30);
              ppcVar15 = local_a0;
            }
            else {
              cVar5 = '\x01';
              ppcVar15 = local_a0;
            }
          }
LAB_00d18e18:
          if (ppcVar15 != &local_90) {
            free(ppcVar15);
          }
          if ((uint *)local_140 != &local_130) {
            free(local_140);
          }
          if (cVar5 != '\0') goto LAB_00d17ce8;
          bVar42 = bVar4 | bVar42;
          goto LAB_00d17cec;
        }
        goto LAB_00d18300;
      }
      if (cVar5 == '\x1e') {
        if (ppcVar15[-3][0x10] == (code)0x4e) {
          pcVar30 = ppcVar15[5];
          ppcVar19 = (code **)(ppcVar15[-3] + 0x18);
LAB_00d19a44:
          ppcVar19 = (code **)ppcVar19[1];
          if (ppcVar15 + 3 != ppcVar19) goto code_r0x00d19a50;
          local_a0._0_4_ = (uint)((byte)local_a0 | 1);
          local_a0 = (code **)(ulong)((uint)local_a0 & 1);
          for (pplVar31 = (long **)&local_98; &local_78 != pplVar31; pplVar31 = pplVar31 + 1) {
            if (pplVar31 != (long **)0x0) {
              *pplVar31 = (long *)0xfffffffffffffff8;
            }
          }
          local_78 = &local_68;
          local_70 = 0x400000000;
          lVar37 = 0;
          uVar7 = 0;
          pcVar12 = ppcVar15[-3];
          uVar34 = *(uint *)(pcVar12 + 0x14);
          if ((uVar34 & 0xfffffff) == 0) {
LAB_00d182f8:
            FUN_00d03f14(&local_a0);
            goto LAB_00d18300;
          }
          do {
            if (((byte)pcVar12[0x17] >> 6 & 1) == 0) {
              pcVar41 = pcVar12 + ((ulong)*(uint *)(pcVar12 + 0x14) & 0xfffffff) * -0x18;
              local_140 = *(char **)(pcVar12 +
                                    (ulong)*(uint *)(pcVar12 + 0x38) * 0x18 + 8 +
                                    ((ulong)*(uint *)(pcVar12 + 0x14) & 0xfffffff) * -0x18 + lVar37)
              ;
            }
            else {
              local_140 = *(char **)(*(long *)(pcVar12 + -8) + lVar37 +
                                    (ulong)*(uint *)(pcVar12 + 0x38) * 0x18 + 8);
              pcVar41 = *(code **)(pcVar12 + -8);
            }
            lVar10 = *(long *)(pcVar41 + lVar37 * 3);
            pcVar41 = (code *)FUN_00e7d884();
            if (pcVar30 == pcVar41) {
              lVar13 = FUN_00e7d184(local_140);
              if (*(char *)(lVar13 + 0x10) != 'Y') {
                lVar13 = 0;
              }
              if (lVar13 == lVar10) {
                lVar10 = FUN_00e7d184(local_140);
                lVar10 = lVar10 + 0x18;
                lVar13 = FUN_00e7d0bc(local_140);
                do {
                  lVar10 = *(long *)(lVar10 + 8);
                  if (lVar13 + 0x18 == lVar10) {
                    FUN_00d11430(&local_a0,&local_140);
                    break;
                  }
                  if (lVar10 == 0) {
                    lVar38 = 0;
                  }
                  else {
                    lVar38 = lVar10 + -0x18;
                  }
                  cVar5 = FUN_009b74d8(lVar38);
                } while (cVar5 != '\0');
              }
            }
            uVar7 = uVar7 + 1;
            lVar37 = lVar37 + 8;
          } while ((uVar34 & 0xfffffff) != uVar7);
          if ((int)local_70 == 0) goto LAB_00d182f8;
          plVar17 = local_78 + (local_70 & 0xffffffff);
          for (plVar18 = local_78; plVar18 != plVar17; plVar18 = plVar18 + 1) {
            lVar37 = *plVar18;
            while( true ) {
              iVar9 = (int)((ulong)*(uint *)(pcVar12 + 0x14) & 0xfffffff);
              if (iVar9 == 0) break;
              if (((byte)pcVar12[0x17] >> 6 & 1) == 0) {
                iVar26 = 0;
                pcVar41 = pcVar12 + (ulong)*(uint *)(pcVar12 + 0x38) * 0x18 +
                                    ((ulong)*(uint *)(pcVar12 + 0x14) & 0xfffffff) * -0x18;
                while (lVar37 != *(long *)(pcVar41 + 8)) {
                  iVar26 = iVar26 + 1;
                  pcVar41 = pcVar41 + 8;
                  if (iVar9 == iVar26) goto LAB_00d19c34;
                }
              }
              else {
                iVar26 = 0;
                lVar10 = *(long *)(pcVar12 + -8) + (ulong)*(uint *)(pcVar12 + 0x38) * 0x18;
                while (lVar37 != *(long *)(lVar10 + 8)) {
                  iVar26 = iVar26 + 1;
                  lVar10 = lVar10 + 8;
                  if (iVar9 == iVar26) goto LAB_00d19c34;
                }
              }
              if (iVar26 == -1) break;
              FUN_00e7d96c(pcVar30,lVar37,1);
            }
LAB_00d19c34:
            local_140 = *(char **)(lVar37 + 8);
            FUN_009bb0e4(&local_140);
            ppcVar19 = (code **)local_140;
            while (ppcVar19 != (code **)0x0) {
              local_140 = (char *)ppcVar19[1];
              FUN_009bb0e4(&local_140);
              lVar10 = FUN_00f0b6b8(ppcVar19);
              FUN_00cd7dd0(*(undefined8 *)(lVar10 + 0x28),0);
              ppcVar19 = (code **)local_140;
            }
            local_140 = (char *)ppcVar19;
            FUN_00e7d0bc(lVar37);
            FUN_00ecdbac();
            uVar14 = FUN_00f0e9b0(ppcVar15);
            uVar24 = FUN_00f0bbf8(0x38,0);
            FUN_00ed258c(uVar24,uVar14,lVar37);
          }
          local_140 = *(char **)(pcVar30 + 8);
          FUN_00b500f4(&local_140);
          if ((code **)local_140 == (code **)0x0) {
            FUN_00e7e2e0(pcVar30);
          }
          iVar9 = (int)local_70;
          FUN_00d03f14(&local_a0);
          if (iVar9 == 0) goto LAB_00d18300;
          goto LAB_00d17ce8;
        }
        lVar37 = FUN_00e7d184(ppcVar15[5]);
        if (*(char *)(lVar37 + 0x10) == 'Y') {
          pcVar12 = ppcVar15[-3];
          pcVar30 = (code *)FUN_00e7d184(ppcVar15[5]);
          if (pcVar12 == pcVar30) {
            pcVar30 = ppcVar15[5];
            lVar37 = FUN_00e7d184(pcVar30);
            if (*(char *)(lVar37 + 0x10) != 'Y') {
              lVar37 = 0;
            }
            ppcVar19 = (code **)(lVar37 + 0x18);
LAB_00d18b0c:
            ppcVar19 = (code **)ppcVar19[1];
            if (ppcVar15 + 3 == ppcVar19) {
              local_a0 = *(code ***)(pcVar30 + 8);
              FUN_009bb0e4(&local_a0);
              ppcVar15 = local_a0;
              while (ppcVar15 != (code **)0x0) {
                local_a0 = (code **)ppcVar15[1];
                FUN_009bb0e4(&local_a0);
                lVar37 = FUN_00f0b6b8(ppcVar15);
                FUN_00cd7dd0(*(undefined8 *)(lVar37 + 0x28),0);
                ppcVar15 = local_a0;
              }
              local_a0 = ppcVar15;
              if (local_1f0 != 0) {
                FUN_009b661c(local_1f0,pcVar30);
              }
              bVar42 = 1;
              FUN_00e7e2e0(pcVar30);
              goto LAB_00d17cec;
            }
            if (ppcVar19 != (code **)0x0) {
              if (*(char *)(ppcVar19 + -1) == 'O') {
                pcVar12 = ppcVar19[-6];
                if (((pcVar12 != (code *)0x0) && (pcVar12[0x10] == (code)0x0)) &&
                   (((byte)pcVar12[0x21] >> 5 & 1) != 0)) goto code_r0x00d18b40;
              }
              goto LAB_00d18300;
            }
            goto LAB_00d18560;
          }
        }
        goto LAB_00d18300;
      }
      if (cVar5 == ' ') {
        uVar39 = (ulong)*(uint *)((long)ppcVar15 + 0x14) & 0xfffffff;
        lVar37 = uVar39 * 0x18;
        pcVar30 = ppcVar15[uVar39 * -3];
        if (pcVar30[0x10] != (code)0x9) {
          if ((*(ushort *)((long)ppcVar15 + 0x12) & 1) == 0) {
            pcVar12 = ppcVar15[5];
          }
          else {
            pcVar41 = ppcVar15[uVar39 * -3 + 3];
            if (pcVar41 == (code *)0x0) {
              pcVar12 = ppcVar15[5];
            }
            else {
              pcVar12 = (code *)FUN_00e7d574(pcVar41);
              if (pcVar12 == ppcVar15[5]) {
                lVar37 = *(long *)(pcVar41 + 0x30);
                if (lVar37 == 0) goto LAB_00d184e4;
                if (*(char *)(lVar37 + -8) == 'J') {
                  FUN_00f11284(lVar37 + -0x18,
                               ppcVar15[((ulong)*(uint *)((long)ppcVar15 + 0x14) & 0xfffffff) * -3])
                  ;
                  FUN_00ecdbac(lVar37 + -0x18);
                  pcVar30 = ppcVar15[5];
                  uVar14 = FUN_00f0bbf8(0x38,1);
                  FUN_00ed26a8(uVar14,pcVar41,pcVar30);
                  FUN_00ecdbac(ppcVar15);
                  goto LAB_00d17ce8;
                }
                uVar39 = (ulong)*(uint *)((long)ppcVar15 + 0x14) & 0xfffffff;
                lVar37 = uVar39 * 0x18;
                pcVar30 = ppcVar15[uVar39 * -3];
              }
              else {
                uVar39 = (ulong)*(uint *)((long)ppcVar15 + 0x14) & 0xfffffff;
                lVar37 = uVar39 * 0x18;
                pcVar30 = ppcVar15[uVar39 * -3];
                pcVar12 = ppcVar15[5];
              }
            }
          }
          if (pcVar12 == *(code **)(pcVar30 + 0x28)) {
            if ((*(long *)(pcVar30 + 8) != 0) && (*(long *)(*(long *)(pcVar30 + 8) + 8) == 0)) {
              ppcVar19 = (code **)(pcVar30 + 0x18);
              while( true ) {
                ppcVar19 = (code **)ppcVar19[1];
                if (ppcVar15 + 3 == ppcVar19) {
                  if (((*(ushort *)((long)ppcVar15 + 0x12) & 1) == 0) ||
                     (lVar37 = *(long *)((long)ppcVar15 + (0x18 - lVar37)), lVar37 == 0)) {
                    local_a0 = *(code ***)(pcVar12 + 8);
                    FUN_009bb0e4(&local_a0);
                    while (ppcVar15 = local_a0, local_a0 != (code **)0x0) {
                      local_a0 = (code **)local_a0[1];
                      FUN_009bb0e4(&local_a0);
                      lVar37 = FUN_00f0b6b8(ppcVar15);
                      FUN_00cd7dd0(*(undefined8 *)(lVar37 + 0x28),0);
                    }
                    goto LAB_00d19f48;
                  }
                  lVar13 = FUN_00e7d184(lVar37);
                  lVar10 = *(long *)(lVar37 + 0x30);
                  goto joined_r0x00d192c4;
                }
                if (ppcVar19 == (code **)0x0) goto LAB_00d18560;
                if (*(code *)(ppcVar19 + -1) != (code)0x4f) break;
                pcVar30 = ppcVar19[-6];
                if ((((pcVar30 == (code *)0x0) || (pcVar30[0x10] != (code)0x0)) ||
                    (((byte)pcVar30[0x21] >> 5 & 1) == 0)) || (ppcVar19 == (code **)&DAT_00000018))
                break;
                uVar7 = *(uint *)(pcVar30 + 0x24);
                if ((uVar7 < 0x23) || ((0x25 < uVar7 && (uVar7 != 0x7c)))) break;
              }
            }
          }
        }
        goto LAB_00d18300;
      }
      if (cVar5 == '\x1b') {
        cVar5 = FUN_00d148e4(&local_200,ppcVar15,&local_1d8);
      }
      else if (cVar5 == '\x1f') {
        cVar5 = FUN_0022684c(&local_1f0,ppcVar15);
      }
      else {
        if (cVar5 != '\x1c') goto LAB_00d18300;
        cVar5 = FUN_00226664(&local_200,ppcVar15);
      }
      if (cVar5 == '\0') goto LAB_00d18300;
      goto LAB_00d17ce8;
    }
    bVar42 = 1;
    if (local_1e0 == '\0') {
      return 1;
    }
  }
  bVar42 = 1;
  FUN_00cacadc(param_1,0);
  goto LAB_00d17b64;
LAB_00d18934:
  if (9 < (byte)pcVar12[-8] - 0x19) goto LAB_00d183a8;
  lVar10 = *(long *)(pcVar41 + 0x28);
  if (*(long *)(lVar10 + 0x30) == 0) {
LAB_00d18560:
                    /* WARNING: Does not return */
    pcVar30 = (code *)SoftwareBreakpoint(1000,0xd18568);
    (*pcVar30)();
  }
  if (((*(char *)(*(long *)(lVar10 + 0x30) + -8) == 'N') || (*(long *)(pcVar41 + 8) == 0)) ||
     (*(long *)(*(long *)(pcVar41 + 8) + 8) != 0)) {
LAB_00d183a8:
    cVar6 = pcVar12[-8];
LAB_00d183ac:
    if ((cVar6 == (code)0x59) && (pcVar12 + -0x18 != (code *)0x0)) {
      lVar37 = *(long *)(pcVar12 + 8);
      while( true ) {
        if (lVar37 == 0) goto LAB_00d18560;
        if (*(byte *)(lVar37 + -8) != 0x4f) break;
        lVar10 = *(long *)(lVar37 + -0x30);
        if ((((lVar10 == 0) || (*(char *)(lVar10 + 0x10) != '\0')) ||
            ((*(byte *)(lVar10 + 0x21) >> 5 & 1) == 0)) || (3 < *(int *)(lVar10 + 0x24) - 0x22U))
        goto LAB_00d18614;
        lVar37 = *(long *)(lVar37 + 8);
      }
      if (*(byte *)(lVar37 + -8) - 0x19 < 10) {
        lVar37 = FUN_00e7d884(pcVar30);
        if (*(long *)(lVar37 + 0x30) == 0) goto LAB_00d18560;
        if (*(char *)(*(long *)(lVar37 + 0x30) + -8) != 'N') {
          local_a0 = *(code ***)(lVar37 + 8);
          FUN_009bb0e4(&local_a0);
          local_218[0] = local_a0;
          if (local_a0 != (code **)0x0) goto LAB_00d18420;
        }
      }
    }
    goto LAB_00d18614;
  }
  lVar38 = *(long *)(pcVar41 + -0x30);
  lVar13 = FUN_00e7d574(lVar10);
  if ((lVar13 == 0) || (lVar13 = FUN_00e7d0bc(), *(char *)(lVar13 + 0x10) != '\x1b'))
  goto LAB_00d183a8;
  bVar3 = *(byte *)(lVar13 + 0x17) & 0x40;
  if (bVar3 == 0) {
    plVar17 = (long *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18);
  }
  else {
    plVar17 = *(long **)(lVar13 + -8);
  }
  if (lVar38 != *plVar17) goto LAB_00d183a8;
  lVar38 = FUN_00d01178(lVar13);
  if (lVar10 == lVar38) {
    FUN_00d0a268(lVar13,lVar37);
    if (extraout_x1_00 == 0xfffffffe) {
      uVar14 = FUN_00e7d0bc(lVar10);
      lVar38 = FUN_00ecf01c(uVar14,0);
      lVar20 = FUN_00f0b6b8(*(undefined8 *)(pcVar41 + 8));
      if (((*(char *)(lVar20 + 0x10) == 'N') && (*(long *)(lVar38 + 0x30) != 0)) &&
         (lVar20 == *(long *)(lVar38 + 0x30) + -0x18)) {
        if (*(long *)(lVar20 + 0x20) == 0) goto LAB_00d18560;
        if (*(char *)(*(long *)(lVar20 + 0x20) + -8) != 'N') {
          FUN_00e7ced4(lVar10);
          uVar24 = FUN_00e956f8();
          FUN_00e7ced4(lVar10);
          uVar22 = FUN_00e95738();
          uVar14 = uVar22;
          if ((*(ushort *)(pcVar41 + 0x12) & 0x7fff) != 0x20) {
            uVar14 = uVar24;
            uVar24 = uVar22;
          }
          FUN_00f11284(pcVar41,uVar14);
          FUN_00ecdbac(pcVar41);
          uVar14 = FUN_00e7ced4(lVar10);
          local_a0 = (code **)0x12a8890;
          local_90 = (code *)CONCAT62(local_90._2_6_,0x100);
          local_90 = (code *)CONCAT71(local_90._1_7_,3);
          uVar22 = *(undefined8 *)(lVar10 + 0x38);
          pvVar11 = operator_new(0x40);
          FUN_00e7e364(pvVar11,uVar14,&local_a0,uVar22,lVar10);
          local_98 = (code **)&DAT_800000000;
          local_a0 = &local_90;
          cVar5 = FUN_00d018b0(lVar13);
          if (cVar5 != '\0') {
            FUN_00d01924(lVar13,&local_a0);
            if ((uint)local_98 == (*(uint *)(lVar13 + 0x14) >> 1 & 0x7ffffff)) {
              *local_a0 = (code *)((ulong)(*local_a0 + 1) >> 1);
              FUN_00d05000(&local_a0,local_a0);
              local_138 = (code **)&DAT_800000000;
              local_140 = (char *)&local_130;
              FUN_00d08620(&local_140,local_a0,local_a0 + ((ulong)local_98 & 0xffffffff));
              FUN_00d00ac0(lVar13,local_140,(ulong)local_138 & 0xffffffff);
              if ((uint *)local_140 != &local_130) {
                free(local_140);
              }
            }
          }
          FUN_00ed6b04(lVar13,lVar37,pvVar11);
          local_140 = *(char **)(lVar13 + 0x30);
          local_1c8 = (long *)((long)pvVar11 + 0x28);
          local_1d0 = pvVar11;
          if ((code **)local_140 != (code **)0x0) {
            FUN_00ef4498(&local_140,local_140,2);
          }
          FUN_008c080c(&local_1d8,&local_140);
          if ((code **)local_140 != (code **)0x0) {
            FUN_00ef1b74(&local_140);
          }
          FUN_003c53a0(&local_1d8,lVar38);
          FUN_0078117c(lVar20,uVar24,pvVar11);
          if (local_a0 != &local_90) {
            free(local_a0);
          }
          goto LAB_00d17ce8;
        }
      }
      goto LAB_00d183a8;
    }
    if ((*(ushort *)(pcVar41 + 0x12) & 0x7fff) == 0x20) {
      FUN_00e7ced4(lVar10);
      uVar14 = FUN_00e95738();
    }
    else {
      FUN_00e7ced4(lVar10);
      uVar14 = FUN_00e956f8();
    }
    FUN_00f11284(pcVar41,uVar14);
    FUN_00ecdbac(pcVar41);
    local_1e0 = '\x01';
  }
  else {
    if (bVar3 == 0) {
      lVar37 = lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar37 = *(long *)(lVar13 + -8);
    }
    if ((*(long *)(lVar37 + 0x18) == 0) || (lVar10 != *(long *)(lVar37 + 0x18))) {
      uVar39 = (ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff;
      uVar32 = (ulong)((int)(uVar39 >> 1) - 1);
      if (uVar32 == 0) {
        lVar37 = 0;
      }
      else {
        lVar38 = lVar13 + uVar39 * -0x18;
        if (bVar3 == 0) {
          uVar35 = 3;
          uVar39 = 1;
          iVar9 = 0;
          lVar37 = 0;
          do {
            if (iVar9 == -2) {
              lVar13 = 0x18;
            }
            else {
              lVar13 = uVar35 * 0x18;
            }
            lVar13 = *(long *)(lVar38 + lVar13);
            if ((lVar13 != 0) && (lVar10 == lVar13)) {
              if (lVar37 != 0) goto LAB_00d19504;
              lVar37 = *(long *)(lVar38 + (ulong)(uint)((int)uVar39 * 2) * 0x18);
            }
            bVar2 = uVar32 != uVar39;
            iVar9 = iVar9 + 1;
            uVar39 = uVar39 + 1;
            uVar35 = (ulong)((int)uVar35 + 2);
          } while (bVar2);
        }
        else {
          uVar35 = 3;
          uVar39 = 1;
          iVar9 = 0;
          lVar37 = 0;
          do {
            if (iVar9 == -2) {
              lVar38 = 0x18;
            }
            else {
              lVar38 = uVar35 * 0x18;
            }
            lVar38 = *(long *)(*(long *)(lVar13 + -8) + lVar38);
            if ((lVar38 != 0) && (lVar10 == lVar38)) {
              if (lVar37 != 0) goto LAB_00d19504;
              lVar37 = *(long *)(*(long *)(lVar13 + -8) + (ulong)(uint)((int)uVar39 * 2) * 0x18);
            }
            bVar2 = uVar32 != uVar39;
            iVar9 = iVar9 + 1;
            uVar39 = uVar39 + 1;
            uVar35 = (ulong)((int)uVar35 + 2);
          } while (bVar2);
        }
      }
    }
    else {
LAB_00d19504:
      lVar37 = 0;
    }
    FUN_00780f44(pcVar41 + -0x30,lVar37);
    local_98 = (code **)0x0;
    local_a0 = local_1f8;
    local_90 = (code *)0x0;
    local_88 = (long **)0x0;
    local_78 = (long *)CONCAT71(local_78._1_7_,1);
    local_80 = pcVar41;
    lVar37 = FUN_00da61d8(pcVar41,&local_a0,0);
    if (lVar37 != 0) {
      FUN_00f11284(pcVar41,lVar37);
      FUN_00ecdbac(pcVar41);
    }
LAB_00d17d78:
    local_1e0 = '\x01';
  }
  goto LAB_00d17ce8;
  while( true ) {
    local_218[0] = (code **)ppcVar19[1];
    FUN_009bb0e4(local_218);
    if (local_218[0] == (code **)0x0) break;
LAB_00d18420:
    ppcVar19 = local_218[0];
    lVar37 = FUN_00f0b6b8(local_218[0]);
    pcVar41 = *(code **)(lVar37 + 0x28);
    if (pcVar30 != pcVar41) {
      lVar37 = *(long *)(pcVar41 + 0x30);
      if (lVar37 == 0) goto LAB_00d184c8;
      if (*(char *)(lVar37 + -8) == 'Y') {
        if (lVar37 + -0x18 != 0) {
          cVar5 = FUN_00ed0888(lVar37 + -0x18,pcVar12 + -0x18);
          if (cVar5 != '\0') {
            lVar37 = *(long *)(lVar37 + 8);
LAB_00d18468:
            if (lVar37 == 0) goto LAB_00d18560;
            if (*(char *)(lVar37 + -8) == 'O') {
              lVar10 = *(long *)(lVar37 + -0x30);
              if ((((lVar10 != 0) && (*(char *)(lVar10 + 0x10) == '\0')) &&
                  ((*(byte *)(lVar10 + 0x21) >> 5 & 1) != 0)) &&
                 (*(int *)(lVar10 + 0x24) - 0x22U < 4)) goto code_r0x00d18cb8;
              goto LAB_00d18498;
            }
            if (((*(char *)(lVar37 + -8) != '\x1a') || (lVar37 + -0x18 == 0)) ||
               (cVar5 = FUN_00ed0888(lVar37 + -0x18,ppcVar15), cVar5 == '\0')) goto LAB_00d18498;
            local_140 = (char *)&local_120;
            local_12c = 0;
            local_130 = 0x10;
            local_128 = 0;
            local_a0 = *(code ***)(pcVar30 + 8);
            local_138 = (code **)local_140;
            FUN_009bb0e4(&local_a0);
            local_230 = local_a0;
            if (local_a0 != (code **)0x0) {
              do {
                lVar37 = FUN_00f0b6b8();
                ppcVar19 = (code **)FUN_005deaf0(&local_140,*(undefined8 *)(lVar37 + 0x28));
                if ((code **)local_140 == local_138) {
                  ppcVar23 = (code **)((long)local_140 + (ulong)local_12c * 8);
                }
                else {
                  ppcVar23 = local_138 + local_130;
                }
                if (ppcVar19 != ppcVar23) {
                  pcVar12 = *ppcVar19;
                  while ((pcVar12 + 2 < (code *)0x2 &&
                         (ppcVar19 = ppcVar19 + 1, ppcVar19 != ppcVar23))) {
                    pcVar12 = *ppcVar19;
                  }
                }
                local_230 = (code **)local_230[1];
                FUN_009bb0e4(&local_230);
              } while (local_230 != (code **)0x0);
            }
            auVar43 = FUN_00bb3bd0(&local_140,local_138);
            plVar18 = (long *)FUN_00bb3028(&local_140);
            plVar17 = auVar43._0_8_;
            do {
              if (plVar17 == plVar18) {
                pcVar12 = *(code **)(pcVar41 + 0x30);
                while (pcVar12 != pcVar41 + 0x28) {
                  if (pcVar12 == (code *)0x0) {
                    pcVar40 = (code *)0x0;
                  }
                  else {
                    pcVar40 = pcVar12 + -0x18;
                  }
                  pcVar12 = *(code **)(pcVar12 + 8);
                  cVar5 = FUN_009b74d8(pcVar40);
                  if (cVar5 != '\0') {
                    FUN_00ecdbac(pcVar40);
                  }
                }
                local_a0 = &local_80;
                local_90 = (code *)0x10;
                local_88 = (long **)((ulong)local_88 & 0xffffffff00000000);
                local_98 = local_a0;
                uVar14 = FUN_00e7d0bc(pcVar30);
                FUN_009b6ee4(pcVar30);
                FUN_00d02208(&local_a0,uVar14,extraout_x1 & 0xffffffff);
                auVar43 = FUN_00bb3bd0(&local_a0,local_98);
                plVar17 = auVar43._0_8_;
                plVar18 = (long *)FUN_00bb3028(&local_a0);
                do {
                  if (plVar17 == plVar18) {
                    FUN_00d01e08(&local_190,ppcVar15,0,0);
                    FUN_00d064a0(&local_190);
                    FUN_00ecdbac(ppcVar15);
                    if (local_190 != (code *)0x0) {
                      FUN_00ef1b74(&local_190);
                    }
                    if (local_a0 != local_98) {
                      free(local_98);
                    }
                    if ((code **)local_140 != local_138) {
                      free(local_138);
                    }
                    goto LAB_00d17ce8;
                  }
                  FUN_00e7d96c(*plVar17,pcVar30,0);
                  do {
                    plVar17 = plVar17 + 1;
                    if (auVar43._8_8_ == plVar17) break;
                  } while (*plVar17 + 2U < 2);
                } while( true );
              }
              lVar37 = FUN_00e7d0bc(*plVar17);
              FUN_00780f44(lVar37 + -0x30,pcVar41);
              do {
                plVar17 = plVar17 + 1;
                if (plVar17 == auVar43._8_8_) {
                  plVar17 = auVar43._8_8_;
                  break;
                }
              } while (*plVar17 + 2U < 2);
            } while( true );
          }
LAB_00d18498:
          ppcVar19 = local_218[0];
        }
      }
    }
  }
LAB_00d18614:
  cVar5 = FUN_00d12a14(ppcVar15,*local_1e8);
  if (cVar5 == '\0') {
LAB_00d18300:
    bVar42 = bVar4 | bVar42;
    goto LAB_00d17cec;
  }
  local_1e0 = '\x01';
LAB_00d17ce8:
  bVar42 = 1;
LAB_00d17cec:
  if (local_1d8 != 0) {
    FUN_00ef1b74(&local_1d8);
  }
LAB_00d17b64:
  if (local_1e0 == '\0') {
    return bVar42;
  }
  goto LAB_00d178e8;
code_r0x00d18cb8:
  lVar37 = *(long *)(lVar37 + 8);
  goto LAB_00d18468;
code_r0x00d1877c:
  if (local_98._4_4_ <= (uint)local_98) {
    FUN_00ffe354(&local_a0,&local_90,0,8);
  }
  local_a0[(uint)local_98] = local_190;
  local_98 = (code **)CONCAT44(local_98._4_4_,(uint)local_98 + 1);
  local_220 = *(code **)(local_220 + 8);
  FUN_009bb0e4(&local_220);
  goto joined_r0x00d18728;
code_r0x00d19a50:
  if (ppcVar19 == (code **)0x0) {
    ppcVar23 = (code **)0x0;
  }
  else {
    ppcVar23 = ppcVar19 + -3;
  }
  cVar5 = FUN_009b74d8(ppcVar23);
  if (cVar5 == '\0') goto LAB_00d18300;
  goto LAB_00d19a44;
code_r0x00d18b40:
  if (3 < *(int *)(pcVar12 + 0x24) - 0x22U) goto code_r0x00d18b50;
  goto LAB_00d18b0c;
code_r0x00d18b50:
  bVar42 = bVar4 | bVar42;
  goto LAB_00d17cec;
joined_r0x00d192c4:
  if (lVar10 == lVar13 + 0x18) goto LAB_00d19368;
  if (lVar10 == 0) {
    lVar38 = 0;
  }
  else {
    lVar38 = lVar10 + -0x18;
  }
  uVar8 = FUN_00d035cc(lVar38,pcVar12);
  lVar20 = FUN_00bd4268(lVar38,uVar8);
  if (*(char *)(lVar20 + 0x10) == 'N') {
    FUN_00ed0ec4(lVar38,uVar8,0);
    if (pcVar12 != *(code **)(lVar20 + 0x28)) goto LAB_00d19310;
    uVar7 = *(uint *)(lVar20 + 0x14) & 0xfffffff;
    if (uVar7 != 0) {
      lVar21 = 0;
      lVar36 = 0;
      uVar34 = 0;
      do {
        if ((*(byte *)(lVar20 + 0x17) >> 6 & 1) == 0) {
          uVar39 = (ulong)*(uint *)(lVar20 + 0x14) & 0xfffffff;
          lVar25 = lVar20 + uVar39 * -0x18;
          uVar14 = *(undefined8 *)(lVar20 + lVar21 + uVar39 * -0x18);
        }
        else {
          lVar25 = *(long *)(lVar20 + -8);
          uVar14 = *(undefined8 *)(lVar25 + lVar21);
        }
        lVar25 = lVar25 + lVar36;
        uVar34 = uVar34 + 1;
        lVar36 = lVar36 + 8;
        lVar21 = lVar21 + 0x18;
        FUN_0078117c(lVar38,uVar14,
                     *(undefined8 *)(lVar25 + (ulong)*(uint *)(lVar20 + 0x38) * 0x18 + 8));
      } while (uVar7 != uVar34);
    }
  }
  else {
    FUN_00ed0ec4(lVar38,uVar8,0);
LAB_00d19310:
    local_a0 = *(code ***)(pcVar12 + 8);
    FUN_009bb0e4(&local_a0);
    while (local_a0 != (code **)0x0) {
      lVar21 = FUN_00f0b6b8();
      FUN_0078117c(lVar38,lVar20,*(undefined8 *)(lVar21 + 0x28));
      local_a0 = (code **)local_a0[1];
      FUN_009bb0e4(&local_a0);
    }
  }
  lVar10 = *(long *)(lVar10 + 8);
  goto joined_r0x00d192c4;
LAB_00d19368:
  lVar10 = *(long *)(pcVar12 + 0x30);
  lVar38 = FUN_00e7d184(pcVar12);
  while (lVar10 != lVar38 + 0x18) {
    plVar17 = (long *)(lVar10 + -0x10);
    lVar20 = lVar10 + -0x18;
    lVar10 = *(long *)(lVar10 + 8);
    if (*plVar17 != 0) {
      local_a0 = *(code ***)(lVar37 + 8);
      FUN_009bb0e4(&local_a0);
      ppcVar15 = local_a0;
      while (local_a0 = ppcVar15, ppcVar15 != (code **)0x0) {
        lVar21 = FUN_00f0b6b8(ppcVar15);
        if (pcVar12 != *(code **)(lVar21 + 0x28)) {
          FUN_0078117c(lVar20,lVar20);
          ppcVar15 = local_a0;
        }
        local_a0 = (code **)ppcVar15[1];
        FUN_009bb0e4(&local_a0);
        ppcVar15 = local_a0;
      }
      FUN_00ecdcbc(lVar20,lVar13);
    }
  }
  local_a0 = *(code ***)(pcVar12 + 8);
  FUN_009bb0e4(&local_a0);
  while (ppcVar15 = local_a0, local_a0 != (code **)0x0) {
    local_a0 = (code **)local_a0[1];
    FUN_009bb0e4(&local_a0);
    lVar10 = FUN_00f0b6b8(ppcVar15);
    uVar14 = FUN_00e7d0bc(*(undefined8 *)(lVar10 + 0x28));
    FUN_00f0b8e8(uVar14,pcVar12,lVar37);
  }
LAB_00d19f48:
  FUN_00e7e2e0(pcVar12);
  goto LAB_00d17ce8;
}

