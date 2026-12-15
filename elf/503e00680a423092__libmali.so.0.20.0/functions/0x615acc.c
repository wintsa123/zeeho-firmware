// 功能：功能未能确认；函数体调用了 FUN_00615664、FUN_006d21d8。
// rea decompile_all
// name: FUN_00615acc
// address: 0x615acc
// body: available
// range: 0x615acc-0x6165e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x006164e0) */
/* WARNING: Removing unreachable block (ram,0x006164ec) */
/* WARNING: Removing unreachable block (ram,0x00616494) */
/* WARNING: Removing unreachable block (ram,0x006164a0) */
/* WARNING: Removing unreachable block (ram,0x00616560) */
/* WARNING: Removing unreachable block (ram,0x0061657c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00615acc(long param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort uVar8;
  byte *pbVar9;
  long lVar10;
  long lVar11;
  byte *pbVar12;
  undefined2 *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint local_38;
  uint local_34;
  ushort *local_30;
  undefined1 auStack_28 [16];
  undefined8 local_18;
  ushort local_10 [2];
  undefined4 local_c;
  int local_8;
  
  local_30 = *(ushort **)(param_1 + 0x18);
  iVar4 = FUN_00615664(&local_30);
  iVar5 = iVar4 + 6;
  if (5 < iVar4 - 3U) {
    iVar5 = iVar4 + 0xe;
    if (iVar5 == 0x10) {
      return 0x3000000;
    }
    if (iVar5 == 0) {
      return 0x3000000;
    }
  }
  local_c = 6;
  local_18 = local_30;
  local_10[0] = 0;
  local_8 = 1;
  uVar3 = local_30[1];
  if (uVar3 == 0) {
LAB_00615bdc:
    local_8 = 0x10;
    local_c = 7;
LAB_00615bec:
    if (local_8 != iVar5) {
      return 0x3000000;
    }
  }
  else {
    uVar15 = iVar5 - 1;
    if (1 < uVar15) {
      iVar4 = iVar5;
LAB_00615b60:
      bVar2 = (byte)local_30[2];
      if (bVar2 == uVar3) goto LAB_00615bdc;
      uVar15 = iVar4 - 3;
      if (uVar15 < 6) {
        iVar14 = 0;
        uVar16 = uVar15;
        if (*local_30 - 0x141 < 0x672) goto LAB_00615ba0;
LAB_006163a8:
        local_10[0] = (ushort)bVar2;
        local_8 = iVar4;
        FUN_006d21d8(&local_18,iVar4);
      }
      else {
        if (iVar4 - 9U < 6) {
          iVar14 = 1;
          uVar16 = iVar4 - 9U;
          if (0x671 < *local_30 - 0x141) goto LAB_006163a8;
LAB_00615ba0:
          uVar16 = iVar14 + (uint)bVar2 + uVar16 * 2;
          local_10[0] = (ushort)uVar16;
          local_8 = iVar4;
          if ((int)(uVar16 & 0xffff) < (int)(local_30[1] - 1)) goto LAB_00615bec;
          if (uVar15 < 0xc) {
            iVar4 = 0xf;
            local_8 = 0xf;
          }
          else {
            iVar4 = 0x10;
            local_8 = 0x10;
          }
        }
        if (iVar4 != 0xf) goto LAB_00615bdc;
        local_10[0] = local_30[1] - 1;
        if (*local_30 - 0x141 < 0x672) {
          local_8 = 0xf;
        }
        else {
          FUN_006d1fac(&local_18,0xf);
        }
      }
      goto LAB_00615bec;
    }
    uVar16 = (uint)(byte)local_30[2];
    if ((uVar15 & 0xff) <= (uint)(byte)local_30[2]) {
      uVar16 = uVar15;
    }
    local_10[0] = (ushort)(byte)uVar16;
    if ((uint)(byte)local_30[2] <= (uVar16 & 0xff)) {
      iVar4 = 3;
      local_8 = 3;
      uVar3 = local_30[1];
      goto LAB_00615b60;
    }
  }
  iVar5 = FUN_00615664(&local_30,param_2);
  if (iVar5 - 3U < 6) {
    iVar5 = iVar5 + 6;
    FUN_006d33e0(auStack_28,**(undefined2 **)(param_1 + 0x18),iVar5);
LAB_00615c74:
    local_18 = local_30;
    local_8 = 1;
    local_10[0] = 0;
    local_c = 6;
    uVar3 = local_30[1];
    if (uVar3 == 0) {
LAB_00616368:
      local_8 = 0x10;
LAB_00616374:
      if (local_8 != iVar5) goto LAB_00615d28;
    }
    else {
      uVar15 = iVar5 - 1;
      if (1 < uVar15) {
        iVar4 = iVar5;
LAB_00615cb0:
        bVar2 = (byte)local_30[2];
        if (bVar2 == uVar3) goto LAB_00616368;
        uVar15 = iVar4 - 3;
        if (uVar15 < 6) {
          iVar14 = 0;
          uVar16 = uVar15;
          if (0x671 < *local_30 - 0x141) goto LAB_00615cf0;
LAB_0061631c:
          uVar16 = iVar14 + (uint)bVar2 + uVar16 * 2;
          local_10[0] = (ushort)uVar16;
          local_8 = iVar4;
          if ((int)(local_30[1] - 1) <= (int)(uVar16 & 0xffff)) {
            if (iVar4 - 1U < 2) {
              iVar4 = 3;
              local_8 = 3;
            }
            else if (uVar15 < 0xc) {
              iVar4 = 0xf;
              local_8 = 0xf;
            }
            else {
              iVar4 = 0x10;
              local_8 = 0x10;
            }
            goto LAB_00616360;
          }
        }
        else if (iVar4 - 9U < 6) {
          iVar14 = 1;
          uVar16 = iVar4 - 9U;
          if (*local_30 - 0x141 < 0x672) goto LAB_0061631c;
LAB_00615cf0:
          local_10[0] = (ushort)bVar2;
          local_8 = iVar4;
          FUN_006d21d8(&local_18);
        }
        else {
LAB_00616360:
          if (iVar4 != 0xf) goto LAB_00616368;
          local_10[0] = local_30[1] - 1;
          if (*local_30 - 0x141 < 0x672) {
            local_8 = 0xf;
          }
          else {
            FUN_006d1fac(&local_18);
          }
        }
        goto LAB_00616374;
      }
      uVar16 = (uint)(byte)local_30[2];
      if ((uVar15 & 0xff) <= (uint)(byte)local_30[2]) {
        uVar16 = uVar15;
      }
      local_10[0] = (ushort)(byte)uVar16;
      if ((uint)(byte)local_30[2] <= (uVar16 & 0xff)) {
        iVar4 = 3;
        local_8 = 3;
        uVar3 = local_30[1];
        goto LAB_00615cb0;
      }
    }
    lVar10 = (ulong)local_10[0] << 5;
  }
  else {
    iVar5 = iVar5 + 0xe;
    FUN_006d33e0(auStack_28,**(undefined2 **)(param_1 + 0x18),iVar5);
    if ((iVar5 != 0x10) && (iVar5 != 0)) goto LAB_00615c74;
LAB_00615d28:
    lVar10 = 0x1fffffffe0;
  }
  local_18 = *(ushort **)(*(long *)(param_1 + 0x28) + lVar10 + 0x10);
  puVar6 = (ushort *)FUN_006d4dac(auStack_28);
  puVar7 = (ushort *)FUN_006d4e30(auStack_28);
  if (puVar6 == puVar7) {
    uVar15 = 0;
    local_34 = 0;
    local_38 = 0;
    uVar16 = 0;
  }
  else {
    uVar15 = 0;
    local_34 = 0;
    local_38 = 0;
    uVar16 = 0;
    do {
      uVar3 = *puVar6;
      pbVar1 = auStack_28 + ((ulong)local_18 >> 4 & 0xf) + 0x11;
      lVar11 = (long)pbVar1 - ((long)&local_18 + 1);
      lVar10 = lVar11 >> 2;
      if (lVar10 < 1) {
        pbVar9 = (byte *)((long)&local_18 + 1);
LAB_00615e30:
        if (lVar11 == 2) {
LAB_006162dc:
          if (*pbVar9 != uVar3) {
            pbVar9 = pbVar9 + 1;
LAB_006162ec:
            if (*pbVar9 != uVar3) goto LAB_00615e48;
          }
          goto LAB_00615eac;
        }
        if (lVar11 == 3) {
          if (*pbVar9 == uVar3) goto LAB_00615eac;
          pbVar9 = pbVar9 + 1;
          goto LAB_006162dc;
        }
        if (lVar11 == 1) goto LAB_006162ec;
LAB_00615e48:
        uVar3 = FUN_006d5280(auStack_28,puVar6[1]);
        if (uVar3 == *puVar6) goto LAB_00615eb4;
      }
      else {
        if (local_18._1_1_ == uVar3) {
          pbVar9 = (byte *)((long)&local_18 + 1);
        }
        else if (local_18._2_1_ == uVar3) {
          pbVar9 = (byte *)((long)&local_18 + 2);
        }
        else if (local_18._3_1_ == uVar3) {
          pbVar9 = (byte *)((long)&local_18 + 3);
        }
        else {
          pbVar12 = (byte *)((long)&local_18 + 1);
          if (local_18._4_1_ != uVar3) {
            while( true ) {
              lVar10 = lVar10 + -1;
              pbVar9 = pbVar12 + 4;
              if (lVar10 == 0) break;
              if (pbVar12[4] == uVar3) goto LAB_00615eac;
              if (pbVar12[5] == uVar3) {
                pbVar9 = pbVar12 + 5;
                goto LAB_00615eac;
              }
              if (pbVar12[6] == uVar3) {
                pbVar9 = pbVar12 + 6;
                goto LAB_00615eac;
              }
              if (uVar3 == pbVar12[7]) {
                pbVar9 = pbVar12 + 7;
                goto LAB_00615eac;
              }
              pbVar12 = pbVar9;
            }
            lVar11 = (long)pbVar1 - (long)pbVar9;
            goto LAB_00615e30;
          }
          pbVar9 = (byte *)((long)&local_18 + 4);
        }
LAB_00615eac:
        if (pbVar1 == pbVar9) goto LAB_00615e48;
LAB_00615eb4:
        uVar8 = puVar6[1];
        if ((DAT_013dfba8 == uVar8) && (DAT_013dfbaa == uVar3)) {
          puVar13 = &DAT_013dfba8;
joined_r0x006161b8:
          if (uVar16 == 0) {
            uVar16 = (uint)*(byte *)(puVar13 + 2);
          }
          else {
            uVar3 = FUN_006d5280(auStack_28);
            uVar8 = puVar6[1];
            if (uVar3 != *puVar6) {
              uVar16 = (uint)*(byte *)(puVar13 + 2);
              uVar3 = *puVar6;
            }
          }
        }
        else if ((DAT_013dfbae == uVar8) && (DAT_013dfbb0 == uVar3)) {
          puVar13 = &DAT_013dfba8;
LAB_00616104:
          puVar13 = puVar13 + 3;
LAB_00616108:
          if (puVar13 != &DAT_013dfc20) goto joined_r0x006161b8;
        }
        else {
          if ((_DAT_013dfbb4 == uVar8) && (DAT_013dfbb6 == uVar3)) {
            puVar13 = (undefined2 *)&DAT_013dfbb4;
            goto LAB_00616108;
          }
          if ((_DAT_013dfbba == uVar8) && (DAT_013dfbbc == uVar3)) {
            puVar13 = (undefined2 *)&DAT_013dfbba;
            goto LAB_00616108;
          }
          if ((DAT_013dfbc0 == uVar8) && (DAT_013dfbc2 == uVar3)) {
            puVar13 = &DAT_013dfbc0;
            goto joined_r0x006161b8;
          }
          if ((DAT_013dfbc6 == uVar8) && (DAT_013dfbc8 == uVar3)) {
            puVar13 = &DAT_013dfbc0;
            goto LAB_00616104;
          }
          if ((DAT_013dfbcc == uVar8) && (DAT_013dfbce == uVar3)) {
            puVar13 = &DAT_013dfbcc;
            goto LAB_00616108;
          }
          if ((DAT_013dfbd2 == uVar8) && (DAT_013dfbd4 == uVar3)) {
            puVar13 = &DAT_013dfbd2;
            goto LAB_00616108;
          }
          if ((DAT_013dfbd8 == uVar8) && (DAT_013dfbda == uVar3)) {
            puVar13 = &DAT_013dfbd8;
            goto joined_r0x006161b8;
          }
          if ((DAT_013dfbde == uVar8) && (DAT_013dfbe0 == uVar3)) {
            puVar13 = &DAT_013dfbd8;
            goto LAB_00616104;
          }
          if ((DAT_013dfbe4 == uVar8) && (DAT_013dfbe6 == uVar3)) {
            puVar13 = &DAT_013dfbe4;
            goto LAB_00616108;
          }
          if ((DAT_013dfbea == uVar8) && (DAT_013dfbec == uVar3)) {
            puVar13 = &DAT_013dfbea;
            goto LAB_00616108;
          }
          if ((DAT_013dfbf0 == uVar8) && (DAT_013dfbf2 == uVar3)) {
            puVar13 = &DAT_013dfbf0;
            goto joined_r0x006161b8;
          }
          if ((DAT_013dfbf6 == uVar8) && (DAT_013dfbf8 == uVar3)) {
            puVar13 = &DAT_013dfbf0;
            goto LAB_00616104;
          }
          if ((DAT_013dfbfc == uVar8) && (DAT_013dfbfe == uVar3)) {
            puVar13 = &DAT_013dfbfc;
            goto LAB_00616108;
          }
          if ((DAT_013dfc02 == uVar8) && (DAT_013dfc04 == uVar3)) {
            puVar13 = &DAT_013dfc02;
            goto LAB_00616108;
          }
          if ((DAT_013dfc08 == uVar8) && (DAT_013dfc0a == uVar3)) {
            puVar13 = &DAT_013dfc08;
            goto joined_r0x006161b8;
          }
          if ((DAT_013dfc0e == uVar8) && (DAT_013dfc10 == uVar3)) {
            puVar13 = &DAT_013dfc08;
            goto LAB_00616104;
          }
          if ((DAT_013dfc14 == uVar8) && (DAT_013dfc16 == uVar3)) {
            puVar13 = &DAT_013dfc14;
            goto LAB_00616108;
          }
          if ((DAT_013dfc1a == uVar8) && (DAT_013dfc1c == uVar3)) {
            puVar13 = &DAT_013dfc1a;
            goto LAB_00616108;
          }
        }
        if ((DAT_013dfb80 == uVar8) && (DAT_013dfb82 == uVar3)) {
          uVar15 = (uint)DAT_013dfb84;
LAB_0061606c:
          if (DAT_013dfb70 != uVar8) goto LAB_00616000;
LAB_0061607c:
          if (DAT_013dfb72 != uVar3) goto LAB_00616000;
          puVar13 = &DAT_013dfb70;
LAB_006163fc:
          local_34 = (uint)*(byte *)(puVar13 + 2);
        }
        else {
          if ((DAT_013dfb86 == uVar8) && (DAT_013dfb88 == uVar3)) {
            uVar15 = (uint)DAT_013dfb8a;
            goto LAB_0061606c;
          }
          if ((DAT_013dfb8c == uVar8) && (DAT_013dfb8e == uVar3)) {
            uVar15 = (uint)DAT_013dfb90;
            goto LAB_0061606c;
          }
          if ((DAT_013dfb92 == uVar8) && (DAT_013dfb94 == uVar3)) {
            uVar15 = (uint)DAT_013dfb96;
            goto LAB_0061606c;
          }
          if ((DAT_013dfb98 == uVar8) && (DAT_013dfb9a == uVar3)) {
            uVar15 = (uint)DAT_013dfb9c;
            goto LAB_0061606c;
          }
          if ((_DAT_013dfb9e == uVar8) && (DAT_013dfba0 == uVar3)) {
            uVar15 = (uint)DAT_013dfba2;
            goto LAB_0061606c;
          }
          if (DAT_013dfb70 == uVar8) goto LAB_0061607c;
LAB_00616000:
          if ((DAT_013dfb76 == uVar8) && (DAT_013dfb78 == uVar3)) {
            puVar13 = &DAT_013dfb76;
            goto LAB_006163fc;
          }
        }
        puVar13 = &DAT_013dfb58;
        if ((DAT_013dfb58 != uVar8) || (DAT_013dfb5a != uVar3)) {
          if ((DAT_013dfb5e == uVar8) && (DAT_013dfb60 == uVar3)) {
            puVar13 = &DAT_013dfb5e;
          }
          else {
            if ((DAT_013dfb64 != uVar8) || (DAT_013dfb66 != uVar3)) goto LAB_00615e64;
            puVar13 = &DAT_013dfb64;
          }
        }
        local_38 = (uint)*(byte *)(puVar13 + 2);
      }
LAB_00615e64:
      puVar6 = puVar6 + 3;
    } while (puVar7 != puVar6);
  }
  return uVar16 | uVar15 << 8 | local_34 << 0x10 | local_38 << 0x18;
}

