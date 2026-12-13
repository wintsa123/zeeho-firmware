// 功能：功能未能确认；可见对 memcmp、SUB86 的调用。
// rea decompile_all
// name: FUN_005c1c2c
// address: 0x5c1c2c
// body: available
// range: 0x5c1c2c-0x5c3fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005c3814) */
/* WARNING: Removing unreachable block (ram,0x005c3820) */
/* WARNING: Removing unreachable block (ram,0x005c3878) */
/* WARNING: Removing unreachable block (ram,0x005c3884) */
/* WARNING: Removing unreachable block (ram,0x005c1ec4) */
/* WARNING: Removing unreachable block (ram,0x005c1ed0) */
/* WARNING: Removing unreachable block (ram,0x005c1edc) */
/* WARNING: Removing unreachable block (ram,0x005c1ee8) */
/* WARNING: Removing unreachable block (ram,0x005c3c9c) */
/* WARNING: Removing unreachable block (ram,0x005c3c8c) */
/* WARNING: Removing unreachable block (ram,0x005c3b68) */
/* WARNING: Removing unreachable block (ram,0x005c3b74) */
/* WARNING: Removing unreachable block (ram,0x005c3c7c) */

void FUN_005c1c2c(long *param_1,ulong *param_2,undefined8 param_3,uint param_4,undefined8 param_5,
                 char param_6,byte param_7)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  uint6 uVar5;
  undefined6 uVar6;
  bool bVar7;
  char cVar8;
  ushort uVar9;
  short sVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  ushort *puVar16;
  short *psVar17;
  ulong uVar18;
  ulong *puVar19;
  ulong *puVar20;
  int iVar21;
  long lVar22;
  long lVar23;
  uint uVar24;
  code *pcVar25;
  ulong uVar26;
  int iVar27;
  long lVar28;
  long lVar29;
  size_t __size;
  long *plVar30;
  undefined8 uVar31;
  undefined8 *puVar32;
  long *plVar33;
  undefined8 uVar34;
  ulong uVar35;
  undefined8 *puVar36;
  undefined1 auVar37 [16];
  long local_128;
  ushort *local_f8;
  uint local_f0 [2];
  undefined8 local_e8;
  long local_e0;
  uint local_d0;
  uint local_cc;
  undefined8 local_c8;
  long local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  long local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  plVar30 = (long *)0x0;
  plVar33 = *(long **)(param_2[4] + 0x38);
  pcVar25 = *(code **)(*(long *)plVar33[2] + 0x30);
  if (pcVar25 == (code *)&LAB_005bb304) {
    pcVar25 = *(code **)(*(long *)plVar33[2] + 0x28);
  }
  else {
    plVar30 = (long *)(*pcVar25)();
    pcVar25 = *(code **)(*(long *)plVar33[2] + 0x28);
  }
  local_128 = 0;
  if (pcVar25 != (code *)&LAB_005bb2fc) {
    local_128 = (*pcVar25)();
  }
  puVar32 = (undefined8 *)plVar33[6];
  if (puVar32 == (undefined8 *)0x0) {
    plVar33[0x19] = plVar33[0x19] + 200;
    lVar29 = plVar33[0xf];
    lVar22 = (lVar29 + 7U & 0xfffffffffffffff8) - lVar29;
    if ((ulong)(plVar33[0x10] - lVar29) < lVar22 + 200U) {
      uVar24 = *(uint *)(plVar33 + 0x12);
      __size = 0x40000000000;
      if (uVar24 >> 7 < 0x1e) {
        __size = 0x1000L << ((ulong)(uVar24 >> 7) & 0x3f);
      }
      puVar16 = malloc(__size);
      if (puVar16 == (ushort *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar24 = *(uint *)(plVar33 + 0x12);
      }
      local_90 = (char *)puVar16;
      if (*(uint *)((long)plVar33 + 0x94) <= uVar24) {
        FUN_00ffe354(plVar33 + 0x11,plVar33 + 0x13,0,8);
        uVar24 = *(uint *)(plVar33 + 0x12);
      }
      puVar32 = (undefined8 *)((long)puVar16 + 7U & 0xfffffffffffffff8);
      *(char **)(plVar33[0x11] + (ulong)uVar24 * 8) = local_90;
      *(int *)(plVar33 + 0x12) = (int)plVar33[0x12] + 1;
      plVar33[0x10] = (long)puVar16 + __size;
      plVar33[0xf] = (long)(puVar32 + 0x19);
    }
    else {
      puVar32 = (undefined8 *)(lVar29 + lVar22);
      plVar33[0xf] = (long)(puVar32 + 0x19);
    }
    if (puVar32 != (undefined8 *)0x0) {
      puVar32[1] = plVar33;
      *puVar32 = &PTR_LAB_01362fc0;
      lVar29 = *plVar33;
      puVar36 = *(undefined8 **)(lVar29 + 0x28);
      local_b0 = (ushort *)puVar36;
      local_a8 = FUN_00ed90f4(*puVar36);
      local_80 = CONCAT62(local_80._2_6_,0x100);
      local_90 = "module_metadata";
      local_80 = CONCAT71(local_80._1_7_,3);
      lVar22 = FUN_00efdacc(puVar36,&local_90);
      if (lVar22 == 0) {
        local_a0 = 0;
LAB_005c3cd4:
        auVar37 = FUN_00f0c9c8(lVar29);
        if ((auVar37._8_8_ < 7) || (iVar15 = memcmp(auVar37._0_8_,"__entry",7), iVar15 != 0)) {
          uVar13 = 0xb;
        }
        else {
          uVar13 = 7;
        }
      }
      else {
        lVar22 = FUN_00ef12dc(lVar22,0);
        local_a0 = *(long *)(*(long *)(lVar22 + (ulong)*(uint *)(lVar22 + 8) * -8) + 0x10);
        if (local_a0 == 0) goto LAB_005c3cd4;
        FUN_00ec4f80(lVar29);
        FUN_00ed90f4();
        lVar22 = FUN_00efcee8(lVar29,"function_metadata",0x11);
        if ((((lVar22 == 0) ||
             (lVar22 = *(long *)(*(long *)(lVar22 + (ulong)*(uint *)(lVar22 + 8) * -8) + 0x10),
             lVar22 == 0)) || (lVar22 = *(long *)(lVar22 + 0x78), lVar22 == 0)) ||
           ((uVar13 = 0xb, *(char *)(lVar22 + 0x18) == '\0' &&
            (uVar13 = 10, *(char *)(lVar22 + 0x19) == '\0')))) {
          if ((local_a0 != 0) && (*(long *)(local_a0 + 0x10) == 0)) {
            FUN_005bccd8(&local_90,&local_b0);
            if ((local_90._4_1_ != '\0') && (((int)local_90 == 3 || ((int)local_90 == 5)))) {
              uVar13 = 0;
              goto LAB_005c356c;
            }
          }
          lVar22 = local_a0;
          uVar13 = FUN_005bbd70(local_a0);
          switch(uVar13) {
          case 0:
            uVar13 = 1;
            break;
          case 1:
            uVar13 = 2;
            break;
          case 2:
            uVar13 = 8;
            if (*(char *)(*(long *)(lVar22 + 0x58) + 2) != '\0') {
              uVar13 = 9;
            }
            break;
          case 3:
            uVar13 = 6;
            break;
          case 4:
            uVar13 = 4;
            break;
          case 5:
            uVar13 = 5;
            break;
          case 6:
            uVar13 = 3;
            break;
          default:
            uVar13 = FUN_005bc00c(lVar29);
          }
        }
      }
LAB_005c356c:
      *(undefined4 *)(puVar32 + 2) = uVar13;
      puVar36 = *(undefined8 **)(*plVar33 + 0x28);
      puVar32[3] = puVar36;
      uVar34 = FUN_00ed90f4(*puVar36);
      puVar32[4] = uVar34;
      local_80 = CONCAT62(local_80._2_6_,0x100);
      local_90 = "module_metadata";
      local_80 = CONCAT71(local_80._1_7_,3);
      lVar22 = FUN_00efdacc(puVar36,&local_90);
      if (lVar22 == 0) {
        uVar34 = 0;
      }
      else {
        lVar22 = FUN_00ef12dc(lVar22,0);
        uVar34 = *(undefined8 *)(*(long *)(lVar22 + (ulong)*(uint *)(lVar22 + 8) * -8) + 0x10);
      }
      puVar32[5] = uVar34;
      lVar22 = *plVar33;
      puVar32[6] = lVar22;
      FUN_00ec4f80(lVar22);
      uVar34 = FUN_00ed90f4();
      puVar32[7] = uVar34;
      lVar22 = FUN_00efcee8(lVar22,"function_metadata",0x11);
      if (lVar22 == 0) {
        uVar34 = 0;
      }
      else {
        uVar34 = *(undefined8 *)(*(long *)(lVar22 + (ulong)*(uint *)(lVar22 + 8) * -8) + 0x10);
      }
      puVar32[8] = uVar34;
      *(undefined1 *)(puVar32 + 9) = 0;
      *(undefined4 *)((long)puVar32 + 0x4c) = 0;
      *(undefined4 *)(puVar32 + 10) = 0;
      *(undefined4 *)((long)puVar32 + 0x54) = 0;
      uVar13 = FUN_00710e4c(puVar32,plVar33);
      *(undefined4 *)(puVar32 + 0xb) = uVar13;
      *(undefined4 *)(puVar32 + 0xc) = 2;
      *(undefined4 *)(puVar32 + 0xe) = 0;
      puVar32[0x10] = puVar32 + 0xe;
      puVar32[0x11] = puVar32 + 0xe;
      *puVar32 = &PTR_FUN_01363020;
      puVar32[0x16] = puVar32 + 0x14;
      puVar32[0x17] = puVar32 + 0x14;
      puVar32[0xf] = 0;
      puVar32[0x12] = 0;
      *(undefined4 *)(puVar32 + 0x14) = 0;
      puVar32[0x15] = 0;
      puVar32[0x18] = 0;
      uVar13 = 8;
      if (*(char *)(plVar33[2] + 0x188) != '\0') {
        uVar13 = 4;
      }
      *(undefined4 *)((long)puVar32 + 0x5c) = uVar13;
    }
    plVar33[6] = (long)puVar32;
  }
  puVar16 = (ushort *)param_2[3];
  lVar22 = plVar33[7];
  local_f8 = puVar16;
  if (((int)param_4 < 0) || ((int)(uint)puVar16[1] <= (int)param_4)) {
    lVar23 = 0x1fffffffe0;
    uVar24 = 1;
    lVar29 = lVar22;
  }
  else {
    local_88 = CONCAT44(6,(uint)local_88);
    uVar26 = local_88;
    local_88 = local_88 & 0xffffffffffff0000;
    uVar24 = local_80._4_4_;
    local_80 = CONCAT44(local_80._4_4_,1);
    local_90 = (char *)puVar16;
    if (puVar16[1] == 0) {
LAB_005c29c0:
      local_88 = CONCAT44(7,(uint)local_88);
      local_80 = CONCAT44(local_80._4_4_,0x10);
      if (param_4 != 0) goto LAB_005c1f28;
      uVar24 = 0x11;
LAB_005c29dc:
      lVar29 = plVar33[7];
      lVar23 = 0x1fffffffe0;
    }
    else {
      local_88._2_6_ = SUB86(uVar26,2);
      uVar5 = local_88._2_6_;
      uVar26 = 1;
      local_88 = (ulong)local_88._2_6_ << 0x10;
      if ((char)puVar16[2] == '\0') {
        local_80 = (ulong)local_80._4_4_ << 0x20;
        bVar1 = (byte)puVar16[2];
        if (puVar16[1] == (ushort)bVar1) goto LAB_005c29c0;
        local_88 = CONCAT62(uVar5,(ushort)bVar1);
        local_80 = CONCAT44(uVar24,3);
        if (0x671 < *puVar16 - 0x141) {
          FUN_006d21d8(&local_90);
LAB_005c1f18:
          uVar26 = (ulong)(uint)local_80;
          if (param_4 != 0) {
            if ((uint)local_80 != 0x10) goto LAB_005c36f4;
LAB_005c1f24:
            puVar16 = (ushort *)param_2[3];
            goto LAB_005c1f28;
          }
          goto LAB_005c3740;
        }
        uVar26 = 3;
        local_88 = CONCAT62(uVar5,(ushort)bVar1);
        if ((int)(uint)bVar1 < (int)(puVar16[1] - 1)) goto LAB_005c36f0;
        FUN_005bcd74((long)&local_88 + 4);
        uVar26 = local_80 & 0xffffffff;
        if ((int)local_80 != 0xf) {
          puVar16 = (ushort *)param_2[3];
          goto LAB_005c29c0;
        }
        local_88 = CONCAT62(local_88._2_6_,*(ushort *)((long)local_90 + 2) - 1);
        if (0x671 < *(ushort *)local_90 - 0x141) {
          FUN_006d1fac(&local_90);
          goto LAB_005c1f18;
        }
        local_80 = CONCAT44(local_80._4_4_,0xf);
        if (param_4 != 0) {
          goto LAB_005c36f4;
        }
        uVar24 = 0x10;
        iVar15 = 0xf;
      }
      else {
LAB_005c36f0:
        if (param_4 != 0) {
LAB_005c36f4:
          uVar24 = 0;
LAB_005c3708:
          do {
            iVar15 = (int)uVar26;
            uVar24 = uVar24 + 1;
            if (iVar15 - 1U < 2) goto LAB_005c3940;
            while( true ) {
              iVar15 = (int)uVar26;
              uVar26 = local_88;
              if (0xb < iVar15 - 3U) goto LAB_005c3724;
              if (0x671 < *(ushort *)local_90 - 0x141) {
                FUN_006d2644(&local_90);
                uVar26 = local_80 & 0xffffffff;
                goto LAB_005c3b98;
              }
              uVar11 = local_88._4_4_;
              bVar7 = local_88._4_4_ == 6;
              if (bVar7) break;
              uVar9 = (short)local_88 + 2;
              local_88 = CONCAT62(local_88._2_6_,uVar9);
              if ((int)(*(ushort *)((long)local_90 + 2) - 1) <= (int)(uint)uVar9) {
                uVar26 = local_88;
                if (((1 < uVar11 - 3) && (1 < uVar11)) && (uVar11 != 2)) goto LAB_005c3bcc;
                goto LAB_005c3724;
              }
              uVar12 = iVar15 + 1;
              uVar26 = (ulong)uVar12;
              local_80 = CONCAT44(local_80._4_4_,uVar12);
              if (uVar12 == *(uint *)(&DAT_01254894 + (ulong)uVar11 * 8)) {
LAB_005c3988:
                goto LAB_005c3734;
              }
LAB_005c3928:
              while( true ) {
                iVar15 = (int)uVar26;
                if (uVar24 == param_4) goto LAB_005c3740;
                uVar24 = uVar24 + 1;
                if (1 < iVar15 - 1U) break;
LAB_005c3940:
                uVar35 = local_88;
                uVar9 = (short)local_88 + 1;
                uVar6 = local_88._2_6_;
                local_88 = CONCAT62(local_88._2_6_,uVar9);
                uVar26 = local_88;
                local_88._4_4_ = SUB84(uVar35,4);
                uVar11 = local_80._4_4_;
                if ((byte)*(ushort *)((long)local_90 + 4) == uVar9) {
                  if ((local_88._4_4_ - 3 < 2) || (local_88._4_4_ < 2)) goto LAB_005c3724;
                  local_80 = (ulong)local_80._4_4_ << 0x20;
                  if (*(ushort *)((long)local_90 + 2) == 0) goto LAB_005c3724;
                  bVar1 = (byte)*(ushort *)((long)local_90 + 4);
                  if (*(ushort *)((long)local_90 + 2) == (ushort)bVar1) goto LAB_005c3724;
                  local_88 = CONCAT62(uVar6,(ushort)bVar1);
                  local_80 = CONCAT44(uVar11,3);
                  if (0x671 < *(ushort *)local_90 - 0x141) {
                    FUN_006d21d8(&local_90,3);
                    uVar26 = local_80 & 0xffffffff;
                    goto LAB_005c3b98;
                  }
                  local_88 = CONCAT62(uVar6,(ushort)bVar1);
                  uVar26 = 3;
                  if ((int)(*(ushort *)((long)local_90 + 2) - 1) <= (int)(uint)bVar1) {
                    FUN_005bcd74((long)&local_88 + 4);
                    uVar26 = local_88;
                    if ((uint)local_80 != 0xf) goto LAB_005c3724;
                    local_88 = CONCAT62(local_88._2_6_,*(ushort *)((long)local_90 + 2) - 1);
                    if (*(ushort *)local_90 - 0x141 < 0x672) goto LAB_005c3a88;
                    goto LAB_005c3c00;
                  }
                }
                else {
                  local_88 = uVar26;
                  if (local_88._4_4_ == 6) {
                    uVar26 = (ulong)(iVar15 + 1U);
                    local_80 = CONCAT44(local_80._4_4_,iVar15 + 1U);
                  }
                  else {
                    uVar11 = iVar15 + 1;
                    uVar26 = (ulong)uVar11;
                    local_80 = CONCAT44(local_80._4_4_,uVar11);
                    uVar35 = (ulong)local_88._4_4_;
                    if (uVar11 == *(uint *)(&DAT_01254894 + uVar35 * 8)) goto LAB_005c3988;
                  }
                }
              }
            }
            uVar9 = (short)local_88 + 1;
            local_88 = CONCAT62(local_88._2_6_,uVar9);
            if ((int)(uint)uVar9 < (int)(*(ushort *)((long)local_90 + 2) - 1)) {
              if (iVar15 - 3U < 6) {
                uVar26 = (ulong)(iVar15 + 6U);
                local_80 = CONCAT44(local_80._4_4_,iVar15 + 6U);
              }
              else if (iVar15 == 0xe) {
                uVar26 = 0xf;
                local_80 = CONCAT44(local_80._4_4_,0xf);
              }
              else {
                uVar26 = (ulong)(iVar15 - 5U);
                local_80 = CONCAT44(local_80._4_4_,iVar15 - 5U);
              }
              goto LAB_005c3928;
            }
LAB_005c3bcc:
            local_80 = CONCAT44(local_80._4_4_,0xf);
            uVar9 = *(ushort *)((long)local_90 + 2);
            uVar26 = local_88;
            if ((uVar9 == 0) || ((byte)*(ushort *)((long)local_90 + 4) == uVar9)) goto LAB_005c3724;
            local_88 = CONCAT62(local_88._2_6_,uVar9 - 1);
            if (0x671 < *(ushort *)local_90 - 0x141) goto LAB_005c3c00;
LAB_005c3a88:
            local_80 = CONCAT44(local_80._4_4_,0xf);
            if (uVar24 == param_4) {
              uVar26 = 0xf;
              break;
            }
            uVar26 = 0xf;
          } while( true );
        }
LAB_005c3740:
        iVar15 = (int)uVar26;
        uVar24 = iVar15 + 1;
        if ((uVar26 & 0xffffffef) == 0) {
          puVar16 = (ushort *)param_2[3];
          goto LAB_005c29dc;
        }
      }
      local_90 = (char *)local_f8;
      local_88._0_4_ = (uint)local_88 & 0xffff0000;
      local_88 = CONCAT44(6,(uint)local_88);
      local_80 = CONCAT44(local_80._4_4_,1);
      uVar9 = local_f8[1];
      if (uVar9 == 0) {
LAB_005c3994:
        local_80 = CONCAT44(local_80._4_4_,0x10);
        if (iVar15 == 0x10) {
LAB_005c39a4:
          lVar29 = plVar33[7];
          puVar16 = (ushort *)param_2[3];
          lVar23 = (local_88 & 0xffff) << 5;
          goto LAB_005c1cd8;
        }
      }
      else {
        uVar11 = iVar15 - 1;
        if (uVar11 < 2) {
          uVar12 = (uint)(byte)local_f8[2];
          if ((uVar11 & 0xff) <= (uint)(byte)local_f8[2]) {
            uVar12 = uVar11;
          }
          local_88 = CONCAT62(local_88._2_6_,(ushort)(byte)uVar12);
          if ((uint)(byte)local_f8[2] <= (uVar12 & 0xff)) {
            iVar21 = 3;
            local_80 = CONCAT44(local_80._4_4_,3);
            uVar9 = local_f8[1];
            goto LAB_005c378c;
          }
          goto LAB_005c39a4;
        }
        iVar21 = iVar15;
LAB_005c378c:
        bVar1 = (byte)local_f8[2];
        if (bVar1 == uVar9) goto LAB_005c3994;
        uVar11 = iVar21 - 3;
        if (uVar11 < 6) {
          local_88 = CONCAT62(local_88._2_6_,(ushort)bVar1);
          iVar27 = 0;
          if (*local_f8 - 0x141 < 0x672) goto LAB_005c37cc;
LAB_005c3b0c:
          local_80 = CONCAT44(local_80._4_4_,iVar21);
          FUN_006d21d8(&local_90);
          iVar21 = (int)local_80;
        }
        else {
          uVar11 = iVar21 - 9;
          if (uVar11 < 6) {
            local_88 = CONCAT62(local_88._2_6_,(ushort)bVar1);
            iVar27 = 1;
            if (0x671 < *local_f8 - 0x141) goto LAB_005c3b0c;
LAB_005c37cc:
            local_80 = CONCAT44(local_80._4_4_,iVar21);
            uVar11 = iVar27 + (uint)bVar1 + uVar11 * 2;
            local_88 = CONCAT62(local_88._2_6_,(short)uVar11);
            if ((int)(uVar11 & 0xffff) < (int)(local_f8[1] - 1)) goto LAB_005c37f0;
            FUN_005bcd74((long)&local_88 + 4);
            iVar21 = (int)local_80;
          }
          if (iVar21 != 0xf) goto LAB_005c3994;
          local_88 = CONCAT62(local_88._2_6_,*(ushort *)((long)local_90 + 2) - 1);
          if (*(ushort *)local_90 - 0x141 < 0x672) {
            local_80 = CONCAT44(local_80._4_4_,0xf);
            iVar21 = 0xf;
          }
          else {
            FUN_006d1fac(&local_90);
            iVar21 = (int)local_80;
          }
        }
LAB_005c37f0:
        if (iVar21 == iVar15) goto LAB_005c39a4;
      }
      lVar29 = plVar33[7];
      lVar23 = 0x1fffffffe0;
      puVar16 = (ushort *)param_2[3];
    }
  }
LAB_005c1cd8:
  uVar26 = param_2[5];
  iVar15 = *(int *)(uVar26 + lVar23 + 0x10);
  lVar29 = *(long *)(*(long *)(lVar29 + 8) + (ulong)(uint)(iVar15 + *(int *)(lVar29 + 0x20)) * 0x28)
  ;
  if (*puVar16 != 0xce) {
    if ((uVar24 & 0xffffffef) == 0) {
      lVar23 = 0x1fffffffe0;
    }
    else {
      local_88 = CONCAT44(6,(uint)local_88);
      local_90 = (char *)local_f8;
      uVar35 = local_88 >> 0x10;
      local_88 = local_88 & 0xffffffffffff0000;
      local_80 = CONCAT44(local_80._4_4_,1);
      uVar9 = local_f8[1];
      if (uVar9 == 0) {
LAB_005c1da8:
        uVar11 = 0x10;
        local_80 = CONCAT44(local_80._4_4_,0x10);
LAB_005c1db0:
        lVar23 = 0x1fffffffe0;
        if (uVar11 != uVar24) goto LAB_005c1dbc;
      }
      else {
        if (1 < uVar24 - 1) {
          uVar11 = uVar24;
LAB_005c1d4c:
          bVar1 = (byte)local_f8[2];
          if (bVar1 == uVar9) goto LAB_005c1da8;
          uVar12 = uVar11 - 3;
          if (uVar12 < 6) {
            local_88 = CONCAT62(local_88._2_6_,(ushort)bVar1);
            iVar21 = 0;
            if (0x671 < *local_f8 - 0x141) goto LAB_005c1d8c;
LAB_005c30e4:
            local_80 = CONCAT44(local_80._4_4_,uVar11);
            uVar12 = iVar21 + (uint)bVar1 + uVar12 * 2;
            local_88 = CONCAT62(local_88._2_6_,(short)uVar12);
            if ((int)(local_f8[1] - 1) <= (int)(uVar12 & 0xffff)) {
              FUN_005bcd74((long)&local_88 + 4);
              uVar11 = (uint)local_80;
              goto LAB_005c3120;
            }
          }
          else {
            uVar12 = uVar11 - 9;
            if (uVar12 < 6) {
              local_88 = CONCAT62(local_88._2_6_,(ushort)bVar1);
              iVar21 = 1;
              if (*local_f8 - 0x141 < 0x672) goto LAB_005c30e4;
LAB_005c1d8c:
              local_80 = CONCAT44(local_80._4_4_,uVar11);
              FUN_006d21d8(&local_90);
              uVar26 = param_2[5];
              uVar11 = (uint)local_80;
            }
            else {
LAB_005c3120:
              if (uVar11 == 0xf) {
                local_88 = CONCAT62(local_88._2_6_,*(ushort *)((long)local_90 + 2) - 1);
                if (*(ushort *)local_90 - 0x141 < 0x672) {
                  local_80 = CONCAT44(local_80._4_4_,0xf);
                  uVar26 = param_2[5];
                  uVar11 = 0xf;
                }
                else {
                  FUN_006d1fac(&local_90);
                  uVar26 = param_2[5];
                  uVar11 = (uint)local_80;
                }
              }
              else {
                uVar26 = param_2[5];
                local_80 = CONCAT44(local_80._4_4_,0x10);
                uVar11 = 0x10;
              }
            }
          }
          goto LAB_005c1db0;
        }
        uVar11 = (uint)(byte)local_f8[2];
        if ((uVar24 - 1 & 0xff) <= (uint)(byte)local_f8[2]) {
          uVar11 = uVar24 - 1;
        }
        local_88 = CONCAT62((int6)uVar35,(ushort)(byte)uVar11);
        if ((uint)(byte)local_f8[2] <= (uVar11 & 0xff)) {
          uVar11 = 3;
          local_80 = CONCAT44(local_80._4_4_,3);
          uVar9 = local_f8[1];
          goto LAB_005c1d4c;
        }
      }
      lVar23 = (local_88 & 0xffff) << 5;
    }
LAB_005c1dbc:
    lVar29 = lVar29 + *(long *)(uVar26 + lVar23 + 0x10);
  }
  cVar8 = (**(code **)(*plVar30 + 0x90))(plVar30,plVar33);
  if (cVar8 == '\0') {
    lVar22 = *(long *)(lVar22 + 0x30);
    if (param_6 == '\0') {
LAB_005c1e08:
      pcVar25 = *(code **)(*param_1 + 0x1a0);
      if (pcVar25 == FUN_005bd414) goto LAB_005c1e24;
    }
    else {
      if (param_7 != 0) {
        lVar22 = -lVar22;
      }
      lVar29 = lVar29 + lVar22;
      pcVar25 = *(code **)(*param_1 + 0x1a0);
      if (pcVar25 == FUN_005bd414) goto LAB_005c1e24;
    }
LAB_005c2ae8:
    uVar26 = (*pcVar25)(param_1,plVar33);
    uVar26 = uVar26 & 0xffffffff;
  }
  else {
    if (iVar15 != *(int *)(puVar32 + 10)) {
      if (param_7 != 0) {
        lVar29 = lVar29 - (ulong)*(uint *)((long)puVar32 + 0x54);
        goto LAB_005c1e08;
      }
      lVar29 = lVar29 + (ulong)*(uint *)((long)puVar32 + 0x54);
      pcVar25 = *(code **)(*param_1 + 0x1a0);
      if (pcVar25 != FUN_005bd414) goto LAB_005c2ae8;
LAB_005c1e24:
      if (*(code **)(*(long *)plVar33[2] + 0x30) == (code *)&LAB_005bb304) {
                    /* WARNING: Does not return */
        pcVar25 = (code *)SoftwareBreakpoint(1000,0x5c1e48);
        (*pcVar25)();
      }
      plVar30 = (long *)(**(code **)(*(long *)plVar33[2] + 0x30))();
      cVar8 = (**(code **)(*plVar30 + 0x90))(plVar30,plVar33);
      if (cVar8 != '\0') {
        uVar26 = FUN_005bd348(param_1);
        uVar26 = uVar26 & 0xffffffff;
        goto LAB_005c1f68;
      }
    }
    uVar26 = FUN_005bd27c(param_1);
    uVar26 = uVar26 & 0xffffffff;
  }
LAB_005c1f68:
  uVar11 = (uint)uVar26;
  if (*(short *)param_2[3] == 0xce) {
    local_e0 = lVar29;
    local_c0 = lVar29;
    if (param_6 == '\0') {
      uVar13 = *(undefined4 *)(param_2[5] + 4);
      local_f0[0] = CONCAT31(local_f0[0]._1_3_,1);
      local_d0 = CONCAT31(local_d0._1_3_,1);
      local_f0[0] = local_f0[0] & 0xfff00000 | 0x201;
      local_d0 = local_d0 & 0xfff00000 | 0x101;
      local_e8 = 0;
      local_c8 = 0;
      FUN_006d54e8(&local_90,0x2d0);
      uVar26 = param_2[4];
      uVar31 = *(undefined8 *)(uVar26 + 0x38);
      puVar19 = (ulong *)FUN_00a510d4(uVar31,*(long *)(local_128 + 8) + 0xb400,param_2 + 9,0);
      FUN_00a240d8(uVar26 + 0x10,puVar19);
      uVar26 = *param_2;
      puVar19[1] = (ulong)param_2;
      *puVar19 = *puVar19 & 7 | uVar26 & 0xfffffffffffffff8;
      *(ulong **)((uVar26 & 0xfffffffffffffff8) + 8) = puVar19;
      *param_2 = (ulong)puVar19 | *param_2 & 7;
      uVar14 = FUN_00f8fb54(param_1 + 1,uVar13,1);
      local_a8 = 0;
      local_b0 = (ushort *)CONCAT44(uVar14,0x1000000);
      local_a0 = 0;
      local_98 = 0;
      FUN_00a5f49c(puVar19,uVar31,&local_b0);
      FUN_00a5f49c(puVar19,uVar31,&local_d0);
      uVar34 = local_b0;
      local_b0 = (ushort *)CONCAT71(local_b0._1_7_,1);
      local_a8 = 0;
      local_a0 = 0;
      local_b0._4_4_ = SUB84(uVar34,4);
      local_b0 = (ushort *)(CONCAT44(local_b0._4_4_,(undefined4)local_b0) & 0xfffffffffff000ff);
      FUN_00a5f49c(puVar19,uVar31,&local_b0);
      uVar26 = (ulong)local_b0;
      local_b0 = (ushort *)CONCAT71(local_b0._1_7_,1);
      local_a8 = 0;
      local_a0 = 0;
      local_b0._4_4_ = SUB84(uVar26,4);
      local_b0 = (ushort *)(CONCAT44(local_b0._4_4_,(undefined4)local_b0) & 0xfffffffffff000ff);
      FUN_00a5f49c(puVar19,uVar31,&local_b0);
      uVar26 = param_2[4];
      uVar31 = *(undefined8 *)(uVar26 + 0x38);
      puVar19 = (ulong *)FUN_00a510d4(uVar31,*(long *)(local_128 + 8) + 0xb400,param_2 + 9,0);
      FUN_00a240d8(uVar26 + 0x10,puVar19);
      uVar26 = *param_2;
      puVar19[1] = (ulong)param_2;
      *puVar19 = *puVar19 & 7 | uVar26 & 0xfffffffffffffff8;
      *(ulong **)((uVar26 & 0xfffffffffffffff8) + 8) = puVar19;
      *param_2 = (ulong)puVar19 | *param_2 & 7;
      uVar13 = FUN_00f8fb54(param_1 + 1,uVar13,3);
      local_b0 = (ushort *)CONCAT44(uVar13,0x1000000);
      local_a8 = 0;
      local_a0 = 0;
      local_98 = 0;
      FUN_00a5f49c(puVar19,uVar31,&local_b0);
      FUN_00a5f49c(puVar19,uVar31,local_f0);
      uVar34 = local_b0;
      local_b0 = (ushort *)CONCAT71(local_b0._1_7_,1);
      local_a8 = 0;
      local_a0 = 0;
      local_b0._4_4_ = SUB84(uVar34,4);
      local_b0 = (ushort *)(CONCAT44(local_b0._4_4_,(undefined4)local_b0) & 0xfffffffffff000ff);
      FUN_00a5f49c(puVar19,uVar31,&local_b0);
    }
    else {
      if ((uVar11 >> 3 < (uint)DAT_013836e6) &&
         (((int)(uint)(byte)PTR_LAB_013836d8[uVar11 >> 3] >> (uVar11 & 7) & 1U) != 0)) {
        uVar24 = *(uint *)(param_2[5] + 4);
        lVar28 = param_1[7];
        uVar35 = param_2[4];
        uVar11 = *(uint *)(param_1[1] + (ulong)uVar24 * 0x18 + 0x10);
        uVar34 = *(undefined8 *)(uVar35 + 0x38);
        lVar23 = (ulong)(uVar11 >> 4) * 2;
        uVar4 = *(short *)(lVar28 + lVar23) + (short)uVar24 * ((ushort)uVar11 & 0xf);
        lVar22 = (ulong)uVar4 * 4;
        uVar2 = *(ushort *)(param_1[6] + lVar22);
        uVar9 = *(ushort *)(param_1[6] + lVar22 + 2);
        uVar11 = (uint)uVar9;
        puVar19 = (ulong *)FUN_00a510d4(uVar34,*(long *)(local_128 + 8) + 0x94c0,param_2 + 9,0);
        FUN_00a240d8(uVar35 + 0x10,puVar19);
        uVar35 = *param_2;
        puVar19[1] = (ulong)param_2;
        *puVar19 = *puVar19 & 7 | uVar35 & 0xfffffffffffffff8;
        *(ulong **)((uVar35 & 0xfffffffffffffff8) + 8) = puVar19;
        *param_2 = (ulong)puVar19 | *param_2 & 7;
        local_b0 = (ushort *)CONCAT44((uint)uVar2,0x1000000);
        local_a8 = 0;
        local_a0 = 0;
        local_98 = 0;
        FUN_00a5f49c(puVar19,uVar34,&local_b0);
        local_88 = 0;
        local_90 = (char *)(uVar26 << 0x20);
        local_80 = 0;
        local_78 = 0;
        FUN_00a5f49c(puVar19,uVar34,&local_90);
        lVar22 = (long)local_90;
        local_90 = (char *)CONCAT71(local_90._1_7_,1);
        local_88 = 0;
        local_80 = 0;
        local_90._4_4_ = SUB84(lVar22,4);
        local_90 = (char *)(CONCAT44(local_90._4_4_,(int)local_90) & 0xfffffffffff000ff);
        FUN_00a5f49c(puVar19,uVar34,&local_90);
        uVar26 = (ulong)local_90;
        local_90 = (char *)CONCAT71(local_90._1_7_,1);
        local_88 = 0;
        local_90._4_4_ = SUB84(uVar26,4);
        local_90 = (char *)(CONCAT44(local_90._4_4_,(int)local_90) & 0xfffffffffff000ff);
        local_80 = lVar29;
        FUN_00a5f49c(puVar19,uVar34,&local_90);
        uVar26 = (ulong)local_90;
        local_90 = (char *)CONCAT71(local_90._1_7_,1);
        local_88 = 0;
        local_80 = 0;
        local_90._4_4_ = SUB84(uVar26,4);
        local_90 = (char *)(CONCAT44(local_90._4_4_,(int)local_90) & 0xfffffffffff000ff);
        FUN_00a5f49c(puVar19,uVar34,&local_90);
        uVar26 = (ulong)local_90;
        local_90 = (char *)CONCAT71(local_90._1_7_,1);
        local_88 = 0;
        local_80 = 0;
        local_90._4_4_ = SUB84(uVar26,4);
        local_90 = (char *)(CONCAT44(local_90._4_4_,(int)local_90) & 0xfffffffffff000ff);
        FUN_00a5f49c(puVar19,uVar34,&local_90);
        local_88 = 0;
        local_90 = (char *)CONCAT44(uVar24,0x3000000);
        local_80 = 0;
        local_78 = 0;
        FUN_00a5f49c(puVar19,uVar34,&local_90);
        if ((uVar9 == 0) && (sVar10 = *(short *)(lVar28 + lVar23 + 2), sVar10 != 0)) {
          uVar11 = (uint)*(ushort *)(param_1[6] + (ulong)(ushort)(uVar4 + sVar10) * 4);
        }
        FUN_006d54e8(&local_90,0x2d0);
        uVar26 = param_2[4];
        uVar31 = *(undefined8 *)(uVar26 + 0x38);
        puVar19 = (ulong *)FUN_00a510d4(uVar31,*(long *)(local_128 + 8) + 0xb400,param_2 + 9,0);
        FUN_00a240d8(uVar26 + 0x10,puVar19);
        uVar26 = *param_2;
        puVar19[1] = (ulong)param_2;
        *puVar19 = *puVar19 & 7 | uVar26 & 0xfffffffffffffff8;
        *(ulong **)((uVar26 & 0xfffffffffffffff8) + 8) = puVar19;
        local_c8 = 0;
        *param_2 = (ulong)puVar19 | *param_2 & 7;
        local_d0 = 0x1000000;
        local_c0 = 0;
        local_b8 = 0;
        local_cc = uVar11;
        FUN_00a5f49c(puVar19,uVar31,&local_d0);
        uVar34 = local_b0;
        local_b0 = (ushort *)CONCAT71(local_b0._1_7_,1);
        local_a8 = 0;
        local_a0 = -(ulong)(param_7 ^ 1);
        local_b0._4_4_ = SUB84(uVar34,4);
        local_b0 = (ushort *)(CONCAT44(local_b0._4_4_,(undefined4)local_b0) & 0xfffffffffff000ff);
        FUN_00a5f49c(puVar19,uVar31,&local_b0);
        uVar26 = (ulong)local_b0;
        local_b0 = (ushort *)CONCAT71(local_b0._1_7_,1);
        local_a8 = 0;
        local_a0 = 0;
        local_b0._4_4_ = SUB84(uVar26,4);
        local_b0 = (ushort *)(CONCAT44(local_b0._4_4_,(undefined4)local_b0) & 0xfffffffffff000ff);
        FUN_00a5f49c(puVar19,uVar31,&local_b0);
        uVar26 = (ulong)local_b0;
        local_b0 = (ushort *)CONCAT71(local_b0._1_7_,1);
        local_a8 = 0;
        local_a0 = 0;
        local_b0._4_4_ = SUB84(uVar26,4);
        local_b0 = (ushort *)(CONCAT44(local_b0._4_4_,(undefined4)local_b0) & 0xfffffffffff000ff);
        FUN_00a5f49c(puVar19,uVar31,&local_b0);
        local_b0 = (ushort *)CONCAT44(uVar24,0x3000000);
        local_a8 = 0;
        local_a0 = 0;
        local_98 = 0;
        FUN_00a5f49c(puVar19,uVar31,&local_b0);
        FUN_00a5a078(param_2);
        return;
      }
      uVar13 = *(undefined4 *)(param_2[5] + 4);
      local_f0[0] = CONCAT31(local_f0[0]._1_3_,1);
      local_d0 = CONCAT31(local_d0._1_3_,1);
      local_f0[0] = local_f0[0] & 0xfff00000 | 0x201;
      local_d0 = local_d0 & 0xfff00000 | 0x101;
      local_e8 = 0;
      local_c8 = 0;
      FUN_006d54e8(&local_90,0x678);
      uVar35 = param_2[4];
      uVar31 = *(undefined8 *)(uVar35 + 0x38);
      puVar19 = (ulong *)FUN_00a510d4(uVar31,*(long *)(local_128 + 8) + 0x19e00,param_2 + 9,0);
      FUN_00a240d8(uVar35 + 0x10,puVar19);
      uVar35 = *param_2;
      puVar19[1] = (ulong)param_2;
      *puVar19 = *puVar19 & 7 | uVar35 & 0xfffffffffffffff8;
      *(ulong **)((uVar35 & 0xfffffffffffffff8) + 8) = puVar19;
      local_a8 = 0;
      *param_2 = (ulong)puVar19 | *param_2 & 7;
      local_a0 = 0;
      local_b0 = (ushort *)CONCAT44(uVar13,0x1000000);
      local_98 = 0;
      FUN_00a5f49c(puVar19,uVar31,&local_b0);
      uVar24 = FUN_00f8fb54(param_1 + 1,uVar26,1);
      local_a8 = 0;
      local_a0 = 0;
      local_98 = 0;
      local_b0 = (ushort *)((ulong)uVar24 << 0x20);
      FUN_00a5f49c(puVar19,uVar31,&local_b0);
      lVar22 = (long)local_b0;
      local_b0 = (ushort *)CONCAT71(local_b0._1_7_,1);
      local_a8 = 0;
      local_a0 = 0;
      local_b0._4_4_ = SUB84(lVar22,4);
      local_b0 = (ushort *)(CONCAT44(local_b0._4_4_,(undefined4)local_b0) & 0xfffffffffff000ff);
      FUN_00a5f49c(puVar19,uVar31,&local_b0);
      uVar24 = FUN_00f8fb54(param_1 + 1,uVar26,3);
      local_a8 = 0;
      local_a0 = 0;
      local_98 = 0;
      local_b0 = (ushort *)((ulong)uVar24 << 0x20);
      FUN_00a5f49c(puVar19,uVar31,&local_b0);
      lVar22 = (long)local_b0;
      local_b0 = (ushort *)CONCAT71(local_b0._1_7_,1);
      local_a8 = 0;
      local_a0 = 0;
      local_b0._4_4_ = SUB84(lVar22,4);
      local_b0 = (ushort *)(CONCAT44(local_b0._4_4_,(undefined4)local_b0) & 0xfffffffffff000ff);
      FUN_00a5f49c(puVar19,uVar31,&local_b0);
      FUN_00a5f49c(puVar19,uVar31,&local_d0);
      uVar26 = (ulong)local_b0;
      local_b0 = (ushort *)CONCAT71(local_b0._1_7_,1);
      local_a8 = 0;
      local_a0 = 0;
      local_b0._4_4_ = SUB84(uVar26,4);
      local_b0 = (ushort *)(CONCAT44(local_b0._4_4_,(undefined4)local_b0) & 0xfffffffffff000ff);
      FUN_00a5f49c(puVar19,uVar31,&local_b0);
      FUN_00a5f49c(puVar19,uVar31,local_f0);
      uVar26 = (ulong)local_b0;
      local_b0 = (ushort *)CONCAT71(local_b0._1_7_,1);
      local_a8 = 0;
      local_a0 = 0;
      local_b0._4_4_ = SUB84(uVar26,4);
      local_b0 = (ushort *)(CONCAT44(local_b0._4_4_,(undefined4)local_b0) & 0xfffffffffff000ff);
      FUN_00a5f49c(puVar19,uVar31,&local_b0);
      uVar26 = (ulong)local_b0;
      local_b0 = (ushort *)CONCAT71(local_b0._1_7_,1);
      local_a8 = 0;
      local_a0 = 0;
      local_b0._4_4_ = SUB84(uVar26,4);
      local_b0 = (ushort *)(CONCAT44(local_b0._4_4_,(undefined4)local_b0) & 0xfffffffffff000ff);
      FUN_00a5f49c(puVar19,uVar31,&local_b0);
      uVar26 = (ulong)local_b0;
      local_b0 = (ushort *)CONCAT71(local_b0._1_7_,1);
      local_a8 = 0;
      local_a0 = 0;
      local_b0._4_4_ = SUB84(uVar26,4);
      local_b0 = (ushort *)(CONCAT44(local_b0._4_4_,(undefined4)local_b0) & 0xfffffffffff000ff);
      FUN_00a5f49c(puVar19,uVar31,&local_b0);
    }
    local_b0 = (ushort *)CONCAT71(local_b0._1_7_,1);
    local_a8 = 0;
    local_a0 = 0;
    local_b0 = (ushort *)((ulong)local_b0 & 0xfffffffffff000ff);
    FUN_00a5f49c(puVar19,uVar31,&local_b0);
    FUN_00a5a078(param_2);
    return;
  }
  if (param_6 == '\0') {
    FUN_00a78734(param_2[5] + (ulong)param_4 * 0x20,0);
  }
  else {
    FUN_00a7899c(param_2[5] + (ulong)param_4 * 0x20,uVar26,0,0,0,0,0,0);
  }
  if ((uVar24 & 0xffffffef) == 0) {
LAB_005c2054:
    lVar22 = 0x1fffffffe0;
  }
  else {
    local_88 = CONCAT44(6,(uint)local_88);
    local_90 = (char *)local_f8;
    uVar35 = local_88 >> 0x10;
    local_88 = local_88 & 0xffffffffffff0000;
    local_80 = CONCAT44(local_80._4_4_,1);
    uVar9 = local_f8[1];
    if (uVar9 == 0) {
LAB_005c2044:
      local_80 = CONCAT44(local_80._4_4_,0x10);
      uVar12 = 0x10;
LAB_005c204c:
      if (uVar12 != uVar24) goto LAB_005c2054;
    }
    else {
      if (1 < uVar24 - 1) {
        uVar12 = uVar24;
LAB_005c1fd8:
        bVar1 = (byte)local_f8[2];
        if (uVar9 == bVar1) goto LAB_005c2044;
        uVar3 = uVar12 - 3;
        if (uVar3 < 6) {
          iVar15 = 0;
          uVar9 = *local_f8;
joined_r0x005c2aa0:
          local_88 = CONCAT62(local_88._2_6_,(ushort)bVar1);
          if (uVar9 - 0x141 < 0x672) {
            local_80 = CONCAT44(local_80._4_4_,uVar12);
            uVar3 = iVar15 + (uint)bVar1 + uVar3 * 2;
            local_88 = CONCAT62(local_88._2_6_,(short)uVar3);
            if ((int)(local_f8[1] - 1) <= (int)(uVar3 & 0xffff)) {
              FUN_005bcd74((long)&local_88 + 4);
              uVar12 = (uint)local_80;
              goto LAB_005c203c;
            }
          }
          else {
            local_80 = CONCAT44(local_80._4_4_,uVar12);
            FUN_006d21d8(&local_90,uVar12);
            uVar12 = (uint)local_80;
          }
        }
        else {
          uVar3 = uVar12 - 9;
          if (uVar3 < 6) {
            iVar15 = 1;
            uVar9 = *local_f8;
            goto joined_r0x005c2aa0;
          }
LAB_005c203c:
          if (uVar12 != 0xf) goto LAB_005c2044;
          local_88 = CONCAT62(local_88._2_6_,*(ushort *)((long)local_90 + 2) - 1);
          if (*(ushort *)local_90 - 0x141 < 0x672) {
            local_80 = CONCAT44(local_80._4_4_,0xf);
            uVar12 = 0xf;
          }
          else {
            FUN_006d1fac(&local_90,0xf);
            uVar12 = (uint)local_80;
          }
        }
        goto LAB_005c204c;
      }
      uVar12 = (uint)(byte)local_f8[2];
      if ((uVar24 - 1 & 0xff) <= (uint)(byte)local_f8[2]) {
        uVar12 = uVar24 - 1;
      }
      local_88 = CONCAT62((int6)uVar35,(ushort)(byte)uVar12);
      if ((uint)(byte)local_f8[2] <= (uVar12 & 0xff)) {
        uVar12 = 3;
        local_80 = CONCAT44(local_80._4_4_,3);
        uVar9 = local_f8[1];
        goto LAB_005c1fd8;
      }
    }
    lVar22 = (local_88 & 0xffff) << 5;
  }
  FUN_00a78734(param_2[5] + lVar22,lVar29);
  psVar17 = (short *)param_2[3];
  if ((*psVar17 == 1) && (uVar35 = param_2[5], ((uint)*(undefined8 *)(uVar35 + 0x30) >> 3 & 1) != 0)
     ) {
LAB_005c2b08:
    if (param_6 == '\0') goto LAB_005c2280;
    sVar10 = *psVar17;
LAB_005c2ad4:
    if (((uint)*(undefined8 *)(uVar35 + 0x30) >> 3 & 1) == 0) goto LAB_005c20b0;
    iVar15 = 3;
    uVar13 = 4;
  }
  else {
    if (((*(ushort *)((long)param_2 + 0x36) & 0xc) == 0) ||
       ((*(ushort *)((long)param_2 + 0x36) >> 2 & 1) != 0)) {
      if ((*(ulong *)(psVar17 + 4) >> 0x11 & 1) == 0) goto LAB_005c21e0;
    }
    else {
      cVar8 = FUN_00a59d64(param_2,0x20000,1);
      if (cVar8 == '\0') {
LAB_005c21e0:
        psVar17 = (short *)param_2[3];
        if ((*psVar17 == 1) &&
           (uVar35 = param_2[5], ((uint)*(undefined8 *)(uVar35 + 0x30) >> 4 & 1) != 0))
        goto LAB_005c2b08;
        if (((*(ushort *)((long)param_2 + 0x36) & 0xc) == 0) ||
           ((*(ushort *)((long)param_2 + 0x36) & 4) != 0)) {
          uVar24 = (uint)(*(ulong *)(psVar17 + 4) >> 0x12) & 1;
        }
        else {
          uVar24 = FUN_00a59d64(param_2,0x40000,1);
          uVar24 = uVar24 & 0xff;
        }
        if (uVar24 == 0) {
          return;
        }
      }
    }
    if (param_6 == '\0') {
      uVar35 = param_2[5];
LAB_005c2280:
      local_88._0_4_ = 0;
      local_88._4_4_ = 4;
      local_90 = (char *)&local_80;
      uVar26 = FUN_00a5a250(param_2);
      lVar23 = param_2[5] + (ulong)(uint)param_2[6] * 0x20;
      for (lVar22 = uVar35 + (uVar26 & 0xffffffff) * 0x20; lVar22 != lVar23; lVar22 = lVar22 + 0x20)
      {
        while ((*(byte *)(lVar22 + 3) & 1) == 0) {
          lVar22 = lVar22 + 0x20;
          if (lVar23 == lVar22) goto LAB_005c2354;
        }
        local_a8 = 0;
        local_b0 = (ushort *)CONCAT44(*(undefined4 *)(lVar22 + 4),0x3000000);
        local_a0 = 0;
        local_98 = 0;
        if (local_88._4_4_ <= (uint)local_88) {
          FUN_00ffe354(&local_90,&local_80,0,0x20);
        }
        puVar32 = (undefined8 *)((long)local_90 + (ulong)(uint)local_88 * 4 * 8);
        *puVar32 = local_b0;
        puVar32[1] = local_a8;
        puVar32[2] = local_a0;
        puVar32[3] = local_98;
        local_88._0_4_ = (uint)local_88 + 1;
      }
LAB_005c2354:
      psVar17 = (short *)param_2[3];
      sVar10 = *psVar17;
      if ((sVar10 == 1) && (((uint)*(undefined8 *)(param_2[5] + 0x30) >> 3 & 1) != 0)) {
        iVar15 = 3;
        iVar21 = 4;
      }
      else {
        if (((*(ushort *)((long)param_2 + 0x36) & 0xc) == 0) ||
           ((*(ushort *)((long)param_2 + 0x36) & 4) != 0)) {
          uVar24 = (uint)(*(ulong *)(psVar17 + 4) >> 0x11) & 1;
        }
        else {
          uVar24 = FUN_00a59d64(param_2,0x20000,1);
          uVar24 = uVar24 & 0xff;
          psVar17 = (short *)param_2[3];
          sVar10 = *psVar17;
        }
        iVar21 = 4;
        iVar15 = 4;
        if (uVar24 != 0) {
          iVar15 = 3;
        }
        if ((sVar10 != 1) || (((uint)*(undefined8 *)(param_2[5] + 0x30) >> 3 & 1) == 0)) {
          if (((*(ushort *)((long)param_2 + 0x36) & 0xc) == 0) ||
             ((*(ushort *)((long)param_2 + 0x36) & 4) != 0)) {
            uVar24 = (uint)(*(ulong *)(psVar17 + 4) >> 0x11) & 1;
          }
          else {
            uVar24 = FUN_00a59d64(param_2,0x20000,1);
            uVar24 = uVar24 & 0xff;
          }
          iVar21 = 5;
          if (uVar24 != 0) {
            iVar21 = 4;
          }
        }
      }
      puVar19 = (ulong *)FUN_006cde64(plVar33[1],param_2,1);
      puVar36 = (undefined8 *)((long)local_90 + (ulong)(uint)local_88 * 4 * 8);
      for (puVar32 = (undefined8 *)local_90; puVar32 != puVar36; puVar32 = puVar32 + 4) {
        FUN_00a627bc(puVar19,puVar32);
      }
      puVar20 = (ulong *)(*puVar19 & 0xfffffffffffffff8);
      if ((puVar20 == (ulong *)0x0) || (((uint)*puVar20 >> 2 & 1) == 0)) {
        while ((*(ushort *)((long)puVar20 + 0x36) >> 2 & 1) != 0) {
          puVar20 = (ulong *)(*puVar20 & 0xfffffffffffffff8);
        }
      }
      FUN_00a5a078();
      puVar19[3] = *(long *)(local_128 + 8) + (ulong)*(ushort *)puVar19[3] * 0x40;
      local_b0 = local_f8;
      local_a8._0_4_ = (uint)local_a8 & 0xffff0000;
      local_a8 = CONCAT44(6,(uint)local_a8);
      local_a0 = CONCAT44(local_a0._4_4_,1);
      if ((local_f8[1] == 0) || (bVar1 = (byte)local_f8[2], (ushort)bVar1 == local_f8[1])) {
LAB_005c3138:
        lVar22 = 0x1fffffffe0;
      }
      else {
        local_a8 = CONCAT62(local_a8._2_6_,(ushort)bVar1);
        local_a0 = CONCAT44(local_a0._4_4_,iVar15);
        if (*local_f8 - 0x141 < 0x672) {
          uVar24 = (uint)bVar1 + (iVar15 + -3) * 2;
          local_a8 = CONCAT62(local_a8._2_6_,(short)uVar24);
          if ((int)(local_f8[1] - 1) <= (int)(uVar24 & 0xffff)) {
            FUN_005bcd74((long)&local_a8 + 4);
            if ((int)local_a0 == 0xf) {
              local_a8 = CONCAT62(local_a8._2_6_,local_b0[1] - 1);
              if (0x671 < *local_b0 - 0x141) {
                FUN_006d1fac(&local_b0);
                goto LAB_005c3e24;
              }
            }
            goto LAB_005c3138;
          }
        }
        else {
          FUN_006d21d8(&local_b0,iVar15);
LAB_005c3e24:
          lVar22 = 0x1fffffffe0;
          if ((int)local_a0 != iVar15) goto LAB_005c313c;
        }
        lVar22 = (local_a8 & 0xffff) << 5;
      }
LAB_005c313c:
      FUN_00a78734(puVar19[5] + lVar22,(long)(int)lVar29);
      local_a8._0_4_ = (uint)local_a8 & 0xffff0000;
      local_b0 = local_f8;
      local_a8 = CONCAT44(6,(uint)local_a8);
      local_a0 = CONCAT44(local_a0._4_4_,1);
      if ((local_f8[1] == 0) || (bVar1 = (byte)local_f8[2], (ushort)bVar1 == local_f8[1])) {
LAB_005c31d4:
        lVar22 = 0x1fffffffe0;
      }
      else {
        local_a8 = CONCAT62(local_a8._2_6_,(ushort)bVar1);
        local_a0 = CONCAT44(local_a0._4_4_,iVar21);
        if (*local_f8 - 0x141 < 0x672) {
          uVar24 = (uint)bVar1 + (iVar21 + -3) * 2;
          local_a8 = CONCAT62(local_a8._2_6_,(short)uVar24);
          if ((int)(local_f8[1] - 1) <= (int)(uVar24 & 0xffff)) {
            FUN_005bcd74((long)&local_a8 + 4);
            if ((int)local_a0 == 0xf) {
              local_a8 = CONCAT62(local_a8._2_6_,local_b0[1] - 1);
              if (0x671 < *local_b0 - 0x141) {
                FUN_006d1fac(&local_b0);
                goto LAB_005c3dc0;
              }
            }
            goto LAB_005c31d4;
          }
        }
        else {
          FUN_006d21d8(&local_b0,iVar21);
LAB_005c3dc0:
          lVar22 = 0x1fffffffe0;
          if (iVar21 != (int)local_a0) goto LAB_005c31d8;
        }
        lVar22 = (local_a8 & 0xffff) << 5;
      }
LAB_005c31d8:
      FUN_00a78734(puVar19[5] + lVar22,lVar29 >> 0x20);
      if (local_90 == (char *)&local_80) {
        return;
      }
      free(local_90);
      return;
    }
    psVar17 = (short *)param_2[3];
    sVar10 = *psVar17;
    if (sVar10 == 1) {
      uVar35 = param_2[5];
      goto LAB_005c2ad4;
    }
LAB_005c20b0:
    if (((*(ushort *)((long)param_2 + 0x36) & 0xc) == 0) ||
       ((*(ushort *)((long)param_2 + 0x36) & 4) != 0)) {
      uVar24 = (uint)(*(ulong *)(psVar17 + 4) >> 0x11) & 1;
    }
    else {
      uVar24 = FUN_00a59d64(param_2,0x20000,1);
      uVar24 = uVar24 & 0xff;
      psVar17 = (short *)param_2[3];
      sVar10 = *psVar17;
    }
    uVar13 = 4;
    iVar15 = 4;
    if (uVar24 != 0) {
      iVar15 = 3;
    }
    if ((sVar10 != 1) || (((uint)*(undefined8 *)(param_2[5] + 0x30) >> 3 & 1) == 0)) {
      if (((*(ushort *)((long)param_2 + 0x36) & 0xc) == 0) ||
         ((*(ushort *)((long)param_2 + 0x36) & 4) != 0)) {
        uVar24 = (uint)(*(ulong *)(psVar17 + 4) >> 0x11) & 1;
      }
      else {
        uVar24 = FUN_00a59d64(param_2,0x20000,1);
        uVar24 = uVar24 & 0xff;
      }
      uVar13 = 5;
      if (uVar24 != 0) {
        uVar13 = 4;
      }
    }
  }
  uVar35 = uVar26 >> 3;
  uVar18 = uVar26;
  if (((uint)uVar35 < (uint)DAT_01383706) &&
     (((int)(uint)(byte)PTR_DAT_013836f8[uVar35] >> (uVar11 & 7) & 1U) != 0)) {
    uVar18 = FUN_00f8fb54(param_1 + 1,uVar26,1);
    uVar18 = uVar18 & 0xffffffff;
  }
  local_90 = (char *)local_f8;
  local_88._0_4_ = (uint)local_88 & 0xffff0000;
  local_88 = CONCAT44(6,(uint)local_88);
  local_80 = CONCAT44(local_80._4_4_,1);
  if ((local_f8[1] == 0) || (bVar1 = (byte)local_f8[2], (ushort)bVar1 == local_f8[1])) {
LAB_005c3218:
    lVar22 = 0x1fffffffe0;
    goto LAB_005c321c;
  }
  local_88 = CONCAT62(local_88._2_6_,(ushort)bVar1);
  local_80 = CONCAT44(local_80._4_4_,iVar15);
  if (*local_f8 - 0x141 < 0x672) {
    uVar24 = (uint)bVar1 + (iVar15 + -3) * 2;
    local_88 = CONCAT62(local_88._2_6_,(short)uVar24);
    if ((int)(local_f8[1] - 1) <= (int)(uVar24 & 0xffff)) {
      local_80 = CONCAT44(local_80._4_4_,0xf);
      local_88 = CONCAT62(local_88._2_6_,local_f8[1] - 1);
      if (*local_f8 - 0x141 < 0x672) goto LAB_005c3218;
      FUN_006d1fac(&local_90);
      goto LAB_005c3e5c;
    }
  }
  else {
    FUN_006d21d8(&local_90,iVar15);
LAB_005c3e5c:
    lVar22 = 0x1fffffffe0;
    if ((uint)local_80 != iVar15) goto LAB_005c321c;
  }
  lVar22 = (local_88 & 0xffff) << 5;
LAB_005c321c:
  FUN_00a7899c(param_2[5] + lVar22,uVar18,0,0,0,0,0,0);
  if (((uint)uVar35 < (uint)DAT_01383706) &&
     (((int)(uint)(byte)PTR_DAT_013836f8[uVar35] >> (uVar11 & 7) & 1U) != 0)) {
    uVar14 = FUN_00f8fb54(param_1 + 1,uVar26,3);
    uVar26 = FUN_005bcdd4(&local_f8,uVar13);
    FUN_00a7899c(param_2[5] + (uVar26 & 0xffffffff) * 0x20,uVar14,0,0,0,0,0,0);
    return;
  }
  uVar26 = FUN_005bcdd4(&local_f8,uVar13);
  FUN_00a78734(param_2[5] + (uVar26 & 0xffffffff) * 0x20,-(ulong)(param_7 ^ 1));
  return;
LAB_005c3724:
  local_88 = uVar26;
  local_88 = CONCAT44(7,(uint)local_88);
LAB_005c3734:
  local_80 = CONCAT44(local_80._4_4_,0x10);
  if (uVar24 != param_4) goto LAB_005c1f24;
  uVar26 = 0x10;
  goto LAB_005c3740;
LAB_005c3c00:
  FUN_006d1fac(&local_90,0xf);
  uVar26 = local_80 & 0xffffffff;
LAB_005c3b98:
  if (uVar24 == param_4) goto LAB_005c3740;
  if ((int)uVar26 == 0x10) goto code_r0x005c3ba8;
  goto LAB_005c3708;
code_r0x005c3ba8:
  puVar16 = (ushort *)param_2[3];
LAB_005c1f28:
  lVar29 = plVar33[7];
  lVar23 = 0x1fffffffe0;
  uVar24 = 0x11;
  goto LAB_005c1cd8;
}

