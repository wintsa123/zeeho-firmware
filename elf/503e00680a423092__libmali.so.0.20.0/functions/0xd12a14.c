// 功能：功能未能确认；可见对 SoftwareBreakpoint、operator_new 的调用。
// rea decompile_all
// name: FUN_00d12a14
// address: 0xd12a14
// body: available
// range: 0xd12a14-0xd13e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00d12a14(undefined8 **param_1,uint param_2)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  ushort uVar8;
  undefined4 uVar9;
  int iVar10;
  long lVar11;
  undefined8 **ppuVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 **ppuVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 **ppuVar19;
  undefined8 ***pppuVar20;
  uint uVar21;
  long lVar22;
  uint uVar23;
  int iVar24;
  undefined8 uVar25;
  undefined8 ***pppuVar26;
  undefined8 **ppuVar27;
  undefined8 **ppuVar28;
  undefined8 *puVar29;
  undefined8 **ppuVar30;
  undefined8 **ppuVar31;
  undefined1 auVar32 [16];
  undefined8 **local_230;
  undefined8 local_220;
  undefined8 ***local_1d0;
  long local_1c8;
  long local_1c0;
  long local_1b8;
  long local_1b0;
  undefined8 local_1a8;
  int local_1a0;
  int local_190;
  undefined1 *local_188;
  uint local_180;
  uint local_17c;
  undefined1 local_178 [32];
  undefined1 local_158 [16];
  undefined8 *local_148 [4];
  undefined1 local_128 [8];
  undefined8 local_120;
  uint local_118 [4];
  undefined8 **local_108;
  undefined8 local_100;
  undefined1 local_f8;
  undefined1 local_ef;
  undefined8 ***local_e8;
  undefined8 local_e0;
  undefined1 auStack_d8 [16];
  code *local_c8;
  undefined8 local_c0;
  undefined8 ***local_a0;
  undefined8 ***local_98;
  undefined8 **local_90;
  undefined8 ***local_88;
  undefined8 **local_80;
  undefined8 local_78;
  undefined8 ***local_70;
  undefined8 local_68;
  undefined1 auStack_60 [16];
  code *local_50;
  undefined8 local_48;
  
  ppuVar30 = (undefined8 **)param_1[5];
  local_a0 = (undefined8 ***)ppuVar30[1];
  FUN_00b500f4(&local_a0);
  if (local_a0 == (undefined8 ***)0x0) {
    iVar24 = 0;
  }
  else {
    iVar24 = 0;
    pppuVar26 = local_a0;
    while (pppuVar26 = (undefined8 ***)pppuVar26[1], pppuVar26 != (undefined8 ***)0x0) {
      while (lVar11 = FUN_00f0b6b8(pppuVar26), (byte)(*(char *)(lVar11 + 0x10) - 0x19U) < 10) {
        pppuVar26 = (undefined8 ***)pppuVar26[1];
        iVar24 = iVar24 + 1;
        if (pppuVar26 == (undefined8 ***)0x0) goto LAB_00d12a8c;
      }
    }
LAB_00d12a8c:
    iVar24 = iVar24 + 1;
  }
  if ((*(uint *)((long)param_1 + 0x14) & 0xfffffff) == 3) {
    pppuVar26 = (undefined8 ***)param_1[-9];
    bVar1 = *(byte *)(pppuVar26 + 2);
    if (bVar1 < 0x18) {
      return 0;
    }
  }
  else {
    lVar11 = FUN_00e7d574(ppuVar30);
    if (lVar11 == 0) {
      return 0;
    }
    lVar13 = FUN_00e7d0bc();
    if (*(char *)(lVar13 + 0x10) != '\x1a') {
      return 0;
    }
    if ((*(uint *)(lVar13 + 0x14) & 0xfffffff) != 3) {
      return 0;
    }
    if ((param_1[-3] != *(undefined8 **)(lVar13 + -0x18)) &&
       (param_1[-3] != *(undefined8 **)(lVar13 + -0x30))) {
      return 0;
    }
    FUN_00e7f004(&local_a0,ppuVar30);
    local_108 = (undefined8 **)0x0;
    local_128 = (undefined1  [8])local_a0;
    local_120 = local_98;
    if (local_80 != (undefined8 **)0x0) {
      (*(code *)local_80)(local_118,&local_90,2);
      local_100 = local_78;
      local_108 = local_80;
    }
    FUN_00d03f4c(&local_a0);
    FUN_00e7f004(&local_a0,ppuVar30);
    local_c8 = (code *)0x0;
    local_e8 = local_70;
    local_e0 = local_68;
    if (local_50 != (code *)0x0) {
      (*local_50)(auStack_d8,auStack_60,2);
      local_c0 = local_48;
      local_c8 = local_50;
    }
    FUN_00d03f4c(&local_a0);
    if (local_128 != (undefined1  [8])local_e8) {
      do {
        local_a0 = (undefined8 ***)local_128;
        local_98 = local_120;
        local_80 = (undefined8 **)0x0;
        if (local_108 != (undefined8 **)0x0) {
          (*(code *)local_108)(&local_90,local_118,2);
          local_78 = local_100;
          local_80 = local_108;
        }
        local_128 = *(undefined1 (*) [8])((long)local_128 + 8);
        FUN_00d08c64(local_128);
        if (local_a0 == (undefined8 ***)0x0) {
          pppuVar26 = (undefined8 ***)0x0;
        }
        else {
          pppuVar26 = local_a0 + -3;
        }
        if (local_80 != (undefined8 **)0x0) {
          (*(code *)local_80)(&local_90,&local_90,3);
        }
        if ((*(byte *)(pppuVar26 + 2) - 0x4c & 0xff) < 2) goto LAB_00d13158;
        if (0x11 < *(byte *)(pppuVar26 + 2) - 0x24) {
LAB_00d12dcc:
          if (local_c8 != (code *)0x0) {
            (*local_c8)(auStack_d8,auStack_d8,3);
          }
          if (local_108 == (undefined8 **)0x0) {
            return 0;
          }
          (*(code *)local_108)(local_118,local_118,3);
          return 0;
        }
        lVar13 = *(long *)(lVar11 + 0x30);
        while( true ) {
          if (lVar13 == lVar11 + 0x28) goto LAB_00d12dcc;
          if (lVar13 == 0) {
            lVar22 = 0;
            cVar6 = FUN_00ed0888(pppuVar26,0);
          }
          else {
            lVar22 = lVar13 + -0x18;
            cVar6 = FUN_00ed0888(pppuVar26,lVar22);
          }
          if (cVar6 != '\0') break;
          lVar13 = *(long *)(lVar13 + 8);
        }
        FUN_00f11284(pppuVar26,lVar22);
        FUN_00ecdbac(pppuVar26);
      } while (local_128 != (undefined1  [8])local_e8);
    }
    pppuVar26 = (undefined8 ***)0x0;
LAB_00d13158:
    if (local_c8 != (code *)0x0) {
      (*local_c8)(auStack_d8,auStack_d8,3);
    }
    if (local_108 != (undefined8 **)0x0) {
      (*(code *)local_108)(local_118,local_118,3);
    }
    if (pppuVar26 == (undefined8 ***)0x0) {
      return 0;
    }
    bVar1 = *(byte *)(pppuVar26 + 2);
  }
  if (((((bVar1 - 0x4c & 0xff) < 2) || (bVar1 - 0x24 < 0x12)) && (ppuVar30 == pppuVar26[5])) &&
     ((pppuVar26[1] != (undefined8 **)0x0 && (pppuVar26[1][1] == (undefined8 *)0x0)))) {
    ppuVar28 = pppuVar26[4];
    while( true ) {
      if (ppuVar28 == (undefined8 **)0x0) {
        cVar6 = FUN_009b74d8(0);
      }
      else {
        cVar6 = FUN_009b74d8(ppuVar28 + -3);
      }
      if (cVar6 == '\0') break;
      ppuVar28 = (undefined8 **)ppuVar28[1];
    }
    if ((ppuVar28 != (undefined8 **)0x0) && (param_1 == ppuVar28 + -3)) {
      puVar29 = ppuVar30[6];
      uVar23 = 0;
      do {
        if (puVar29 == (undefined8 *)0x0) {
          cVar6 = FUN_009b74d8(0);
          if (cVar6 == '\0') {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xd12bec);
            (*pcVar4)();
          }
        }
        else {
          pppuVar20 = (undefined8 ***)(puVar29 + -3);
          if (pppuVar26 == pppuVar20) {
            if ((*(byte *)((long)pppuVar26 + 0x17) >> 6 & 1) == 0) {
              pppuVar20 = pppuVar26 + ((ulong)*(uint *)((long)pppuVar26 + 0x14) & 0xfffffff) * -3;
            }
            else {
              pppuVar20 = (undefined8 ***)pppuVar26[-1];
            }
            if ((*(char *)(*pppuVar20 + 2) == '\x05') && (cVar6 = FUN_00e8eccc(), cVar6 != '\0')) {
              return 0;
            }
            lVar11 = FUN_00d01148(pppuVar26);
            if ((*(char *)(lVar11 + 0x10) == '\x05') && (cVar6 = FUN_00e8eccc(), cVar6 != '\0')) {
              return 0;
            }
            ppuVar28 = (undefined8 **)param_1[-3];
            bVar5 = (*(uint *)((long)param_1 + 0x14) & 0xfffffff) == 3;
            if (ppuVar28 == (undefined8 **)0x0) {
              ppuVar28 = (undefined8 **)0x0;
              if (bVar5) goto LAB_00d13758;
              local_230 = (undefined8 **)0x0;
            }
            else {
              if (bVar5) {
LAB_00d13758:
                local_230 = (undefined8 **)param_1[-6];
              }
              else {
                local_230 = (undefined8 **)0x0;
              }
              if (local_230 == ppuVar30) {
                return 0;
              }
              if (ppuVar30 == ppuVar28) {
                return 0;
              }
            }
            local_a0 = (undefined8 ***)ppuVar30[1];
            FUN_009bb0e4(&local_a0);
            local_1d0 = local_a0;
            if (local_a0 == (undefined8 ***)0x0) {
              return 0;
            }
            goto LAB_00d12f08;
          }
          cVar6 = FUN_009b74d8(pppuVar20);
          if (cVar6 == '\0') {
            if (puVar29[-2] == 0) {
              return 0;
            }
            if (*(long *)(puVar29[-2] + 8) != 0) {
              return 0;
            }
            cVar6 = FUN_00e450a0(pppuVar20,0,0);
            if (cVar6 == '\0') {
              return 0;
            }
            lVar11 = FUN_00f0b6b8(puVar29[-2]);
            if (lVar11 == 0) {
              return 0;
            }
            if (ppuVar30 != *(undefined8 ***)(lVar11 + 0x28)) {
              return 0;
            }
            uVar23 = uVar23 + iVar24;
            if (param_2 < uVar23) {
              return 0;
            }
          }
        }
        puVar29 = (undefined8 *)puVar29[1];
      } while( true );
    }
  }
  return 0;
LAB_00d12f08:
  lVar11 = FUN_00f0b6b8();
  lVar11 = *(long *)(lVar11 + 0x28);
  ppuVar12 = (undefined8 **)FUN_00e7d0bc();
  local_188 = local_178;
  if (*(char *)(ppuVar12 + 2) == '\x1a') {
    local_180 = 0;
    local_17c = 4;
    if ((*(uint *)((long)ppuVar12 + 0x14) & 0xfffffff) != 1) {
      if ((*(uint *)((long)param_1 + 0x14) & 0xfffffff) == 3) {
        cVar6 = FUN_00d11600(param_1,ppuVar12,0);
        if (cVar6 == '\0') goto LAB_00d12fb8;
        if ((*(uint *)((long)param_1 + 0x14) & 0xfffffff) != 3) goto LAB_00d12f58;
LAB_00d13690:
        if ((undefined8 **)ppuVar12[-3] == ppuVar28) {
          local_220 = 0x1c;
LAB_00d13e64:
          FUN_00d01e08(&local_e8,ppuVar12,0,0);
        }
        else {
          if ((undefined8 **)ppuVar12[-6] == local_230) {
            local_220 = 0x1b;
            goto LAB_00d13e64;
          }
          if ((undefined8 **)ppuVar12[-3] == local_230) {
            local_220 = 0x1b;
          }
          else {
            if ((undefined8 **)ppuVar12[-6] != ppuVar28) goto LAB_00d12fb8;
            local_220 = 0x1c;
          }
          FUN_00d01e08(&local_e8,ppuVar12,0,0);
          puVar29 = ppuVar12[-9];
          if (((puVar29[1] == 0) || (*(long *)(puVar29[1] + 8) != 0)) ||
             (1 < (byte)(*(char *)(puVar29 + 2) + 0xb4U))) {
            _local_128 = FUN_00f0c9c8(puVar29);
            local_90 = (undefined8 **)CONCAT62(local_90._2_6_,0x305);
            local_98 = (undefined8 ***)&DAT_012a61f8;
            local_a0 = (undefined8 ***)local_128;
            puVar29 = (undefined8 *)FUN_00d05b64(&local_e8,puVar29,&local_a0);
          }
          else {
            uVar8 = FUN_00ed5eb0(*(ushort *)((long)puVar29 + 0x12) & 0x7fff);
            *(ushort *)((long)puVar29 + 0x12) = uVar8 | *(ushort *)((long)puVar29 + 0x12) & 0x8000;
          }
          FUN_00780f44(ppuVar12 + -9,puVar29);
          FUN_00ed2704(ppuVar12);
        }
LAB_00d132c8:
        local_118[0] = 0x80;
        ppuVar27 = operator_new(0x2000);
        ppuVar31 = ppuVar27 + (ulong)local_118[0] * 8;
        local_120 = (undefined8 ***)0x0;
        local_98 = (undefined8 ***)0x2;
        local_90 = (undefined8 **)0x0;
        local_88 = (undefined8 ***)0xfffffffffffffff8;
        local_a0 = (undefined8 ***)&PTR_LAB_0139fd10;
        local_80 = (undefined8 **)0x0;
        local_128 = (undefined1  [8])ppuVar27;
        if (ppuVar27 != ppuVar31) {
          do {
            if (ppuVar27 != (undefined8 **)0x0) {
              ppuVar27[2] = (undefined8 *)0x0;
              ppuVar27[1] = (undefined8 *)((ulong)local_98 & 6);
              ppuVar27[3] = local_88;
              if ((local_88 != (undefined8 ***)0x0 && local_88 != (undefined8 ***)0xfffffffffffffff8
                  ) && (local_88 != (undefined8 ***)0xfffffffffffffff0)) {
                FUN_00f0e9ec(ppuVar27 + 1,(ulong)local_98 & 0xfffffffffffffff8);
              }
              *ppuVar27 = &PTR_LAB_0139fd10;
              ppuVar27[4] = local_80;
            }
            ppuVar27 = ppuVar27 + 8;
          } while (ppuVar31 != ppuVar27);
          local_a0 = (undefined8 ***)&PTR_LAB_01395280;
          if ((local_88 != (undefined8 ***)0xfffffffffffffff0 && local_88 != (undefined8 ***)0x0) &&
             (local_88 != (undefined8 ***)0xfffffffffffffff8)) {
            FUN_00f0f6e0(&local_98);
          }
        }
        local_ef = 1;
        local_f8 = 0;
        puVar29 = ppuVar30[6];
        do {
          if (puVar29 == (undefined8 *)0x0) {
            cVar6 = FUN_009b74d8(0);
            if (cVar6 == '\0') {
              puVar14 = (undefined8 *)FUN_00ecfc3c(0);
              FUN_00d3534c(&local_a0,local_128,3,0,0);
              FUN_00d3b35c(&local_a0,puVar14);
              FUN_00d353ec(&local_a0);
              local_90 = (undefined8 **)0x0;
              local_88 = (undefined8 ***)0x0;
              local_98 = (undefined8 ***)0x2;
LAB_00d134d0:
              local_a0 = (undefined8 ***)&PTR_LAB_0139fd10;
              local_80 = (undefined8 **)local_128;
              cVar6 = FUN_007733a0(local_128,&local_a0,local_158);
              ppuVar27 = (undefined8 **)local_158._0_8_;
              if (cVar6 == '\0') {
                ppuVar27 = (undefined8 **)
                           FUN_00d1297c(local_128,&local_a0,&local_a0,local_158._0_8_);
                FUN_00770df4(ppuVar27 + 1,&local_98);
                ppuVar27[4] = local_80;
                ppuVar27[5] = (undefined8 *)0x6;
                ppuVar27[6] = (undefined8 *)0x0;
                ppuVar27[7] = (undefined8 *)0x0;
              }
              local_a0 = (undefined8 ***)&PTR_LAB_01395280;
              if ((local_88 != (undefined8 ***)0x0 && local_88 != (undefined8 ***)0xfffffffffffffff8
                  ) && (local_88 != (undefined8 ***)0xfffffffffffffff0)) {
                FUN_00f0f6e0(&local_98);
              }
              puVar15 = ppuVar27[7];
              if (puVar14 != puVar15) {
                if ((puVar15 != (undefined8 *)0x0 && puVar15 != (undefined8 *)0xfffffffffffffff8) &&
                   (puVar15 != (undefined8 *)0xfffffffffffffff0)) {
                  FUN_00f0f6e0(ppuVar27 + 5);
                }
                ppuVar27[7] = puVar14;
                if ((puVar14 != (undefined8 *)0x0 && puVar14 != (undefined8 *)0xfffffffffffffff8) &&
                   (puVar14 != (undefined8 *)0xfffffffffffffff0)) {
                  FUN_00f0ea28(ppuVar27 + 5);
                }
              }
              FUN_00efbb54(puVar14,0,0);
              FUN_00c129b8(lVar11 + 0x28,ppuVar12 + 3,puVar14);
              if (puVar29 == (undefined8 *)0x0) {
                puVar15 = (undefined8 *)0x0;
                FUN_00f11628(puVar14,0);
              }
              else {
                puVar15 = puVar29 + -3;
                FUN_00f11628(puVar14);
              }
              auVar32 = FUN_00f0c9c8(puVar15);
              local_90 = (undefined8 **)CONCAT62(local_90._2_6_,0x300);
              local_90 = (undefined8 **)CONCAT71(local_90._1_7_,5);
              local_98 = (undefined8 ***)&DAT_012a8730;
              local_a0 = (undefined8 ***)local_158;
              local_158 = auVar32;
              FUN_00f115ec(puVar15,&local_a0,1);
            }
          }
          else {
            pppuVar20 = (undefined8 ***)(puVar29 + -3);
            if (pppuVar20 == pppuVar26) {
              uVar17 = FUN_00ecfc3c(pppuVar26);
              FUN_00d3534c(&local_a0,local_128,3,0,0);
              FUN_00d3b35c(&local_a0,uVar17);
              FUN_00d353ec(&local_a0);
              FUN_00c129b8(lVar11 + 0x28,ppuVar12 + 3,uVar17);
              FUN_00f11628(uVar17,pppuVar26);
              auVar32 = FUN_00f0c9c8(uVar17);
              local_90 = (undefined8 **)CONCAT62(local_90._2_6_,0x300);
              local_90 = (undefined8 **)CONCAT71(local_90._1_7_,5);
              local_98 = (undefined8 ***)&DAT_012a8730;
              local_a0 = (undefined8 ***)local_158;
              local_158 = auVar32;
              FUN_00f115ec(pppuVar26,&local_a0,1);
              if ((*(uint *)((long)param_1 + 0x14) & 0xfffffff) != 3) {
                if (local_180 != 0) {
                  uVar23 = local_180 - 1;
                  lVar11 = 0;
                  do {
                    lVar13 = FUN_009b72dc(*(undefined8 *)(local_188 + lVar11),ppuVar12[5]);
                    if ((undefined8 **)ppuVar12[-3] == ppuVar28) {
                      local_a0 = (undefined8 ***)0x12a8740;
                      local_90 = (undefined8 **)CONCAT62(local_90._2_6_,0x100);
                      local_90 = (undefined8 **)CONCAT71(local_90._1_7_,3);
                      uVar18 = FUN_00d05b64(&local_e8,ppuVar12[-9],&local_a0);
                      local_a0 = (undefined8 ***)0x12a8750;
                      local_90 = (undefined8 **)CONCAT62(local_90._2_6_,0x100);
                      local_90 = (undefined8 **)CONCAT71(local_90._1_7_,3);
                      uVar18 = FUN_0075cca8(&local_e8,0x1b,uVar18,uVar17,&local_a0,0);
                      cVar6 = FUN_00846f14(lVar13 + 0x18);
                      if (cVar6 != '\0') {
                        puVar29 = ppuVar12[-9];
                        goto LAB_00d139e0;
                      }
                    }
                    else {
                      local_a0 = (undefined8 ***)0x12a8750;
                      local_90 = (undefined8 **)CONCAT62(local_90._2_6_,0x100);
                      local_90 = (undefined8 **)CONCAT71(local_90._1_7_,3);
                      uVar18 = FUN_0075cca8(&local_e8,0x1b,ppuVar12[-9],uVar17,&local_a0,0);
                      cVar6 = FUN_00846f14(lVar13 + 0x18);
                      if (cVar6 != '\0') {
                        local_90 = (undefined8 **)CONCAT62(local_90._2_6_,0x100);
                        local_a0 = (undefined8 ***)0x12a8740;
                        local_90 = (undefined8 **)CONCAT71(local_90._1_7_,3);
                        puVar29 = (undefined8 *)FUN_00d05b64(&local_e8,ppuVar12[-9],&local_a0);
LAB_00d139e0:
                        local_90 = (undefined8 **)CONCAT62(local_90._2_6_,0x100);
                        local_a0 = (undefined8 ***)0x12a8738;
                        local_90 = (undefined8 **)CONCAT71(local_90._1_7_,3);
                        uVar18 = FUN_0075cca8(&local_e8,0x1c,puVar29,uVar18,&local_a0,0);
                      }
                    }
                    uVar25 = *(undefined8 *)(local_188 + lVar11);
                    lVar11 = lVar11 + 8;
                    uVar9 = FUN_00d035cc(uVar25,ppuVar12[5]);
                    FUN_00be0c88(uVar25,uVar9,uVar18);
                  } while (lVar11 != ((ulong)uVar23 + 1) * 8);
                }
                ppuVar27 = (undefined8 **)FUN_00f0bbf8(0x38,1);
                FUN_00ed25c8(ppuVar27,ppuVar28,ppuVar12);
                FUN_00d03660(ppuVar12);
                ppuVar12 = ppuVar27;
                goto LAB_00d13ab0;
              }
              local_90 = (undefined8 **)CONCAT62(local_90._2_6_,0x100);
              local_a0 = (undefined8 ***)0x12a8738;
              local_90 = (undefined8 **)CONCAT71(local_90._1_7_,3);
              uVar17 = FUN_0075cca8(&local_e8,local_220,ppuVar12[-9],uVar17,&local_a0,0);
              FUN_00780f44(ppuVar12 + -9,uVar17);
              cVar6 = FUN_00efc474(ppuVar12,&local_1c8,&local_1c0);
              cVar7 = FUN_00efc474(param_1,&local_1b8,&local_1b0);
              if (cVar7 == '\0') {
                if (cVar6 != '\0') goto LAB_00d13c64;
                local_a0 = &local_90;
                local_98 = (undefined8 ***)0x800000000;
                if (((undefined8 **)ppuVar12[-3] != (undefined8 **)0x0) &&
                   (ppuVar30 == (undefined8 **)ppuVar12[-3])) {
                  FUN_00d03484(ppuVar28,lVar11,ppuVar30);
                  FUN_00780f44(ppuVar12 + -3,ppuVar28);
                }
                if (((undefined8 **)ppuVar12[-6] != (undefined8 **)0x0) &&
                   (ppuVar30 == (undefined8 **)ppuVar12[-6])) goto LAB_00d13d50;
              }
              else {
                if (cVar6 == '\0') {
                  local_1c0 = 1;
                  local_1c8 = 1;
                }
                if (cVar7 == '\0') {
LAB_00d13c64:
                  local_1b0 = 1;
                  local_1b8 = 1;
                }
                local_a0 = &local_90;
                local_98 = (undefined8 ***)0x800000000;
                if (((undefined8 **)ppuVar12[-3] != (undefined8 **)0x0) &&
                   (ppuVar30 == (undefined8 **)ppuVar12[-3])) {
                  local_158._0_8_ = local_1b8 * local_1c8;
                  FUN_00d05000(&local_a0,local_158);
                  local_158._0_8_ = local_1b0 * local_1c8 + (local_1b0 + local_1b8) * local_1c0;
                  FUN_00d05000(&local_a0,local_158);
                  FUN_00d03484(ppuVar28,lVar11,ppuVar30);
                  FUN_00780f44(ppuVar12 + -3,ppuVar28);
                }
                if (((undefined8 **)ppuVar12[-6] != (undefined8 **)0x0) &&
                   (ppuVar30 == (undefined8 **)ppuVar12[-6])) {
                  local_158._0_8_ = local_1b8 * local_1c0 + (local_1b8 + local_1b0) * local_1c8;
                  FUN_00d05000(&local_a0,local_158);
                  local_158._0_8_ = local_1b0 * local_1c0;
                  FUN_00d05000(&local_a0,local_158);
LAB_00d13d50:
                  FUN_00d03484(local_230,lVar11,ppuVar30);
                  FUN_00780f44(ppuVar12 + -6,local_230);
                }
              }
              if ((int)local_98 == 2) {
                FUN_00d006f0(local_a0,2);
                local_158._8_8_ = 0x800000000;
                local_158._0_8_ = local_148;
                FUN_00d08620(local_158,local_a0,local_a0 + ((ulong)local_98 & 0xffffffff));
                FUN_00d007fc(ppuVar12,*(undefined4 *)local_158._0_8_,
                             *(undefined4 *)(local_158._0_8_ + 4));
                if ((undefined8 **)local_158._0_8_ != local_148) {
                  free((void *)local_158._0_8_);
                }
              }
              else {
                FUN_00efbf54(ppuVar12,2,0);
              }
              if (local_a0 != &local_90) {
                free(local_a0);
              }
LAB_00d13ab0:
              lVar11 = FUN_00bbd0b8(param_1,0x12);
              if (lVar11 != 0) {
                FUN_00efbf54(ppuVar12,0x12,lVar11);
              }
              for (ppuVar28 = (undefined8 **)ppuVar30[6]; ppuVar28 != ppuVar30 + 5;
                  ppuVar28 = (undefined8 **)ppuVar28[1]) {
                if (ppuVar28 == (undefined8 **)0x0) {
                  ppuVar27 = (undefined8 **)0x0;
                }
                else {
                  ppuVar27 = ppuVar28 + -3;
                }
                cVar6 = FUN_009b74d8(ppuVar27);
                if (cVar6 != '\0') {
                  uVar17 = FUN_00ecfc3c(ppuVar27);
                  FUN_00ecdbfc(uVar17,ppuVar12);
                }
              }
              FUN_007718dc(local_128);
              if (local_e8 != (undefined8 ***)0x0) {
                FUN_00ef1b74(&local_e8);
              }
              if (local_188 != local_178) {
                free(local_188);
              }
              return 1;
            }
            cVar6 = FUN_009b74d8(pppuVar20);
            if (cVar6 == '\0') {
              puVar14 = (undefined8 *)FUN_00ecfc3c(pppuVar20);
              FUN_00d3534c(&local_a0,local_128,3,0,0);
              FUN_00d3b35c(&local_a0,puVar14);
              FUN_00d353ec(&local_a0);
              local_90 = (undefined8 **)0x0;
              local_98 = (undefined8 ***)0x2;
              local_88 = pppuVar20;
              if ((pppuVar20 != (undefined8 ***)0x0 && puVar29 != (undefined8 *)0x10) &&
                 (puVar29 != (undefined8 *)0x8)) {
                FUN_00f0ea28(&local_98);
              }
              goto LAB_00d134d0;
            }
          }
          puVar29 = (undefined8 *)puVar29[1];
        } while( true );
      }
LAB_00d12f58:
      if (param_1 != ppuVar12) {
        puVar29 = ppuVar12[-9];
        if ((0x17 < *(byte *)(puVar29 + 2)) && ((byte)(*(byte *)(puVar29 + 2) + 0xb4) < 2)) {
          if ((*(byte *)((long)pppuVar26 + 0x17) >> 6 & 1) == 0) {
            pppuVar20 = pppuVar26 + ((ulong)*(uint *)((long)pppuVar26 + 0x14) & 0xfffffff) * -3;
          }
          else {
            pppuVar20 = (undefined8 ***)pppuVar26[-1];
          }
          ppuVar31 = *pppuVar20;
          ppuVar27 = (undefined8 **)puVar29[-6];
          if (ppuVar27 == ppuVar31) {
            ppuVar16 = (undefined8 **)FUN_00d01148(pppuVar26);
            ppuVar19 = (undefined8 **)puVar29[-3];
            if (ppuVar19 != ppuVar16) goto LAB_00d12fb0;
          }
          else {
            ppuVar19 = (undefined8 **)puVar29[-3];
LAB_00d12fb0:
            if ((ppuVar31 != ppuVar19) ||
               (ppuVar31 = (undefined8 **)FUN_00d01148(pppuVar26), ppuVar27 != ppuVar31))
            goto LAB_00d12fb8;
          }
          ppuVar27 = (undefined8 **)param_1[5];
          puVar29 = ppuVar12[5];
          lVar13 = FUN_00e7d0bc(ppuVar27);
          if (lVar13 == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = FUN_00ecef9c();
          }
          local_90 = (undefined8 **)0x10;
          local_88 = (undefined8 ***)((ulong)local_88 & 0xffffffff00000000);
          local_a0 = &local_80;
          local_98 = &local_80;
          FUN_00d02208(&local_a0,lVar13,uVar9);
          FUN_00bacc00(&local_1a8,puVar29);
          iVar3 = local_190;
          uVar17 = local_1a8;
          for (iVar24 = local_1a0; iVar24 != iVar3; iVar24 = iVar24 + 1) {
            lVar13 = FUN_00ecf01c(uVar17,iVar24);
            iVar10 = FUN_009b80e4(&local_a0,lVar13);
            if (iVar10 != 0) {
              lVar13 = *(long *)(lVar13 + 0x30);
              while( true ) {
                if (lVar13 == 0) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1000,0xd1324c);
                  (*pcVar4)();
                }
                if (*(char *)(lVar13 + -8) != 'N') break;
                local_e8 = (undefined8 ***)(lVar13 + -0x18);
                uVar2 = (ulong)*(uint *)(lVar13 + -4) & 0xfffffff;
                uVar23 = (uint)uVar2;
                if (uVar23 == 0) {
                  lVar22 = 0x17ffffffe8;
                }
                else {
                  if ((*(byte *)(lVar13 + -1) & 0x40) == 0) {
                    uVar21 = 0;
                    pppuVar20 = local_e8 + uVar2 * -3 + (ulong)*(uint *)(lVar13 + 0x20) * 3;
                    do {
                      if (ppuVar27 == pppuVar20[1]) {
                        lVar22 = (ulong)uVar21 * 0x18;
                        goto LAB_00d130e4;
                      }
                      uVar21 = uVar21 + 1;
                      pppuVar20 = pppuVar20 + 1;
                    } while (uVar21 != uVar23);
                  }
                  else {
                    uVar21 = 0;
                    lVar22 = *(long *)(lVar13 + -0x20) + (ulong)*(uint *)(lVar13 + 0x20) * 0x18;
                    do {
                      if (ppuVar27 == *(undefined8 ***)(lVar22 + 8)) {
                        lVar22 = (ulong)uVar21 * 0x18;
                        goto LAB_00d130e4;
                      }
                      uVar21 = uVar21 + 1;
                      lVar22 = lVar22 + 8;
                    } while (uVar23 != uVar21);
                  }
                  lVar22 = 0x17ffffffe8;
                }
LAB_00d130e4:
                if ((*(byte *)(lVar13 + -1) & 0x40) == 0) {
                  pppuVar20 = local_e8 + uVar2 * -3;
                }
                else {
                  pppuVar20 = *(undefined8 ****)(lVar13 + -0x20);
                }
                if (((*(undefined8 ****)((long)pppuVar20 + lVar22) == (undefined8 ***)0x0) ||
                    (*(undefined8 ****)((long)pppuVar20 + lVar22) != pppuVar26)) ||
                   (lVar22 = FUN_009b72dc(local_e8,puVar29), *(char *)(lVar22 + 0x10) != '\r')) {
                  if (local_a0 == local_98) goto LAB_00d12fb8;
                  free(local_98);
                  goto LAB_00d12ee0;
                }
                if (local_17c <= local_180) {
                  FUN_00ffe354(&local_188,local_178,0,8);
                }
                *(undefined8 ****)(local_188 + (ulong)local_180 * 8) = local_e8;
                local_180 = local_180 + 1;
                lVar13 = *(long *)(lVar13 + 8);
              }
            }
          }
          if (local_a0 != local_98) {
            free(local_98);
          }
          if ((*(uint *)((long)param_1 + 0x14) & 0xfffffff) == 3) goto LAB_00d13690;
          if (((undefined8 **)ppuVar12[-3] == ppuVar28) || ((undefined8 **)ppuVar12[-6] == ppuVar28)
             ) {
            local_220 = 0x1e;
            FUN_00d01e08(&local_e8,ppuVar12,0,0);
            goto LAB_00d132c8;
          }
        }
      }
LAB_00d12fb8:
    }
  }
  else {
    local_17c = 4;
    local_180 = 0;
  }
LAB_00d12ee0:
  if (local_188 != local_178) {
    free(local_188);
  }
  local_1d0 = (undefined8 ***)local_1d0[1];
  FUN_009bb0e4(&local_1d0);
  if (local_1d0 == (undefined8 ***)0x0) {
    return 0;
  }
  goto LAB_00d12f08;
}

