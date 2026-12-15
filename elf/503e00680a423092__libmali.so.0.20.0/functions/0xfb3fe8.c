// 功能：功能未能确认；可见对 memcpy、time 的调用。
// rea decompile_all
// name: FUN_00fb3fe8
// address: 0xfb3fe8
// body: available
// range: 0xfb3fe8-0xfb685f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfb6740 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xfb67b0 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_00fb3fe8(long param_1,undefined8 *param_2,undefined8 param_3)

{
  byte ******ppppppbVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  uint uVar11;
  undefined4 *puVar12;
  code *pcVar13;
  undefined4 uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  undefined4 *puVar20;
  long *plVar21;
  void *pvVar22;
  ulong *puVar23;
  long *__dest;
  long *plVar24;
  undefined *puVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  int iVar28;
  long *plVar29;
  undefined4 *puVar30;
  ulong uVar31;
  long lVar32;
  long lVar33;
  ulong uVar34;
  long lVar35;
  undefined8 *puVar36;
  uint *puVar37;
  ulong *puVar38;
  undefined2 uVar39;
  long lVar40;
  long *plVar41;
  int iVar42;
  ulong *puVar43;
  ulong *puVar44;
  long *plVar45;
  long lVar46;
  ulong uVar47;
  undefined8 *puVar48;
  ulong *puVar49;
  uint *puVar50;
  size_t sVar51;
  undefined8 uVar52;
  uint uVar53;
  undefined1 *puVar54;
  ulong *puVar55;
  ulong *puVar56;
  long local_1b8;
  undefined2 local_178;
  undefined2 local_176;
  undefined2 local_174;
  ushort local_172;
  ushort local_170;
  ushort local_16e;
  ushort local_16c;
  ushort local_16a;
  ushort local_168;
  ushort local_166;
  undefined2 local_164;
  ushort local_162;
  ushort local_160;
  ushort local_15e;
  ushort local_15c;
  ushort local_15a;
  ushort local_158;
  ushort local_156;
  uint local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  undefined4 local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 *local_e8;
  undefined8 local_e0;
  byte ******local_d8;
  undefined8 *local_d0;
  undefined1 local_c8;
  undefined1 local_c7;
  byte *******local_c0;
  char *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  byte *******local_98;
  byte *******local_90;
  undefined8 **local_88;
  byte ******local_80;
  byte ******local_78;
  undefined4 local_70;
  long local_68;
  
  plVar45 = *(long **)(param_1 + 8);
  lVar18 = (**(code **)(*plVar45 + 0x40))(plVar45);
  plVar29 = *(long **)(param_1 + 0x38);
  plVar41 = *(long **)(param_1 + 0x40);
  lVar40 = plVar45[3];
  lVar35 = plVar45[1];
  uVar19 = (long)plVar41 - (long)plVar29 >> 3;
  if (0x7fffffff < uVar19) {
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("PE COFF object files can\'t have more than 2147483647 sections",1);
  }
  *(int *)(param_1 + 0x24) = (int)uVar19;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(bool *)(param_1 + 200) = 0xfeff < uVar19;
  if (plVar29 != plVar41) {
    iVar28 = 1;
    do {
      lVar33 = *plVar29;
      if (*(char *)(*(long *)(*(long *)(lVar33 + 0x40) + 0x38) + 0x14) != '\x05') {
        *(int *)(lVar33 + 0x30) = iVar28;
        *(int *)(*(long *)(lVar33 + 0x40) + 0xc) = iVar28;
        *(int *)(*(long *)(*(long *)(lVar33 + 0x40) + 0x38) + 0x10) = iVar28;
        iVar28 = iVar28 + 1;
      }
      plVar29 = plVar29 + 1;
    } while (plVar41 != plVar29);
    plVar41 = *(long **)(param_1 + 0x40);
    for (plVar29 = *(long **)(param_1 + 0x38); plVar29 != plVar41; plVar29 = plVar29 + 1) {
      while( true ) {
        lVar33 = *plVar29;
        if (*(char *)(*(long *)(*(long *)(lVar33 + 0x40) + 0x38) + 0x14) != '\x05') break;
        *(int *)(lVar33 + 0x30) = iVar28;
        plVar29 = plVar29 + 1;
        *(int *)(*(long *)(lVar33 + 0x40) + 0xc) = iVar28;
        *(int *)(*(long *)(*(long *)(lVar33 + 0x40) + 0x38) + 0x10) = iVar28;
        iVar28 = iVar28 + 1;
        if (plVar41 == plVar29) goto LAB_00fb4110;
      }
    }
  }
LAB_00fb4110:
  plVar41 = (long *)param_2[0x14];
  plVar29 = (long *)param_2[0x13];
  if (plVar29 != plVar41) {
    do {
      while( true ) {
        if (*(char *)(param_1 + 200) == '\0') {
          uVar19 = 0x12;
          uVar53 = 0x12;
        }
        else {
          uVar19 = 0x14;
          uVar53 = 0x14;
        }
        lVar46 = *(long *)(*plVar29 + -0x18);
        lVar33 = FUN_00fb1304(param_1,".file",5);
        uVar34 = (ulong)*(uint *)(lVar33 + 0x40);
        *(undefined4 *)(lVar33 + 0xc) = 0xfffffffe;
        uVar31 = 0;
        if (uVar19 != 0) {
          uVar31 = (lVar46 + -1 + uVar19) / uVar19;
        }
        *(undefined1 *)(lVar33 + 0x12) = 0x67;
        uVar47 = uVar31 & 0xffffffff;
        if (uVar47 < uVar34) {
          *(int *)(lVar33 + 0x40) = (int)uVar31;
          lVar46 = uVar47 << 2;
          puVar30 = *(undefined4 **)(lVar33 + 0x38);
        }
        else if (uVar34 < uVar47) {
          if (*(uint *)(lVar33 + 0x44) < uVar47) {
            FUN_00ffe354(lVar33 + 0x38,lVar33 + 0x48,uVar47,0x18);
            uVar34 = (ulong)*(uint *)(lVar33 + 0x40);
          }
          lVar46 = uVar47 * 4;
          puVar30 = *(undefined4 **)(lVar33 + 0x38);
          puVar20 = puVar30 + uVar34 * 6;
          if (puVar20 != puVar30 + uVar47 * 6) {
            do {
              if (puVar20 != (undefined4 *)0x0) {
                *puVar20 = 0;
                puVar20[1] = 0;
                puVar20[2] = 0;
                puVar20[3] = 0;
                puVar20[4] = 0;
                *(undefined1 *)(puVar20 + 5) = 0;
                *(undefined1 *)((long)puVar20 + 0x15) = 0;
              }
              puVar20 = puVar20 + 6;
            } while (puVar30 + uVar47 * 6 != puVar20);
            puVar30 = *(undefined4 **)(lVar33 + 0x38);
          }
          *(int *)(lVar33 + 0x40) = (int)uVar31;
        }
        else {
          puVar30 = *(undefined4 **)(lVar33 + 0x38);
          lVar46 = uVar34 << 2;
          uVar47 = uVar34;
        }
        puVar20 = puVar30 + (lVar46 - uVar47) * 2;
        uVar31 = *(ulong *)(*plVar29 + -0x18);
        sVar51 = uVar31 & 0xffffffff;
        if (puVar20 == puVar30) break;
        uVar34 = 0;
        *puVar30 = 1;
        puVar12 = puVar30;
        if (uVar53 < (uint)uVar31) {
          do {
            puVar30 = puVar12 + 6;
            uVar17 = (int)sVar51 - uVar53;
            sVar51 = (size_t)uVar17;
            pvVar22 = (void *)(*plVar29 + uVar34);
            uVar34 = (ulong)((int)uVar34 + uVar53);
            memcpy(puVar12 + 1,pvVar22,uVar19);
            if (puVar20 == puVar30) goto LAB_00fb4274;
            *puVar30 = 1;
            puVar12 = puVar30;
          } while (uVar53 < uVar17);
        }
        else {
          uVar34 = 0;
        }
        lVar33 = *plVar29;
        plVar29 = plVar29 + 1;
        pvVar22 = memcpy(puVar30 + 1,(void *)(lVar33 + uVar34),sVar51);
        memset((void *)((long)pvVar22 + sVar51),0,(ulong)(uVar53 - (int)sVar51));
        if (plVar41 == plVar29) goto LAB_00fb4288;
      }
LAB_00fb4274:
      plVar29 = plVar29 + 1;
    } while (plVar41 != plVar29);
  }
LAB_00fb4288:
  plVar41 = *(long **)(param_1 + 0x58);
  plVar29 = *(long **)(param_1 + 0x50);
  if (plVar41 == *(long **)(param_1 + 0x50)) {
    plVar29 = *(long **)(param_1 + 0x38);
    plVar41 = *(long **)(param_1 + 0x40);
    if (plVar41 != plVar29) goto LAB_00fb4304;
  }
  else {
    do {
      lVar33 = *plVar29;
      if (*(long *)(lVar33 + 0x68) != 0) {
        *(undefined4 *)(lVar33 + 0xc) = *(undefined4 *)(*(long *)(lVar33 + 0x68) + 0x30);
        lVar33 = *plVar29;
      }
      iVar28 = *(int *)(param_1 + 0x30);
      *(int *)(param_1 + 0x30) = iVar28 + 1;
      *(int *)(lVar33 + 0x30) = iVar28;
      if (*(long *)(lVar33 + 0x78) != 0) {
        *(int *)(*(long *)(lVar33 + 0x78) + 0x10) = iVar28;
      }
      *(char *)(*plVar29 + 0x13) = (char)*(undefined4 *)(*plVar29 + 0x40);
      plVar45 = plVar29 + 1;
      *(uint *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + (uint)*(byte *)(*plVar29 + 0x13);
      plVar29 = plVar45;
    } while (plVar41 != plVar45);
    plVar29 = *(long **)(param_1 + 0x38);
    plVar41 = *(long **)(param_1 + 0x40);
    if (plVar41 != plVar29) {
LAB_00fb4304:
      do {
        while( true ) {
          lVar33 = *(long *)(*plVar29 + 0x28);
          uVar19 = *(ulong *)(lVar33 + -0x18);
          if (uVar19 < 9) break;
          plVar29 = plVar29 + 1;
          lVar46 = FUN_01007460(lVar33);
          FUN_00fa33d0(param_1 + 0x68,lVar33,uVar19 & 0xffffffff | lVar46 << 0x20);
          if (plVar41 == plVar29) goto LAB_00fb4364;
        }
        plVar29 = plVar29 + 1;
      } while (plVar41 != plVar29);
    }
LAB_00fb4364:
    local_1b8 = param_1 + 0x68;
    plVar41 = *(long **)(param_1 + 0x58);
    for (plVar29 = *(long **)(param_1 + 0x50); plVar41 != plVar29; plVar29 = plVar29 + 1) {
      while( true ) {
        uVar53 = *(uint *)(*plVar29 + 0x20);
        if (uVar53 < 9) break;
        uVar52 = *(undefined8 *)(*plVar29 + 0x18);
        plVar29 = plVar29 + 1;
        lVar33 = FUN_01007460(uVar52,(ulong)uVar53);
        FUN_00fa33d0(local_1b8,uVar52,(ulong)uVar53 | lVar33 << 0x20);
        if (plVar41 == plVar29) goto LAB_00fb43d0;
      }
    }
  }
LAB_00fb43d0:
  local_1b8 = param_1 + 0x68;
  FUN_00fa4448(local_1b8);
  puVar48 = *(undefined8 **)(param_1 + 0x40);
  puVar36 = *(undefined8 **)(param_1 + 0x38);
  if (puVar48 == puVar36) {
    puVar36 = *(undefined8 **)(param_1 + 0x50);
    puVar48 = *(undefined8 **)(param_1 + 0x58);
    if (puVar48 == puVar36) goto LAB_00fb4690;
LAB_00fb4554:
    do {
      while( true ) {
        puVar30 = (undefined4 *)*puVar36;
        uVar53 = puVar30[8];
        uVar19 = (ulong)uVar53;
        if (uVar53 < 9) break;
        uVar52 = *(undefined8 *)(puVar30 + 6);
        puVar36 = puVar36 + 1;
        lVar33 = FUN_01007460(uVar52,uVar53);
        uVar14 = FUN_00fa32ac(local_1b8,uVar52,uVar19 | lVar33 << 0x20);
        *puVar30 = 0;
        puVar30[1] = uVar14;
        if (puVar48 == puVar36) goto LAB_00fb45a0;
      }
      if ((uint)puVar30[9] <= uVar53) {
        FUN_00ffe354(puVar30 + 6,puVar30 + 10,0,1);
        uVar19 = (ulong)(uint)puVar30[8];
      }
      puVar36 = puVar36 + 1;
      *(undefined1 *)(*(long *)(puVar30 + 6) + uVar19) = 0;
      uVar53 = puVar30[8];
      puVar30[8] = uVar53;
      memcpy(puVar30,*(void **)(puVar30 + 6),(ulong)uVar53);
    } while (puVar48 != puVar36);
LAB_00fb45a0:
    plVar41 = *(long **)(param_1 + 0x58);
    for (plVar29 = *(long **)(param_1 + 0x50); plVar41 != plVar29; plVar29 = plVar29 + 1) {
      lVar33 = *(long *)(*plVar29 + 0x60);
      if (lVar33 != 0) {
        *(undefined4 *)(*(long *)(*plVar29 + 0x38) + 4) = *(undefined4 *)(lVar33 + 0x30);
      }
    }
  }
  else {
    do {
      while( true ) {
        puVar54 = (undefined1 *)*puVar36;
        pvVar22 = *(void **)(puVar54 + 0x28);
        uVar19 = *(ulong *)((long)pvVar22 + -0x18);
        if (8 < uVar19) break;
        puVar36 = puVar36 + 1;
        memcpy(puVar54,pvVar22,uVar19);
        if (puVar48 == puVar36) goto LAB_00fb44f4;
      }
      lVar33 = FUN_01007460(pvVar22);
      local_e8 = (undefined8 *)FUN_00fa32ac(local_1b8,pvVar22,uVar19 & 0xffffffff | lVar33 << 0x20);
      if (local_e8 < (undefined8 *)0x989680) {
        local_c0 = (byte *******)CONCAT71(local_c0._1_7_,0x2f);
        local_90 = local_c0;
        local_80 = (byte ******)CONCAT62(local_80._2_6_,0xb08);
        local_d0 = (undefined8 *)&DAT_800000000;
        local_d8 = (byte ******)&local_c8;
        local_88 = &local_e8;
        FUN_010111f4(&local_90,&local_d8);
        memcpy(puVar54,local_d8,(ulong)local_d0 & 0xffffffff);
        if (local_d8 != (byte ******)&local_c8) {
          free(local_d8);
        }
      }
      else {
        if ((undefined8 *)0xfffffffff < local_e8) {
                    /* WARNING: Subroutine does not return */
          FUN_00fec334("COFF string table is greater than 64 GB.",1);
        }
        cVar6 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                [(ulong)local_e8 >> 6 & 0x3f];
        cVar7 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                [(ulong)local_e8 >> 0xc & 0x3f];
        cVar8 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                [(ulong)local_e8 >> 0x12 & 0x3f];
        cVar9 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                [(ulong)local_e8 >> 0x18 & 0x3f];
        cVar10 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                 [(ulong)local_e8 >> 0x1e & 0xffffffff];
        puVar54[7] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                     [(ulong)local_e8 & 0x3f];
        *puVar54 = 0x2f;
        puVar54[1] = 0x2f;
        puVar54[6] = cVar6;
        puVar54[5] = cVar7;
        puVar54[4] = cVar8;
        puVar54[3] = cVar9;
        puVar54[2] = cVar10;
      }
      puVar36 = puVar36 + 1;
    } while (puVar48 != puVar36);
LAB_00fb44f4:
    puVar36 = *(undefined8 **)(param_1 + 0x50);
    puVar48 = *(undefined8 **)(param_1 + 0x58);
    if (puVar48 != puVar36) goto LAB_00fb4554;
  }
  plVar41 = *(long **)(param_1 + 0x40);
  plVar29 = *(long **)(param_1 + 0x38);
  if (plVar41 != plVar29) {
    do {
      while (*(char *)(*(long *)(*(long *)(*plVar29 + 0x40) + 0x38) + 0x14) != '\x05') {
LAB_00fb4600:
        plVar29 = plVar29 + 1;
        if (plVar41 == plVar29) goto LAB_00fb4690;
      }
      lVar33 = *(long *)(*plVar29 + 0x38);
      puVar56 = *(ulong **)(lVar33 + 0xb0);
      puVar25 = (undefined *)(*puVar56 & 0xfffffffffffffff8);
      if (puVar25 == (undefined *)0x0) {
        if ((*(byte *)((long)puVar56 + 9) & 0xc) == 8) {
          *(byte *)(puVar56 + 1) = (byte)puVar56[1] | 4;
          uVar19 = FUN_00f7ffc8(puVar56[3]);
          *puVar56 = uVar19 | *puVar56 & 7;
          if (uVar19 != 0) {
            puVar25 = (undefined *)(uVar19 & 0xfffffffffffffff8);
            if (puVar25 != (undefined *)0x0) goto LAB_00fb4638;
            if ((*(byte *)((long)puVar56 + 9) & 0xc) == 8) {
              *(byte *)(puVar56 + 1) = (byte)puVar56[1] | 4;
              puVar25 = (undefined *)FUN_00f7ffc8(puVar56[3]);
              *puVar56 = (ulong)puVar25 | *puVar56 & 7;
              if (PTR_DAT_013bca28 != puVar25) {
                puVar25 = (undefined *)((ulong)puVar25 & 0xfffffffffffffff8);
                if (puVar25 != (undefined *)0x0) goto LAB_00fb464c;
                if ((*(byte *)((long)puVar56 + 9) & 0xc) == 8) {
                  *(byte *)(puVar56 + 1) = (byte)puVar56[1] | 4;
                  puVar25 = (undefined *)FUN_00f7ffc8(puVar56[3]);
                  *puVar56 = (ulong)puVar25 | *puVar56 & 7;
                  if (puVar25 != (undefined *)0x0) goto LAB_00fb4650;
                }
                goto LAB_00fb606c;
              }
            }
            else if (PTR_DAT_013bca28 != (undefined *)0x0) {
              local_90 = (byte *******)0x0;
              goto LAB_00fb4654;
            }
          }
        }
LAB_00fb50e0:
        local_f0 = *(undefined8 *)(lVar33 + 0xa0);
        local_f8 = *(undefined8 *)(lVar33 + 0x98);
        local_c8 = 3;
        local_c7 = 5;
        local_b0 = CONCAT62(local_b0._2_6_,0x300);
        local_d8 = (byte ******)0x130b2f0;
        local_b8 = " associative with sectionless symbol ";
        local_b0 = CONCAT71(local_b0._1_7_,2);
        if (((uint)*puVar56 >> 2 & 1) == 0) {
          local_e0 = 0;
          local_e8 = (undefined8 *)0x0;
        }
        else {
          local_e8 = (undefined8 *)puVar56[-1] + 2;
          local_e0 = *(undefined8 *)puVar56[-1];
        }
        local_90 = (byte *******)&local_c0;
        local_88 = &local_e8;
        local_80 = (byte ******)CONCAT62(local_80._2_6_,0x502);
        local_d0 = &local_f8;
        local_c0 = &local_d8;
        FUN_00f6d3ac(*param_2,0,&local_90);
        goto LAB_00fb4600;
      }
LAB_00fb4638:
      if (puVar25 == PTR_DAT_013bca28) goto LAB_00fb50e0;
LAB_00fb464c:
      if (puVar25 == (undefined *)0x0) {
LAB_00fb606c:
        local_90 = (byte *******)0x0;
      }
      else {
LAB_00fb4650:
        local_90 = *(byte ********)(puVar25 + 0x18);
      }
LAB_00fb4654:
      lVar33 = FUN_00fb3a6c(param_1 + 0x98);
      iVar28 = *(int *)(*(long *)(lVar33 + 8) + 0x30);
      if (iVar28 == -1) goto LAB_00fb4600;
      lVar33 = *plVar29;
      plVar29 = plVar29 + 1;
      *(int *)(*(long *)(*(long *)(lVar33 + 0x40) + 0x38) + 0x10) = iVar28;
    } while (plVar41 != plVar29);
  }
LAB_00fb4690:
  if (*(char *)(param_1 + 0xc9) != '\0') {
    pvVar22 = operator_new(0xe0);
    FUN_00f83f88(pvVar22,1,0,*(undefined8 *)(param_1 + 0xd0));
    *(undefined1 *)((long)pvVar22 + 0x30) = 0;
    *(long *)((long)pvVar22 + 0x40) = (long)pvVar22 + 0x50;
    *(undefined4 *)((long)pvVar22 + 0x4c) = 0x20;
    *(undefined1 *)((long)pvVar22 + 0x31) = 0;
    *(long *)((long)pvVar22 + 0x70) = (long)pvVar22 + 0x80;
    *(undefined4 *)((long)pvVar22 + 0x7c) = 4;
    *(undefined8 *)((long)pvVar22 + 0x38) = 0;
    *(undefined4 *)((long)pvVar22 + 0x48) = 0;
    *(undefined4 *)((long)pvVar22 + 0x78) = 0;
    *(undefined4 *)((long)pvVar22 + 0x14) = 0;
    local_68 = (long)pvVar22 + 0x40;
    local_70 = 1;
    local_78 = (byte ******)0x0;
    local_80 = (byte ******)0x0;
    local_88 = (undefined8 **)0x0;
    local_90 = (byte *******)&PTR_LAB_013968c0;
    FUN_0101efd8(&local_90,0,0,0);
    puVar48 = *(undefined8 **)(param_1 + 0xe0);
    for (puVar36 = *(undefined8 **)(param_1 + 0xd8); puVar36 != puVar48; puVar36 = puVar36 + 1) {
      puVar56 = (ulong *)*puVar36;
      if (((byte)puVar56[1] & 1) == 0) {
        uVar19 = (ulong)(uint)puVar56[2];
        do {
          while( true ) {
            bVar3 = (byte)uVar19 & 0x7f;
            uVar19 = uVar19 >> 7;
            bVar4 = bVar3 | 0x80;
            if (uVar19 == 0) {
              bVar4 = bVar3;
            }
            if (local_80 <= local_78) break;
            ppppppbVar1 = (byte ******)((long)local_78 + 1);
            *(byte *)local_78 = bVar4;
            local_78 = ppppppbVar1;
            if (uVar19 == 0) goto LAB_00fb5c18;
          }
          FUN_0101f140(&local_90);
        } while (uVar19 != 0);
      }
      else {
        uVar19 = *puVar56 & 0xfffffffffffffff8;
        if (uVar19 == 0) {
          if ((*(byte *)((long)puVar56 + 9) & 0xc) == 8) {
            *(byte *)(puVar56 + 1) = (byte)puVar56[1] | 4;
            uVar19 = FUN_00f7ffc8(puVar56[3]);
            *puVar56 = uVar19 | *puVar56 & 7;
            goto LAB_00fb5c5c;
          }
LAB_00fb5ce8:
          uVar31 = (ulong)*(uint *)(param_1 + 0xa8);
          uVar19 = 0;
          puVar56 = *(ulong **)(param_1 + 0x98);
          if (*(uint *)(param_1 + 0xa8) == 0) goto LAB_00fb5cf8;
LAB_00fb5c70:
          uVar16 = (uint)uVar31;
          uVar17 = uVar16 - 1;
          uVar53 = (uint)(uVar19 >> 4) & 0xfffffff ^ (uint)uVar19 >> 9;
          uVar47 = (ulong)(uVar53 & uVar17);
          puVar49 = puVar56 + uVar47 * 2;
          uVar34 = puVar56[uVar47 * 2];
          if (uVar19 != uVar34) {
            if (uVar34 == 0xfffffffffffffff8) {
LAB_00fb5f20:
              puVar55 = puVar49;
            }
            else {
              iVar28 = 1;
              puVar55 = (ulong *)0x0;
              do {
                if ((puVar55 == (ulong *)0x0) && (uVar34 == 0xfffffffffffffff0)) {
                  puVar55 = puVar49;
                }
                uVar11 = (int)uVar47 + iVar28;
                iVar28 = iVar28 + 1;
                uVar47 = (ulong)(uVar11 & uVar17);
                puVar49 = puVar56 + uVar47 * 2;
                uVar34 = puVar56[uVar47 * 2];
                if (uVar19 == uVar34) goto LAB_00fb5c94;
              } while (uVar34 != 0xfffffffffffffff8);
              if (puVar55 == (ulong *)0x0) goto LAB_00fb5f20;
            }
            iVar28 = *(int *)(param_1 + 0xa0) + 1;
            if (uVar16 * 3 <= (uint)(iVar28 * 4)) goto LAB_00fb5cf8;
            if ((uVar16 - *(int *)(param_1 + 0xa4)) - iVar28 <= uVar16 >> 3) {
              uVar17 = uVar17 | uVar17 >> 1;
              uVar17 = uVar17 | uVar17 >> 2;
              uVar17 = uVar17 | uVar17 >> 4;
              uVar17 = uVar17 | uVar17 >> 8;
              uVar17 = (uVar17 | uVar17 >> 0x10) + 1;
              if (uVar17 < 0x40) {
                uVar17 = 0x40;
              }
              *(uint *)(param_1 + 0xa8) = uVar17;
              puVar26 = operator_new((ulong)uVar17 << 4);
              *(undefined8 **)(param_1 + 0x98) = puVar26;
              if (puVar56 == (ulong *)0x0) {
                uVar17 = *(uint *)(param_1 + 0xa8);
                *(undefined4 *)(param_1 + 0xa0) = 0;
                *(undefined4 *)(param_1 + 0xa4) = 0;
                puVar27 = puVar26 + (ulong)uVar17 * 2;
                if (puVar27 != puVar26) {
                  do {
                    if (puVar26 != (undefined8 *)0x0) {
                      *puVar26 = 0xfffffffffffffff8;
                    }
                    puVar26 = puVar26 + 2;
                  } while (puVar27 != puVar26);
                  goto LAB_00fb655c;
                }
                iVar28 = 1;
              }
              else {
                *(undefined4 *)(param_1 + 0xa0) = 0;
                *(undefined4 *)(param_1 + 0xa4) = 0;
                puVar27 = puVar26 + (ulong)*(uint *)(param_1 + 0xa8) * 2;
                while( true ) {
                  puVar49 = puVar56;
                  uVar52 = uRam0000000000000000;
                  if (puVar26 == puVar27) break;
                  if (puVar26 != (undefined8 *)0x0) {
                    *puVar26 = 0xfffffffffffffff8;
                  }
                  puVar26 = puVar26 + 2;
                }
                for (; puVar49 != puVar56 + uVar31 * 2; puVar49 = puVar49 + 2) {
                  uRam0000000000000000 = *puVar49;
                  if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                     (uRam0000000000000000 != 0xfffffffffffffff0)) {
                    lVar33 = *(long *)(param_1 + 0x98);
                    if (*(int *)(param_1 + 0xa8) == 0) {
                    /* WARNING: Does not return */
                      pcVar13 = (code *)SoftwareBreakpoint(1000,0xfb6554);
                      (*pcVar13)();
                    }
                    uVar17 = *(int *)(param_1 + 0xa8) - 1;
                    uVar34 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                     (uint)uRam0000000000000000 >> 9) & uVar17);
                    puVar55 = (ulong *)(lVar33 + uVar34 * 0x10);
                    uVar47 = *(ulong *)(lVar33 + uVar34 * 0x10);
                    if ((uRam0000000000000000 != uVar47) && (uVar47 != 0xfffffffffffffff8)) {
                      iVar28 = 1;
                      puVar38 = (ulong *)0x0;
                      do {
                        if ((puVar38 == (ulong *)0x0) && (uVar47 == 0xfffffffffffffff0)) {
                          puVar38 = puVar55;
                        }
                        uVar16 = (int)uVar34 + iVar28;
                        iVar28 = iVar28 + 1;
                        uVar34 = (ulong)(uVar16 & uVar17);
                        puVar55 = (ulong *)(lVar33 + uVar34 * 0x10);
                        uVar47 = *(ulong *)(lVar33 + uVar34 * 0x10);
                        if (uRam0000000000000000 == uVar47) goto LAB_00fb6504;
                      } while (uVar47 != 0xfffffffffffffff8);
                      if (puVar38 != (ulong *)0x0) {
                        puVar55 = puVar38;
                      }
                    }
LAB_00fb6504:
                    *puVar55 = uRam0000000000000000;
                    uRam0000000000000000 = uVar52;
                    puVar55[1] = puVar49[1];
                    *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
                    uVar52 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar52;
                  uVar52 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar52;
                operator_delete(puVar56);
LAB_00fb655c:
                puVar27 = *(undefined8 **)(param_1 + 0x98);
                uVar17 = *(uint *)(param_1 + 0xa8);
                iVar28 = *(int *)(param_1 + 0xa0) + 1;
              }
              if (uVar17 == 0) goto LAB_00fb6400;
              uVar34 = (ulong)(uVar17 - 1 & uVar53);
              puVar55 = puVar27 + uVar34 * 2;
              uVar31 = puVar27[uVar34 * 2];
              if ((uVar19 != uVar31) && (uVar31 != 0xfffffffffffffff8)) {
                iVar15 = 1;
                puVar56 = (ulong *)0x0;
                do {
                  if ((puVar56 == (ulong *)0x0) && (uVar31 == 0xfffffffffffffff0)) {
                    puVar56 = puVar55;
                  }
                  uVar53 = (int)uVar34 + iVar15;
                  iVar15 = iVar15 + 1;
                  uVar34 = (ulong)(uVar53 & uVar17 - 1);
                  puVar55 = puVar27 + uVar34 * 2;
                  uVar31 = puVar27[uVar34 * 2];
                  if (uVar19 == uVar31) goto LAB_00fb5f54;
                } while (uVar31 != 0xfffffffffffffff8);
                if (puVar56 != (ulong *)0x0) {
                  puVar55 = puVar56;
                }
              }
            }
            goto LAB_00fb5f54;
          }
LAB_00fb5c94:
          uVar19 = puVar49[1];
        }
        else {
LAB_00fb5c5c:
          if (uVar19 == 0) goto LAB_00fb5ce8;
          uVar31 = (ulong)*(uint *)(param_1 + 0xa8);
          uVar19 = *(ulong *)(uVar19 + 0x18);
          puVar56 = *(ulong **)(param_1 + 0x98);
          if (*(uint *)(param_1 + 0xa8) != 0) goto LAB_00fb5c70;
LAB_00fb5cf8:
          FUN_00fb1be0(param_1 + 0x98,(int)uVar31 * 2);
          lVar33 = *(long *)(param_1 + 0x98);
          if (*(int *)(param_1 + 0xa8) == 0) {
            iVar28 = *(int *)(param_1 + 0xa0) + 1;
LAB_00fb6400:
            *(int *)(param_1 + 0xa0) = iVar28;
                    /* WARNING: Does not return */
            pcVar13 = (code *)SoftwareBreakpoint(1000,0xfb6410);
            (*pcVar13)();
          }
          uVar53 = *(int *)(param_1 + 0xa8) - 1;
          uVar31 = (ulong)(((uint)(uVar19 >> 4) & 0xfffffff ^ (uint)uVar19 >> 9) & uVar53);
          puVar56 = (ulong *)(lVar33 + uVar31 * 0x10);
          uVar34 = *(ulong *)(lVar33 + uVar31 * 0x10);
          if ((uVar19 != uVar34) && (uVar34 != 0xfffffffffffffff8)) {
            iVar28 = 1;
            puVar55 = (ulong *)0x0;
            do {
              if ((puVar55 == (ulong *)0x0) && (uVar34 == 0xfffffffffffffff0)) {
                puVar55 = puVar56;
              }
              uVar17 = (int)uVar31 + iVar28;
              iVar28 = iVar28 + 1;
              uVar31 = (ulong)(uVar17 & uVar53);
              puVar56 = (ulong *)(lVar33 + uVar31 * 0x10);
              uVar34 = *(ulong *)(lVar33 + uVar31 * 0x10);
              if (uVar19 == uVar34) goto LAB_00fb5d34;
            } while (uVar34 != 0xfffffffffffffff8);
            if (puVar55 != (ulong *)0x0) {
              iVar28 = *(int *)(param_1 + 0xa0) + 1;
              goto LAB_00fb5f54;
            }
          }
LAB_00fb5d34:
          puVar55 = puVar56;
          iVar28 = *(int *)(param_1 + 0xa0) + 1;
LAB_00fb5f54:
          *(int *)(param_1 + 0xa0) = iVar28;
          if (*puVar55 != 0xfffffffffffffff8) {
            *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
          }
          *puVar55 = uVar19;
          uVar19 = 0;
          puVar55[1] = 0;
        }
        uVar19 = (ulong)*(int *)(*(long *)(uVar19 + 0x40) + 0x30);
        do {
          while( true ) {
            bVar3 = (byte)uVar19 & 0x7f;
            uVar19 = uVar19 >> 7;
            bVar4 = bVar3 | 0x80;
            if (uVar19 == 0) {
              bVar4 = bVar3;
            }
            if (local_80 <= local_78) break;
            ppppppbVar1 = (byte ******)((long)local_78 + 1);
            *(byte *)local_78 = bVar4;
            local_78 = ppppppbVar1;
            if (uVar19 == 0) goto LAB_00fb5c18;
          }
          FUN_0101f140(&local_90);
        } while (uVar19 != 0);
      }
LAB_00fb5c18:
    }
    local_90 = (byte *******)&DAT_013b0710;
    FUN_0101eec8(&local_90);
  }
  plVar29 = *(long **)(param_1 + 8);
  iVar15 = (**(code **)(*plVar29 + 0x40))(plVar29);
  puVar56 = (ulong *)param_2[4];
  puVar49 = (ulong *)param_2[5];
  iVar28 = 0x14;
  if (*(char *)(param_1 + 200) != '\0') {
    iVar28 = 0x38;
  }
  iVar28 = iVar15 + ((int)plVar29[3] - (int)plVar29[1]) + *(int *)(param_1 + 0x24) * 0x28 + iVar28;
  if (puVar56 != puVar49) {
    do {
      uVar53 = *(uint *)(param_1 + 0xa8);
      uVar19 = *puVar56;
      puVar55 = *(ulong **)(param_1 + 0x98);
      if (uVar53 == 0) {
LAB_00fb590c:
        uVar17 = uVar53 * 2 - 1;
        uVar17 = uVar17 | uVar17 >> 1;
        uVar17 = uVar17 | uVar17 >> 2;
        uVar17 = uVar17 | uVar17 >> 4;
        uVar17 = uVar17 | uVar17 >> 8;
        uVar17 = (uVar17 | uVar17 >> 0x10) + 1;
        if (uVar17 < 0x40) {
          uVar17 = 0x40;
        }
        *(uint *)(param_1 + 0xa8) = uVar17;
        puVar36 = operator_new((ulong)uVar17 << 4);
        *(undefined8 **)(param_1 + 0x98) = puVar36;
        if (puVar55 == (ulong *)0x0) {
          uVar53 = *(uint *)(param_1 + 0xa8);
          *(undefined4 *)(param_1 + 0xa0) = 0;
          *(undefined4 *)(param_1 + 0xa4) = 0;
          puVar48 = puVar36 + (ulong)uVar53 * 2;
          if (puVar48 == puVar36) {
            iVar15 = 1;
          }
          else {
            do {
              if (puVar36 != (undefined8 *)0x0) {
                *puVar36 = 0xfffffffffffffff8;
              }
              puVar36 = puVar36 + 2;
            } while (puVar48 != puVar36);
            puVar48 = *(undefined8 **)(param_1 + 0x98);
            uVar53 = *(uint *)(param_1 + 0xa8);
            iVar15 = *(int *)(param_1 + 0xa0) + 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0xa0) = 0;
          *(undefined4 *)(param_1 + 0xa4) = 0;
          puVar48 = puVar36 + (ulong)*(uint *)(param_1 + 0xa8) * 2;
          while( true ) {
            puVar38 = puVar55;
            uVar52 = uRam0000000000000000;
            if (puVar36 == puVar48) break;
            if (puVar36 != (undefined8 *)0x0) {
              *puVar36 = 0xfffffffffffffff8;
            }
            puVar36 = puVar36 + 2;
          }
          for (; puVar38 != puVar55 + (ulong)uVar53 * 2; puVar38 = puVar38 + 2) {
            uRam0000000000000000 = *puVar38;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar33 = *(long *)(param_1 + 0x98);
              if (*(int *)(param_1 + 0xa8) == 0) {
                    /* WARNING: Does not return */
                pcVar13 = (code *)SoftwareBreakpoint(1000,0xfb5a0c);
                (*pcVar13)();
              }
              uVar17 = *(int *)(param_1 + 0xa8) - 1;
              uVar31 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9) & uVar17);
              puVar23 = (ulong *)(lVar33 + uVar31 * 0x10);
              uVar34 = *(ulong *)(lVar33 + uVar31 * 0x10);
              if ((uRam0000000000000000 != uVar34) && (uVar34 != 0xfffffffffffffff8)) {
                iVar15 = 1;
                puVar44 = (ulong *)0x0;
                do {
                  if ((puVar44 == (ulong *)0x0) && (uVar34 == 0xfffffffffffffff0)) {
                    puVar44 = puVar23;
                  }
                  uVar16 = (int)uVar31 + iVar15;
                  iVar15 = iVar15 + 1;
                  uVar31 = (ulong)(uVar16 & uVar17);
                  puVar23 = (ulong *)(lVar33 + uVar31 * 0x10);
                  uVar34 = *(ulong *)(lVar33 + uVar31 * 0x10);
                  if (uRam0000000000000000 == uVar34) goto LAB_00fb59bc;
                } while (uVar34 != 0xfffffffffffffff8);
                if (puVar44 != (ulong *)0x0) {
                  puVar23 = puVar44;
                }
              }
LAB_00fb59bc:
              *puVar23 = uRam0000000000000000;
              uRam0000000000000000 = uVar52;
              puVar23[1] = puVar38[1];
              *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
              uVar52 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar52;
            uVar52 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar52;
          operator_delete(puVar55);
          puVar48 = *(undefined8 **)(param_1 + 0x98);
          uVar53 = *(uint *)(param_1 + 0xa8);
          iVar15 = *(int *)(param_1 + 0xa0) + 1;
        }
        if (uVar53 == 0) {
LAB_00fb5de8:
          *(int *)(param_1 + 0xa0) = iVar15;
                    /* WARNING: Does not return */
          pcVar13 = (code *)SoftwareBreakpoint(1000,0xfb5df8);
          (*pcVar13)();
        }
        uVar31 = (ulong)(uVar53 - 1 & ((uint)(uVar19 >> 4) & 0xfffffff ^ (uint)uVar19 >> 9));
        puVar38 = puVar48 + uVar31 * 2;
        uVar34 = puVar48[uVar31 * 2];
        if ((uVar19 != uVar34) && (uVar34 != 0xfffffffffffffff8)) {
          iVar42 = 1;
          puVar55 = (ulong *)0x0;
          do {
            if ((puVar55 == (ulong *)0x0) && (uVar34 == 0xfffffffffffffff0)) {
              puVar55 = puVar38;
            }
            uVar17 = (int)uVar31 + iVar42;
            iVar42 = iVar42 + 1;
            uVar31 = (ulong)(uVar17 & uVar53 - 1);
            puVar38 = puVar48 + uVar31 * 2;
            uVar34 = puVar48[uVar31 * 2];
            if (uVar19 == uVar34) goto LAB_00fb51a8;
          } while (uVar34 != 0xfffffffffffffff8);
          if (puVar55 != (ulong *)0x0) {
            puVar38 = puVar55;
          }
        }
LAB_00fb51a8:
        *(int *)(param_1 + 0xa0) = iVar15;
        if (*puVar38 != 0xfffffffffffffff8) {
          *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
        }
        *puVar38 = uVar19;
        uVar19 = 0;
        puVar38[1] = 0;
      }
      else {
        uVar16 = uVar53 - 1;
        uVar17 = (uint)(uVar19 >> 4) & 0xfffffff ^ (uint)uVar19 >> 9;
        uVar34 = (ulong)(uVar17 & uVar16);
        puVar38 = puVar55 + uVar34 * 2;
        uVar31 = puVar55[uVar34 * 2];
        puVar23 = puVar38;
        if (uVar19 != uVar31) {
          if (uVar31 != 0xfffffffffffffff8) {
            iVar15 = 1;
            puVar38 = (ulong *)0x0;
            do {
              if ((puVar38 == (ulong *)0x0) && (uVar31 == 0xfffffffffffffff0)) {
                puVar38 = puVar23;
              }
              uVar11 = (int)uVar34 + iVar15;
              iVar15 = iVar15 + 1;
              uVar34 = (ulong)(uVar11 & uVar16);
              puVar23 = puVar55 + uVar34 * 2;
              uVar31 = puVar55[uVar34 * 2];
              if (uVar19 == uVar31) goto LAB_00fb4740;
            } while (uVar31 != 0xfffffffffffffff8);
            if (puVar38 == (ulong *)0x0) {
              puVar38 = puVar23;
            }
          }
          iVar15 = *(int *)(param_1 + 0xa0) + 1;
          if (uVar53 * 3 <= (uint)(iVar15 * 4)) goto LAB_00fb590c;
          if ((uVar53 - *(int *)(param_1 + 0xa4)) - iVar15 <= uVar53 >> 3) {
            uVar16 = uVar16 | uVar16 >> 1;
            uVar16 = uVar16 | uVar16 >> 2;
            uVar16 = uVar16 | uVar16 >> 4;
            uVar16 = uVar16 | uVar16 >> 8;
            uVar16 = (uVar16 | uVar16 >> 0x10) + 1;
            if (uVar16 < 0x40) {
              uVar16 = 0x40;
            }
            *(uint *)(param_1 + 0xa8) = uVar16;
            puVar36 = operator_new((ulong)uVar16 << 4);
            *(undefined8 **)(param_1 + 0x98) = puVar36;
            if (puVar55 == (ulong *)0x0) {
              uVar53 = *(uint *)(param_1 + 0xa8);
              *(undefined4 *)(param_1 + 0xa0) = 0;
              *(undefined4 *)(param_1 + 0xa4) = 0;
              puVar48 = puVar36 + (ulong)uVar53 * 2;
              if (puVar48 == puVar36) {
                iVar15 = 1;
              }
              else {
                do {
                  if (puVar36 != (undefined8 *)0x0) {
                    *puVar36 = 0xfffffffffffffff8;
                  }
                  puVar36 = puVar36 + 2;
                } while (puVar48 != puVar36);
                puVar48 = *(undefined8 **)(param_1 + 0x98);
                uVar53 = *(uint *)(param_1 + 0xa8);
                iVar15 = *(int *)(param_1 + 0xa0) + 1;
              }
            }
            else {
              *(undefined4 *)(param_1 + 0xa0) = 0;
              *(undefined4 *)(param_1 + 0xa4) = 0;
              puVar48 = puVar36 + (ulong)*(uint *)(param_1 + 0xa8) * 2;
              while( true ) {
                puVar38 = puVar55;
                uVar52 = uRam0000000000000000;
                if (puVar36 == puVar48) break;
                if (puVar36 != (undefined8 *)0x0) {
                  *puVar36 = 0xfffffffffffffff8;
                }
                puVar36 = puVar36 + 2;
              }
              for (; puVar38 != puVar55 + (ulong)uVar53 * 2; puVar38 = puVar38 + 2) {
                uRam0000000000000000 = *puVar38;
                if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                   (uRam0000000000000000 != 0xfffffffffffffff0)) {
                  lVar33 = *(long *)(param_1 + 0x98);
                  if (*(int *)(param_1 + 0xa8) == 0) {
                    /* WARNING: Does not return */
                    pcVar13 = (code *)SoftwareBreakpoint(1000,0xfb5b08);
                    (*pcVar13)();
                  }
                  uVar16 = *(int *)(param_1 + 0xa8) - 1;
                  uVar31 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                   (uint)uRam0000000000000000 >> 9) & uVar16);
                  puVar23 = (ulong *)(lVar33 + uVar31 * 0x10);
                  uVar34 = *(ulong *)(lVar33 + uVar31 * 0x10);
                  puVar44 = puVar23;
                  if ((uRam0000000000000000 != uVar34) && (uVar34 != 0xfffffffffffffff8)) {
                    iVar15 = 1;
                    puVar43 = (ulong *)0x0;
                    do {
                      if ((puVar43 == (ulong *)0x0) && (uVar34 == 0xfffffffffffffff0)) {
                        puVar43 = puVar23;
                      }
                      uVar11 = (int)uVar31 + iVar15;
                      iVar15 = iVar15 + 1;
                      uVar31 = (ulong)(uVar11 & uVar16);
                      puVar23 = (ulong *)(lVar33 + uVar31 * 0x10);
                      uVar34 = *(ulong *)(lVar33 + uVar31 * 0x10);
                      puVar44 = puVar23;
                      if (uRam0000000000000000 == uVar34) goto LAB_00fb5ab8;
                    } while (uVar34 != 0xfffffffffffffff8);
                    puVar44 = puVar43;
                    if (puVar43 == (ulong *)0x0) {
                      puVar44 = puVar23;
                    }
                  }
LAB_00fb5ab8:
                  *puVar44 = uRam0000000000000000;
                  uRam0000000000000000 = uVar52;
                  puVar44[1] = puVar38[1];
                  *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
                  uVar52 = uRam0000000000000000;
                }
                uRam0000000000000000 = uVar52;
                uVar52 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar52;
              operator_delete(puVar55);
              puVar48 = *(undefined8 **)(param_1 + 0x98);
              uVar53 = *(uint *)(param_1 + 0xa8);
              iVar15 = *(int *)(param_1 + 0xa0) + 1;
            }
            if (uVar53 == 0) goto LAB_00fb5de8;
            uVar34 = (ulong)(uVar53 - 1 & uVar17);
            puVar38 = puVar48 + uVar34 * 2;
            uVar31 = puVar48[uVar34 * 2];
            if ((uVar19 != uVar31) && (uVar31 != 0xfffffffffffffff8)) {
              iVar42 = 1;
              puVar55 = (ulong *)0x0;
              do {
                if ((puVar55 == (ulong *)0x0) && (uVar31 == 0xfffffffffffffff0)) {
                  puVar55 = puVar38;
                }
                uVar17 = (int)uVar34 + iVar42;
                iVar42 = iVar42 + 1;
                uVar34 = (ulong)(uVar17 & uVar53 - 1);
                puVar38 = puVar48 + uVar34 * 2;
                uVar31 = puVar48[uVar34 * 2];
                if (uVar19 == uVar31) goto LAB_00fb51a8;
              } while (uVar31 != 0xfffffffffffffff8);
              if (puVar55 != (ulong *)0x0) {
                puVar38 = puVar55;
              }
            }
          }
          goto LAB_00fb51a8;
        }
LAB_00fb4740:
        uVar19 = puVar23[1];
      }
      if (*(int *)(uVar19 + 0x30) != -1) {
        iVar15 = FUN_00f83d8c(param_3);
        *(int *)(uVar19 + 0x10) = iVar15;
        if ((*(uint *)(uVar19 + 0x24) >> 7 & 1) == 0) {
          *(int *)(uVar19 + 0x14) = iVar28;
          iVar28 = iVar28 + iVar15;
        }
        lVar33 = *(long *)(uVar19 + 0x48);
        lVar46 = *(long *)(uVar19 + 0x50);
        if (lVar33 != lVar46) {
          lVar32 = lVar46 - lVar33 >> 3;
          uVar31 = lVar32 * -0x5555555555555555;
          if (uVar31 < 0xffff) {
            uVar39 = (undefined2)uVar31;
            iVar15 = iVar28;
          }
          else {
            uVar39 = 0xffff;
            iVar15 = iVar28 + 10;
          }
          *(int *)(uVar19 + 0x18) = iVar28;
          *(undefined2 *)(uVar19 + 0x20) = uVar39;
          iVar28 = iVar15 + (int)lVar32 * -0x55555552;
          do {
            lVar32 = lVar33 + 0x18;
            *(undefined4 *)(lVar33 + 4) = *(undefined4 *)(*(long *)(lVar33 + 0x10) + 0x30);
            lVar33 = lVar32;
          } while (lVar46 != lVar32);
          iVar15 = *(int *)(uVar19 + 0x10);
        }
        lVar33 = *(long *)(*(long *)(uVar19 + 0x40) + 0x38);
        *(int *)(lVar33 + 4) = iVar15;
        *(undefined2 *)(lVar33 + 8) = *(undefined2 *)(uVar19 + 0x20);
        *(undefined2 *)(lVar33 + 10) = *(undefined2 *)(uVar19 + 0x22);
      }
      puVar56 = puVar56 + 1;
    } while (puVar49 != puVar56);
  }
  *(int *)(param_1 + 0x2c) = iVar28;
  if ((*(byte *)((long)param_2 + 0x1dc) >> 2 & 1) == 0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  else {
    uVar19 = time((time_t *)0x0);
    if ((long)uVar19 < 0) {
      *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    }
    else {
      uVar14 = (undefined4)uVar19;
      if (uVar19 != (uVar19 & 0xffffffff)) {
        uVar14 = 0xffffffff;
      }
      *(undefined4 *)(param_1 + 0x28) = uVar14;
    }
  }
  if (*(char *)(param_1 + 200) == '\0') {
    local_170 = *(ushort *)(param_1 + 0x20);
    if (1 < *(int *)(param_1 + 0x10) - 1U) {
      local_170 = local_170 >> 8 | local_170 << 8;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_170,2);
    local_16e = *(ushort *)(param_1 + 0x24);
    if (1 < *(int *)(param_1 + 0x10) - 1U) {
      local_16e = local_16e >> 8 | local_16e << 8;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_16e,2);
    uVar53 = *(uint *)(param_1 + 0x28);
    uVar17 = (uVar53 & 0xff00ff00) >> 8 | (uVar53 & 0xff00ff) << 8;
    local_134 = uVar17 >> 0x10 | uVar17 << 0x10;
    if (*(int *)(param_1 + 0x10) - 1U < 2) {
      local_134 = uVar53;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_134,4);
    uVar53 = *(uint *)(param_1 + 0x2c);
    uVar17 = (uVar53 & 0xff00ff00) >> 8 | (uVar53 & 0xff00ff) << 8;
    local_130 = uVar17 >> 0x10 | uVar17 << 0x10;
    if (*(int *)(param_1 + 0x10) - 1U < 2) {
      local_130 = uVar53;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_130,4);
    uVar53 = *(uint *)(param_1 + 0x30);
    uVar17 = (uVar53 & 0xff00ff00) >> 8 | (uVar53 & 0xff00ff) << 8;
    local_12c = uVar17 >> 0x10 | uVar17 << 0x10;
    if (*(int *)(param_1 + 0x10) - 1U < 2) {
      local_12c = uVar53;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_12c,4);
    local_16c = *(ushort *)(param_1 + 0x34);
    if (1 < *(int *)(param_1 + 0x10) - 1U) {
      local_16c = local_16c >> 8 | local_16c << 8;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_16c,2);
    local_16a = *(ushort *)(param_1 + 0x36);
    if (1 < *(int *)(param_1 + 0x10) - 1U) {
      local_16a = local_16a >> 8 | local_16a << 8;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_16a,2);
  }
  else {
    local_178 = 0;
    FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_178,2);
    local_176 = 0xffff;
    FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_176,2);
    local_174 = 2;
    if (1 < *(int *)(param_1 + 0x10) - 1U) {
      local_174 = 0x200;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_174,2);
    local_172 = *(ushort *)(param_1 + 0x20);
    if (1 < *(int *)(param_1 + 0x10) - 1U) {
      local_172 = local_172 >> 8 | local_172 << 8;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_172,2);
    uVar53 = *(uint *)(param_1 + 0x28);
    uVar17 = (uVar53 & 0xff00ff00) >> 8 | (uVar53 & 0xff00ff) << 8;
    local_154 = uVar17 >> 0x10 | uVar17 << 0x10;
    if (*(int *)(param_1 + 0x10) - 1U < 2) {
      local_154 = uVar53;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_154,4);
    FUN_0101f278(*(undefined8 *)(param_1 + 8),&DAT_0130b360,0x10);
    local_150 = 0;
    FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_150,4);
    local_14c = 0;
    FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_14c,4);
    local_148 = 0;
    FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_148,4);
    local_144 = 0;
    FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_144,4);
    uVar53 = *(uint *)(param_1 + 0x24);
    uVar17 = (uVar53 & 0xff00ff00) >> 8 | (uVar53 & 0xff00ff) << 8;
    local_140 = uVar17 >> 0x10 | uVar17 << 0x10;
    if (*(int *)(param_1 + 0x10) - 1U < 2) {
      local_140 = uVar53;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_140,4);
    uVar53 = *(uint *)(param_1 + 0x2c);
    uVar17 = (uVar53 & 0xff00ff00) >> 8 | (uVar53 & 0xff00ff) << 8;
    local_13c = uVar17 >> 0x10 | uVar17 << 0x10;
    if (*(int *)(param_1 + 0x10) - 1U < 2) {
      local_13c = uVar53;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_13c,4);
    uVar53 = *(uint *)(param_1 + 0x30);
    uVar17 = (uVar53 & 0xff00ff00) >> 8 | (uVar53 & 0xff00ff) << 8;
    local_138 = uVar17 >> 0x10 | uVar17 << 0x10;
    if (*(int *)(param_1 + 0x10) - 1U < 2) {
      local_138 = uVar53;
    }
    FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_138,4);
  }
  plVar29 = *(long **)(param_1 + 0x38);
  plVar41 = *(long **)(param_1 + 0x40);
  if (plVar29 != plVar41) {
    plVar21 = (long *)0x0;
    plVar45 = (long *)0x0;
    plVar24 = (long *)0x0;
    do {
      lVar33 = *plVar29;
      if (plVar21 == plVar45) {
        sVar51 = (long)plVar21 - (long)plVar24;
        uVar19 = (long)sVar51 >> 3;
        if (uVar19 == 0) {
          uVar34 = 8;
LAB_00fb558c:
          __dest = operator_new(uVar34);
        }
        else {
          uVar31 = uVar19 * 2;
          uVar34 = 0xfffffffffffffff8;
          if ((uVar31 < uVar19) || (0x1fffffffffffffff < uVar31)) goto LAB_00fb558c;
          uVar34 = uVar19 << 4;
          __dest = (long *)0x0;
          if (uVar31 != 0) goto LAB_00fb558c;
        }
        if ((long)__dest + sVar51 != 0) {
          *(long *)((long)__dest + sVar51) = lVar33;
        }
        if (uVar19 == 0) {
          plVar45 = (long *)((long)__dest + sVar51 + 8);
          if (plVar24 != (long *)0x0) goto LAB_00fb55b4;
        }
        else {
          plVar45 = (long *)((long)__dest + sVar51 + 8);
          memmove(__dest,plVar24,sVar51);
LAB_00fb55b4:
          operator_delete(plVar24);
        }
        plVar21 = (long *)((long)__dest + uVar34);
      }
      else {
        if (plVar45 != (long *)0x0) {
          *plVar45 = lVar33;
        }
        plVar45 = plVar45 + 1;
        __dest = plVar24;
      }
      plVar29 = plVar29 + 1;
      plVar24 = __dest;
    } while (plVar41 != plVar29);
    if (plVar45 != __dest) {
      FUN_00fb1138(__dest,plVar45,(0x3f - LZCOUNT((long)plVar45 - (long)__dest >> 3)) * 2,0);
      if ((long)plVar45 - (long)__dest < 0x88) {
        plVar29 = __dest + 1;
        if (plVar29 != plVar45) {
          lVar33 = *__dest;
          do {
            lVar46 = *plVar29;
            if (*(int *)(lVar46 + 0x30) < *(int *)(lVar33 + 0x30)) {
              sVar51 = (long)plVar29 - (long)__dest;
              if ((long)sVar51 >> 3 != 0) {
                memmove((void *)((long)plVar29 + (8 - sVar51)),__dest,sVar51);
              }
              *__dest = lVar46;
            }
            else {
              lVar33 = plVar29[-1];
              plVar41 = plVar29;
              if (*(int *)(lVar46 + 0x30) < *(int *)(lVar33 + 0x30)) {
                do {
                  plVar21 = plVar41 + -1;
                  *plVar41 = lVar33;
                  lVar33 = plVar41[-2];
                  plVar41 = plVar21;
                } while (*(int *)(lVar46 + 0x30) < *(int *)(lVar33 + 0x30));
              }
              else {
                plVar21 = plVar29;
              }
              *plVar21 = lVar46;
              lVar46 = *__dest;
            }
            plVar29 = plVar29 + 1;
            lVar33 = lVar46;
          } while (plVar45 != plVar29);
        }
      }
      else {
        plVar29 = __dest + 0x10;
        plVar41 = __dest + 1;
        do {
          lVar33 = *plVar41;
          if (*(int *)(lVar33 + 0x30) < *(int *)(*__dest + 0x30)) {
            sVar51 = (long)plVar41 - (long)__dest;
            if ((long)sVar51 >> 3 == 0) {
              *__dest = lVar33;
            }
            else {
              memmove((void *)((long)plVar41 + (8 - sVar51)),__dest,sVar51);
              *__dest = lVar33;
            }
          }
          else {
            lVar46 = plVar41[-1];
            plVar21 = plVar41;
            if (*(int *)(lVar33 + 0x30) < *(int *)(lVar46 + 0x30)) {
              do {
                plVar24 = plVar21 + -1;
                *plVar21 = lVar46;
                lVar46 = plVar21[-2];
                plVar21 = plVar24;
              } while (*(int *)(lVar33 + 0x30) < *(int *)(lVar46 + 0x30));
            }
            else {
              plVar24 = plVar41;
            }
            *plVar24 = lVar33;
          }
          plVar41 = plVar41 + 1;
        } while (plVar41 != plVar29);
        if (plVar45 != plVar41) {
          lVar33 = __dest[0xf];
          lVar46 = *plVar29;
          plVar41 = __dest + 0xf;
          if (*(int *)(lVar46 + 0x30) < *(int *)(lVar33 + 0x30)) goto LAB_00fb5680;
          do {
            *plVar29 = lVar46;
            while( true ) {
              plVar29 = plVar29 + 1;
              if (plVar45 == plVar29) goto LAB_00fb4a48;
              lVar33 = plVar29[-1];
              lVar46 = *plVar29;
              plVar41 = plVar29 + -1;
              if (*(int *)(lVar33 + 0x30) <= *(int *)(lVar46 + 0x30)) break;
LAB_00fb5680:
              while( true ) {
                plVar41[1] = lVar33;
                lVar33 = plVar41[-1];
                if (*(int *)(lVar33 + 0x30) <= *(int *)(lVar46 + 0x30)) break;
                plVar41 = plVar41 + -1;
              }
              *plVar41 = lVar46;
            }
          } while( true );
        }
      }
LAB_00fb4a48:
      plVar29 = __dest;
      do {
        lVar33 = *plVar29;
        if (*(int *)(lVar33 + 0x30) != -1) {
          if (0xfffe < (ulong)((*(long *)(lVar33 + 0x50) - *(long *)(lVar33 + 0x48) >> 3) *
                              -0x5555555555555555)) {
            *(uint *)(lVar33 + 0x24) = *(uint *)(lVar33 + 0x24) | 0x1000000;
          }
          FUN_0101f278(*(undefined8 *)(param_1 + 8),lVar33,8);
          uVar53 = *(uint *)(lVar33 + 8);
          uVar17 = (uVar53 & 0xff00ff00) >> 8 | (uVar53 & 0xff00ff) << 8;
          local_128 = uVar17 >> 0x10 | uVar17 << 0x10;
          if (*(int *)(param_1 + 0x10) - 1U < 2) {
            local_128 = uVar53;
          }
          FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_128,4);
          uVar53 = *(uint *)(lVar33 + 0xc);
          uVar17 = (uVar53 & 0xff00ff00) >> 8 | (uVar53 & 0xff00ff) << 8;
          local_124 = uVar17 >> 0x10 | uVar17 << 0x10;
          if (*(int *)(param_1 + 0x10) - 1U < 2) {
            local_124 = uVar53;
          }
          FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_124,4);
          uVar53 = *(uint *)(lVar33 + 0x10);
          uVar17 = (uVar53 & 0xff00ff00) >> 8 | (uVar53 & 0xff00ff) << 8;
          local_120 = uVar17 >> 0x10 | uVar17 << 0x10;
          if (*(int *)(param_1 + 0x10) - 1U < 2) {
            local_120 = uVar53;
          }
          FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_120,4);
          uVar53 = *(uint *)(lVar33 + 0x14);
          uVar17 = (uVar53 & 0xff00ff00) >> 8 | (uVar53 & 0xff00ff) << 8;
          local_11c = uVar17 >> 0x10 | uVar17 << 0x10;
          if (*(int *)(param_1 + 0x10) - 1U < 2) {
            local_11c = uVar53;
          }
          FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_11c,4);
          uVar53 = *(uint *)(lVar33 + 0x18);
          uVar17 = (uVar53 & 0xff00ff00) >> 8 | (uVar53 & 0xff00ff) << 8;
          local_118 = uVar17 >> 0x10 | uVar17 << 0x10;
          if (*(int *)(param_1 + 0x10) - 1U < 2) {
            local_118 = uVar53;
          }
          FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_118,4);
          uVar53 = *(uint *)(lVar33 + 0x1c);
          uVar17 = (uVar53 & 0xff00ff00) >> 8 | (uVar53 & 0xff00ff) << 8;
          local_114 = uVar17 >> 0x10 | uVar17 << 0x10;
          if (*(int *)(param_1 + 0x10) - 1U < 2) {
            local_114 = uVar53;
          }
          FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_114,4);
          local_168 = *(ushort *)(lVar33 + 0x20);
          if (1 < *(int *)(param_1 + 0x10) - 1U) {
            local_168 = local_168 >> 8 | local_168 << 8;
          }
          FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_168,2);
          local_166 = *(ushort *)(lVar33 + 0x22);
          if (1 < *(int *)(param_1 + 0x10) - 1U) {
            local_166 = local_166 >> 8 | local_166 << 8;
          }
          FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_166,2);
          uVar53 = *(uint *)(lVar33 + 0x24);
          uVar17 = (uVar53 & 0xff00ff00) >> 8 | (uVar53 & 0xff00ff) << 8;
          local_110 = uVar17 >> 0x10 | uVar17 << 0x10;
          if (*(int *)(param_1 + 0x10) - 1U < 2) {
            local_110 = uVar53;
          }
          FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_110,4);
        }
        plVar29 = plVar29 + 1;
      } while (plVar45 != plVar29);
    }
    if (__dest != (long *)0x0) {
      operator_delete(__dest);
    }
    plVar29 = *(long **)(param_1 + 0x38);
    plVar41 = *(long **)(param_1 + 0x40);
  }
  puVar56 = (ulong *)param_2[4];
  puVar49 = (ulong *)param_2[5];
  if ((plVar41 != plVar29) && (puVar56 != puVar49)) {
    do {
      lVar33 = *plVar29;
      uVar19 = *puVar56;
      if (*(int *)(lVar33 + 0x30) != -1) {
        if (*(int *)(lVar33 + 0x14) != 0) {
          local_a0 = 1;
          local_c0 = (byte *******)&PTR_LAB_013968c0;
          local_88 = (undefined8 **)0x8000000000;
          local_a8 = 0;
          local_b0 = 0;
          local_b8 = (char *)0x0;
          local_98 = (byte *******)&local_90;
          local_90 = &local_80;
          FUN_0101efd8(&local_c0,0,0,0);
          FUN_00f63130(param_2,&local_c0,uVar19,param_3);
          FUN_0101f278(*(undefined8 *)(param_1 + 8),local_90,(ulong)local_88 & 0xffffffff);
          local_d8 = (byte ******)((ulong)local_d8 & 0xffffffff00000000);
          FUN_00ff23bc(&local_d8,local_90,(ulong)local_88 & 0xffffffff);
          uVar14 = local_d8._0_4_;
          local_c0 = (byte *******)&DAT_013b0710;
          FUN_0101eec8(&local_c0);
          if (local_90 != &local_80) {
            free(local_90);
          }
          uVar53 = *(uint *)(param_1 + 0xa8);
          puVar55 = *(ulong **)(param_1 + 0x98);
          uVar17 = (uint)uVar19;
          if (uVar53 == 0) {
LAB_00fb6150:
            FUN_00fb1be0(param_1 + 0x98,uVar53 * 2);
            lVar46 = *(long *)(param_1 + 0x98);
            if (*(int *)(param_1 + 0xa8) == 0) {
              iVar28 = *(int *)(param_1 + 0xa0) + 1;
LAB_00fb6348:
              *(int *)(param_1 + 0xa0) = iVar28;
                    /* WARNING: Does not return */
              pcVar13 = (code *)SoftwareBreakpoint(1000,0xfb6358);
              (*pcVar13)();
            }
            uVar53 = *(int *)(param_1 + 0xa8) - 1;
            uVar31 = (ulong)((uVar17 >> 4 ^ uVar17 >> 9) & uVar53);
            puVar55 = (ulong *)(lVar46 + uVar31 * 0x10);
            uVar34 = *(ulong *)(lVar46 + uVar31 * 0x10);
            if ((uVar19 != uVar34) && (uVar34 != 0xfffffffffffffff8)) {
              iVar28 = 1;
              puVar38 = (ulong *)0x0;
              do {
                if ((puVar38 == (ulong *)0x0) && (uVar34 == 0xfffffffffffffff0)) {
                  puVar38 = puVar55;
                }
                uVar17 = (int)uVar31 + iVar28;
                iVar28 = iVar28 + 1;
                uVar31 = (ulong)(uVar17 & uVar53);
                puVar55 = (ulong *)(lVar46 + uVar31 * 0x10);
                uVar34 = *(ulong *)(lVar46 + uVar31 * 0x10);
                if (uVar19 == uVar34) goto LAB_00fb618c;
              } while (uVar34 != 0xfffffffffffffff8);
              if (puVar38 != (ulong *)0x0) {
                iVar28 = *(int *)(param_1 + 0xa0) + 1;
                goto LAB_00fb5eec;
              }
            }
LAB_00fb618c:
            puVar38 = puVar55;
            iVar28 = *(int *)(param_1 + 0xa0) + 1;
LAB_00fb5eec:
            *(int *)(param_1 + 0xa0) = iVar28;
            if (*puVar38 != 0xfffffffffffffff8) {
              *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
            }
            *puVar38 = uVar19;
            puVar38[1] = 0;
            uVar19 = 0;
          }
          else {
            uVar11 = uVar53 - 1;
            uVar16 = (uint)(uVar19 >> 4) & 0xfffffff ^ uVar17 >> 9;
            uVar34 = (ulong)(uVar16 & uVar11);
            puVar38 = puVar55 + uVar34 * 2;
            uVar31 = puVar55[uVar34 * 2];
            puVar23 = puVar38;
            if (uVar19 != uVar31) {
              if (uVar31 != 0xfffffffffffffff8) {
                iVar28 = 1;
                puVar38 = (ulong *)0x0;
                do {
                  if ((puVar38 == (ulong *)0x0) && (uVar31 == 0xfffffffffffffff0)) {
                    puVar38 = puVar23;
                  }
                  uVar2 = (int)uVar34 + iVar28;
                  iVar28 = iVar28 + 1;
                  uVar34 = (ulong)(uVar2 & uVar11);
                  puVar23 = puVar55 + uVar34 * 2;
                  uVar31 = puVar55[uVar34 * 2];
                  if (uVar19 == uVar31) goto LAB_00fb5528;
                } while (uVar31 != 0xfffffffffffffff8);
                if (puVar38 == (ulong *)0x0) {
                  puVar38 = puVar23;
                }
              }
              iVar28 = *(int *)(param_1 + 0xa0) + 1;
              if (uVar53 * 3 <= (uint)(iVar28 * 4)) goto LAB_00fb6150;
              if ((uVar53 - *(int *)(param_1 + 0xa4)) - iVar28 <= uVar53 >> 3) {
                uVar11 = uVar11 | uVar11 >> 1;
                uVar11 = uVar11 | uVar11 >> 2;
                uVar11 = uVar11 | uVar11 >> 4;
                uVar11 = uVar11 | uVar11 >> 8;
                uVar17 = (uVar11 | uVar11 >> 0x10) + 1;
                if (uVar17 < 0x40) {
                  uVar17 = 0x40;
                }
                *(uint *)(param_1 + 0xa8) = uVar17;
                puVar36 = operator_new((ulong)uVar17 << 4);
                *(undefined4 *)(param_1 + 0xa0) = 0;
                *(undefined8 **)(param_1 + 0x98) = puVar36;
                *(undefined4 *)(param_1 + 0xa4) = 0;
                uVar17 = *(uint *)(param_1 + 0xa8);
                if (puVar55 == (ulong *)0x0) {
                  puVar48 = puVar36 + (ulong)uVar17 * 2;
                  if (puVar48 == puVar36) {
                    iVar28 = 1;
                  }
                  else {
                    do {
                      if (puVar36 != (undefined8 *)0x0) {
                        *puVar36 = 0xfffffffffffffff8;
                      }
                      puVar36 = puVar36 + 2;
                    } while (puVar48 != puVar36);
                    puVar48 = *(undefined8 **)(param_1 + 0x98);
                    uVar17 = *(uint *)(param_1 + 0xa8);
                    iVar28 = *(int *)(param_1 + 0xa0) + 1;
                  }
                }
                else {
                  puVar48 = puVar36 + (ulong)uVar17 * 2;
                  while( true ) {
                    puVar38 = puVar55;
                    uVar52 = uRam0000000000000000;
                    if (puVar36 == puVar48) break;
                    if (puVar36 != (undefined8 *)0x0) {
                      *puVar36 = 0xfffffffffffffff8;
                    }
                    puVar36 = puVar36 + 2;
                  }
                  for (; puVar38 != puVar55 + (ulong)uVar53 * 2; puVar38 = puVar38 + 2) {
                    uRam0000000000000000 = *puVar38;
                    if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                       (uRam0000000000000000 != 0xfffffffffffffff0)) {
                      lVar46 = *(long *)(param_1 + 0x98);
                      if (*(int *)(param_1 + 0xa8) == 0) {
                    /* WARNING: Does not return */
                        pcVar13 = (code *)SoftwareBreakpoint(1000,0xfb62a4);
                        (*pcVar13)();
                      }
                      uVar17 = *(int *)(param_1 + 0xa8) - 1;
                      uVar31 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                       (uint)uRam0000000000000000 >> 9) & uVar17);
                      puVar23 = (ulong *)(lVar46 + uVar31 * 0x10);
                      uVar34 = *(ulong *)(lVar46 + uVar31 * 0x10);
                      if ((uRam0000000000000000 != uVar34) && (uVar34 != 0xfffffffffffffff8)) {
                        iVar28 = 1;
                        puVar44 = (ulong *)0x0;
                        do {
                          if ((puVar44 == (ulong *)0x0) && (uVar34 == 0xfffffffffffffff0)) {
                            puVar44 = puVar23;
                          }
                          uVar11 = (int)uVar31 + iVar28;
                          iVar28 = iVar28 + 1;
                          uVar31 = (ulong)(uVar11 & uVar17);
                          puVar23 = (ulong *)(lVar46 + uVar31 * 0x10);
                          uVar34 = *(ulong *)(lVar46 + uVar31 * 0x10);
                          if (uRam0000000000000000 == uVar34) goto LAB_00fb6254;
                        } while (uVar34 != 0xfffffffffffffff8);
                        if (puVar44 != (ulong *)0x0) {
                          puVar23 = puVar44;
                        }
                      }
LAB_00fb6254:
                      *puVar23 = uRam0000000000000000;
                      uRam0000000000000000 = uVar52;
                      puVar23[1] = puVar38[1];
                      *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
                      uVar52 = uRam0000000000000000;
                    }
                    uRam0000000000000000 = uVar52;
                    uVar52 = uRam0000000000000000;
                  }
                  uRam0000000000000000 = uVar52;
                  operator_delete(puVar55);
                  puVar48 = *(undefined8 **)(param_1 + 0x98);
                  uVar17 = *(uint *)(param_1 + 0xa8);
                  iVar28 = *(int *)(param_1 + 0xa0) + 1;
                }
                if (uVar17 == 0) goto LAB_00fb6348;
                uVar31 = (ulong)(uVar17 - 1 & uVar16);
                puVar38 = puVar48 + uVar31 * 2;
                uVar34 = puVar48[uVar31 * 2];
                if ((uVar19 != uVar34) && (uVar34 != 0xfffffffffffffff8)) {
                  iVar15 = 1;
                  puVar55 = (ulong *)0x0;
                  do {
                    if ((puVar55 == (ulong *)0x0) && (uVar34 == 0xfffffffffffffff0)) {
                      puVar55 = puVar38;
                    }
                    uVar53 = (int)uVar31 + iVar15;
                    iVar15 = iVar15 + 1;
                    uVar31 = (ulong)(uVar53 & uVar17 - 1);
                    puVar38 = puVar48 + uVar31 * 2;
                    uVar34 = puVar48[uVar31 * 2];
                    if (uVar19 == uVar34) goto LAB_00fb5eec;
                  } while (uVar34 != 0xfffffffffffffff8);
                  if (puVar55 != (ulong *)0x0) {
                    puVar38 = puVar55;
                  }
                }
              }
              goto LAB_00fb5eec;
            }
LAB_00fb5528:
            uVar19 = puVar23[1];
          }
          *(undefined4 *)(*(long *)(*(long *)(uVar19 + 0x40) + 0x38) + 0xc) = uVar14;
        }
        puVar37 = *(uint **)(lVar33 + 0x48);
        puVar50 = *(uint **)(lVar33 + 0x50);
        if (puVar37 != puVar50) {
          uVar19 = ((long)puVar50 - (long)puVar37 >> 3) * -0x5555555555555555;
          if (0xfffe < uVar19) {
            uVar53 = (int)uVar19 + 1;
            uVar17 = (uVar53 & 0xff00ff00) >> 8 | (uVar53 & 0xff00ff) << 8;
            local_10c = uVar17 >> 0x10 | uVar17 << 0x10;
            if (*(int *)(param_1 + 0x10) - 1U < 2) {
              local_10c = uVar53;
            }
            FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_10c,4);
            local_108 = 0;
            FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_108,4);
            local_164 = 0;
            FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_164,2);
            puVar50 = *(uint **)(lVar33 + 0x50);
            puVar37 = *(uint **)(lVar33 + 0x48);
            if (puVar37 == puVar50) goto LAB_00fb4d9c;
          }
          do {
            uVar53 = *puVar37;
            uVar17 = (uVar53 & 0xff00ff00) >> 8 | (uVar53 & 0xff00ff) << 8;
            local_104 = uVar17 >> 0x10 | uVar17 << 0x10;
            if (*(int *)(param_1 + 0x10) - 1U < 2) {
              local_104 = uVar53;
            }
            FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_104,4);
            uVar53 = puVar37[1];
            uVar17 = (uVar53 & 0xff00ff00) >> 8 | (uVar53 & 0xff00ff) << 8;
            local_100 = uVar17 >> 0x10 | uVar17 << 0x10;
            if (*(int *)(param_1 + 0x10) - 1U < 2) {
              local_100 = uVar53;
            }
            FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_100,4);
            local_162 = (ushort)puVar37[2];
            if (1 < *(int *)(param_1 + 0x10) - 1U) {
              local_162 = local_162 >> 8 | local_162 << 8;
            }
            puVar37 = puVar37 + 6;
            FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_162,2);
          } while (puVar50 != puVar37);
        }
      }
LAB_00fb4d9c:
      plVar29 = plVar29 + 1;
      puVar56 = puVar56 + 1;
    } while ((plVar41 != plVar29) && (puVar49 != puVar56));
  }
  plVar41 = *(long **)(param_1 + 0x58);
  plVar29 = *(long **)(param_1 + 0x50);
  if (plVar41 != plVar29) {
    do {
      lVar33 = *plVar29;
      if (*(int *)(lVar33 + 0x30) != -1) {
        FUN_0101f278(*(undefined8 *)(param_1 + 8),lVar33,8);
        uVar53 = *(uint *)(lVar33 + 8);
        uVar17 = (uVar53 & 0xff00ff00) >> 8 | (uVar53 & 0xff00ff) << 8;
        local_fc = uVar17 >> 0x10 | uVar17 << 0x10;
        if (*(int *)(param_1 + 0x10) - 1U < 2) {
          local_fc = uVar53;
        }
        FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_fc,4);
        if (*(char *)(param_1 + 200) == '\0') {
          local_160 = *(ushort *)(lVar33 + 0xc);
          if (1 < *(int *)(param_1 + 0x10) - 1U) {
            local_160 = local_160 >> 8 | local_160 << 8;
          }
          FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_160,2);
        }
        else {
          uVar17 = *(uint *)(lVar33 + 0xc);
          uVar53 = (uVar17 & 0xff00ff00) >> 8 | (uVar17 & 0xff00ff) << 8;
          uVar53 = uVar53 >> 0x10 | uVar53 << 0x10;
          if (*(int *)(param_1 + 0x10) - 1U < 2) {
            uVar53 = uVar17;
          }
          local_f8 = CONCAT44(local_f8._4_4_,uVar53);
          FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_f8,4);
        }
        local_15e = *(ushort *)(lVar33 + 0x10);
        if (1 < *(int *)(param_1 + 0x10) - 1U) {
          local_15e = local_15e >> 8 | local_15e << 8;
        }
        FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_15e,2);
        lVar46 = *(long *)(param_1 + 8);
        uVar5 = *(undefined1 *)(lVar33 + 0x12);
        puVar54 = *(undefined1 **)(lVar46 + 0x18);
        if (puVar54 < *(undefined1 **)(lVar46 + 0x10)) {
          *(undefined1 **)(lVar46 + 0x18) = puVar54 + 1;
          *puVar54 = uVar5;
        }
        else {
          FUN_0101f140();
        }
        lVar46 = *(long *)(param_1 + 8);
        uVar5 = *(undefined1 *)(lVar33 + 0x13);
        puVar54 = *(undefined1 **)(lVar46 + 0x18);
        if (puVar54 < *(undefined1 **)(lVar46 + 0x10)) {
          *(undefined1 **)(lVar46 + 0x18) = puVar54 + 1;
          *puVar54 = uVar5;
        }
        else {
          FUN_0101f140();
        }
        uVar53 = *(uint *)(lVar33 + 0x40);
        puVar37 = *(uint **)(lVar33 + 0x38);
        if (puVar37 != puVar37 + (ulong)uVar53 * 6) {
          puVar50 = puVar37 + 1;
          while( true ) {
            uVar17 = puVar50[-1];
            if (uVar17 == 1) {
              uVar52 = 0x12;
              if (*(char *)(param_1 + 200) != '\0') {
                uVar52 = 0x14;
              }
              FUN_0101f278(*(undefined8 *)(param_1 + 8),puVar50,uVar52);
            }
            else if (uVar17 == 2) {
              uVar16 = *puVar50;
              uVar17 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
              uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
              if (*(int *)(param_1 + 0x10) - 1U < 2) {
                uVar17 = uVar16;
              }
              local_c0 = (byte *******)CONCAT44(local_c0._4_4_,uVar17);
              FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_c0,4);
              local_15c = (ushort)puVar50[1];
              if (1 < *(int *)(param_1 + 0x10) - 1U) {
                local_15c = local_15c >> 8 | local_15c << 8;
              }
              FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_15c,2);
              local_15a = *(ushort *)((long)puVar50 + 6);
              if (1 < *(int *)(param_1 + 0x10) - 1U) {
                local_15a = local_15a >> 8 | local_15a << 8;
              }
              FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_15a,2);
              uVar16 = puVar50[2];
              uVar17 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
              uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
              if (*(int *)(param_1 + 0x10) - 1U < 2) {
                uVar17 = uVar16;
              }
              local_90 = (byte *******)CONCAT44(local_90._4_4_,uVar17);
              FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_90,4);
              uVar17 = puVar50[3];
              local_158 = (ushort)uVar17;
              if (1 < *(int *)(param_1 + 0x10) - 1U) {
                local_158 = (ushort)((uVar17 & 0xff) << 8) | (ushort)(uVar17 >> 8) & 0xff;
              }
              FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_158,2);
              lVar33 = *(long *)(param_1 + 8);
              uVar17 = puVar50[4];
              puVar54 = *(undefined1 **)(lVar33 + 0x18);
              if (puVar54 < *(undefined1 **)(lVar33 + 0x10)) {
                *(undefined1 **)(lVar33 + 0x18) = puVar54 + 1;
                *puVar54 = (char)uVar17;
              }
              else {
                FUN_0101f140();
              }
              FUN_01020b34(*(undefined8 *)(param_1 + 8),1);
              local_156 = *(ushort *)((long)puVar50 + 0xe);
              if (1 < *(int *)(param_1 + 0x10) - 1U) {
                local_156 = local_156 << 8 | local_156 >> 8;
              }
              FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_156,2);
              if (*(char *)(param_1 + 200) != '\0') {
                FUN_01020b34(*(undefined8 *)(param_1 + 8),2);
              }
            }
            else if (uVar17 == 0) {
              uVar16 = *puVar50;
              uVar17 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
              uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
              if (*(int *)(param_1 + 0x10) - 1U < 2) {
                uVar17 = uVar16;
              }
              local_e8 = (undefined8 *)CONCAT44(local_e8._4_4_,uVar17);
              FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_e8,4);
              uVar16 = puVar50[1];
              uVar17 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
              uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
              if (*(int *)(param_1 + 0x10) - 1U < 2) {
                uVar17 = uVar16;
              }
              local_d8 = (byte ******)CONCAT44(local_d8._4_4_,uVar17);
              FUN_0101f278(*(undefined8 *)(param_1 + 8),&local_d8,4);
              FUN_01020b34(*(undefined8 *)(param_1 + 8),10);
              if (*(char *)(param_1 + 200) != '\0') {
                FUN_01020b34(*(undefined8 *)(param_1 + 8),2);
              }
            }
            if (puVar37 + (ulong)uVar53 * 6 == puVar50 + 5) break;
            puVar50 = puVar50 + 6;
          }
        }
      }
      plVar29 = plVar29 + 1;
    } while (plVar41 != plVar29);
  }
  FUN_00fa3034(local_1b8,*(undefined8 *)(param_1 + 8));
  plVar29 = *(long **)(param_1 + 8);
  lVar33 = (**(code **)(*plVar29 + 0x40))(plVar29);
  return (((plVar29[3] - plVar29[1]) - (lVar40 - lVar35)) - lVar18) + lVar33;
}

