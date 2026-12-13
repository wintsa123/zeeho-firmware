// 功能：功能未能确认；可见对 SUB84 的调用。
// rea decompile_all
// name: FUN_006005b0
// address: 0x6005b0
// body: available
// range: 0x6005b0-0x6018ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_006005b0(long param_1,long param_2)

{
  long *plVar1;
  uint *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  byte bVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  undefined8 uVar9;
  code *pcVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  ulong uVar16;
  ulong *puVar17;
  undefined4 uVar18;
  undefined8 *puVar19;
  long lVar20;
  char *pcVar21;
  long lVar22;
  ulong *puVar23;
  undefined8 *puVar24;
  long lVar25;
  int iVar26;
  long lVar27;
  char *pcVar28;
  undefined4 uStack_10c;
  uint local_108 [2];
  undefined8 local_100;
  int local_e8;
  uint local_e0 [2];
  undefined8 local_d8;
  int local_c0;
  uint local_b8 [2];
  undefined8 local_b0;
  uint local_98;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  ulong uStack_78;
  ulong local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined8 local_60;
  ulong local_58;
  ulong local_50;
  ulong uStack_48;
  ulong local_40;
  uint local_38;
  undefined8 local_30;
  ulong local_28;
  ulong local_20;
  ulong uStack_18;
  undefined8 local_10;
  
  uVar9 = local_30;
  uVar4 = local_60;
  lVar22 = *(long *)(param_2 + 0x28);
  lVar20 = *(long *)(param_1 + 0x78);
  local_90 = *(ulong *)(lVar22 + 0x20);
  uStack_88 = *(undefined8 *)(lVar22 + 0x28);
  uVar14 = (uint)*(ushort *)
                  (*(long *)(*(ulong *)(*(long *)(*(long *)(param_1 + 0x70) + 0x18) +
                                       ((ulong)*(uint *)(lVar22 + 4) & 0x7fffffff) * 0x10) &
                            0xfffffffffffffff8) + 0x18);
  local_80 = *(undefined8 *)(lVar22 + 0x30);
  uStack_78 = *(undefined8 *)(lVar22 + 0x38);
  local_70 = CONCAT44(local_70._4_4_,uVar14);
  uVar12 = 0;
  lVar25 = lVar22;
  if (*(int *)(param_1 + 0x88) != 0) {
    local_30 = CONCAT71(local_30._1_7_,0x14);
    local_60 = CONCAT71(local_60._1_7_,0x13);
    uVar6 = *(int *)(param_1 + 0x88) - 1;
    local_30._4_4_ = SUB84(uVar9,4);
    local_30 = CONCAT44(local_30._4_4_,(undefined4)local_30) & 0xfffffffffff000ff;
    local_60._4_4_ = SUB84(uVar4,4);
    local_60 = CONCAT44(local_60._4_4_,(undefined4)local_60) & 0xfffffffffff000ff;
    local_40 = CONCAT44(local_40._4_4_,0xffffffff);
    iVar13 = 1;
    local_10 = CONCAT44(local_10._4_4_,0xfffffffe);
    local_58 = 0;
    local_28 = 0;
    lVar25 = FUN_00a7ccd8(&local_90);
    uVar16 = (((ulong)(uint)((int)local_70 * 0x25) | lVar25 << 0x20) -
             ((ulong)(uint)((int)local_70 * 0x25) << 0x20)) - 1;
    uVar16 = (uVar16 ^ uVar16 >> 0x16) * -0x1fff - 1;
    uVar16 = (uVar16 ^ uVar16 >> 8) * 9;
    uVar16 = (uVar16 ^ uVar16 >> 0xf) * -0x7ffffff - 1;
    uVar12 = uVar6 & ((uint)uVar16 ^ (uint)(uVar16 >> 0x1f));
    lVar25 = (ulong)uVar12 * 0x30;
    pcVar21 = (char *)(lVar20 + lVar25);
    if ((byte)((char)local_90 - 0x13U) < 2) goto LAB_006009a8;
LAB_00600910:
    cVar11 = FUN_00a78af4(&local_90,pcVar21);
    while ((cVar11 == '\0' || ((int)local_70 != *(int *)(pcVar21 + 0x20)))) {
      if ((byte)(*pcVar21 - 0x13U) < 2) {
        if ((char)local_60 == *pcVar21) goto LAB_00600eec;
      }
      else {
        cVar11 = FUN_00a78af4(pcVar21,&local_60);
        if (cVar11 != '\0') {
LAB_00600eec:
          if (*(int *)(pcVar21 + 0x20) == (uint)local_40) {
            lVar20 = *(long *)(param_1 + 0x78);
            uVar12 = *(uint *)(param_1 + 0x88);
            lVar25 = *(long *)(param_2 + 0x28);
            goto LAB_00600634;
          }
        }
        if (1 < (byte)(*pcVar21 - 0x13U)) {
          FUN_00a78af4(pcVar21,&local_30);
        }
      }
      uVar12 = iVar13 + uVar12 & uVar6;
      iVar13 = iVar13 + 1;
      lVar25 = (ulong)uVar12 * 0x30;
      pcVar21 = (char *)(lVar20 + lVar25);
      if (1 < (byte)((char)local_90 - 0x13U)) goto LAB_00600910;
LAB_006009a8:
      cVar11 = *(char *)(lVar20 + lVar25) == (char)local_90;
    }
    uVar12 = *(uint *)(param_1 + 0x88);
    lVar20 = *(long *)(param_1 + 0x78);
    lVar25 = *(long *)(param_2 + 0x28);
    if (pcVar21 == (char *)(lVar20 + (ulong)uVar12 * 0x30)) goto LAB_00600634;
    uVar18 = *(undefined4 *)(lVar25 + 4);
    lVar25 = *(long *)(param_1 + 0x90) + (ulong)*(uint *)(pcVar21 + 0x28) * 0x30;
    if (lVar25 == *(long *)(param_1 + 0x98)) goto LAB_00600638;
    uVar12 = *(uint *)(lVar25 + 0x28);
    uVar16 = (ulong)uVar12;
    lVar20 = *(long *)(param_1 + 0x70);
    lVar25 = FUN_00a80f10(lVar20,uVar16);
    if ((int)uVar12 < 0) {
      lVar22 = *(long *)(*(long *)(lVar20 + 0x18) + (uVar16 & 0x7fffffff) * 0x10 + 8);
    }
    else {
      lVar22 = *(long *)(*(long *)(lVar20 + 0xf8) + (ulong)uVar12 * 8);
    }
    if (lVar22 != 0) {
      if ((*(byte *)(lVar22 + 3) & 0x81) == 0) goto LAB_00600a4c;
      lVar22 = *(long *)(lVar22 + 0x18);
      if (lVar22 != 0) {
        bVar5 = *(byte *)(lVar22 + 3);
        while (((bVar5 & 0x81) != 0 && (lVar22 = *(long *)(lVar22 + 0x18), lVar22 != 0))) {
          bVar5 = *(byte *)(lVar22 + 3);
        }
LAB_00600a4c:
        bVar7 = false;
        bVar8 = false;
        while (lVar22 != 0) {
          lVar27 = *(long *)(lVar22 + 8);
          if ((**(short **)(lVar27 + 0x18) == 0) || (**(short **)(lVar27 + 0x18) == 0x2d)) {
            iVar13 = FUN_00a5a418(lVar27,uVar12,0,0);
            bVar8 = true;
            lVar27 = *(long *)(*(long *)(lVar27 + 0x28) + (ulong)(iVar13 + 1) * 0x20 + 0x10);
          }
          else {
            lVar27 = *(long *)(lVar27 + 0x20);
          }
          bVar7 = (bool)(bVar7 | *(long *)(lVar25 + 0x20) != lVar27);
          if ((bVar7) && (bVar8)) goto LAB_00600b54;
          plVar1 = (long *)(lVar22 + 8);
          do {
            lVar22 = *(long *)(lVar22 + 0x18);
            if (lVar22 == 0) goto LAB_00600ab8;
          } while (((*(byte *)(lVar22 + 3) & 0x81) != 0) || (*plVar1 == *(long *)(lVar22 + 8)));
        }
LAB_00600ab8:
        if (bVar8 <= bVar7) goto LAB_00600b54;
        if ((int)uVar12 < 0) {
          lVar20 = *(long *)(*(long *)(lVar20 + 0x18) + (uVar16 & 0x7fffffff) * 0x10 + 8);
          if (lVar20 != 0) goto LAB_00600ad0;
LAB_00600d34:
          lVar20 = 0;
        }
        else {
          lVar20 = *(long *)(*(long *)(lVar20 + 0xf8) + (ulong)uVar12 * 8);
          if (lVar20 == 0) goto LAB_00600d34;
LAB_00600ad0:
          if ((*(byte *)(lVar20 + 3) & 0x81) != 0) {
            lVar20 = *(long *)(lVar20 + 0x18);
            if (lVar20 == 0) goto LAB_00600d34;
            bVar5 = *(byte *)(lVar20 + 3);
            while (((bVar5 & 0x81) != 0 && (lVar20 = *(long *)(lVar20 + 0x18), lVar20 != 0))) {
              bVar5 = *(byte *)(lVar20 + 3);
            }
          }
        }
        while (lVar20 != 0) {
          plVar1 = (long *)(lVar20 + 8);
          if (*(long *)(*plVar1 + 0x20) != *(long *)(lVar25 + 0x20)) {
            return '\0';
          }
          do {
            lVar20 = *(long *)(lVar20 + 0x18);
            if (lVar20 == 0) goto LAB_00600b54;
          } while (((*(byte *)(lVar20 + 3) & 0x81) != 0) || (*plVar1 == *(long *)(lVar20 + 8)));
        }
LAB_00600b54:
        FUN_00a80e4c(*(undefined8 *)(param_1 + 0x70),uVar18,uVar12);
        FUN_00a810d0(*(undefined8 *)(param_1 + 0x70),uVar12);
        FUN_00a5a078(param_2);
        return cVar11;
      }
    }
    lVar22 = 0;
    goto LAB_00600a4c;
  }
LAB_00600634:
  uVar18 = *(undefined4 *)(lVar25 + 4);
LAB_00600638:
  local_90 = *(ulong *)(lVar22 + 0x20);
  uStack_88 = *(ulong *)(lVar22 + 0x28);
  local_80 = *(ulong *)(lVar22 + 0x30);
  uStack_78 = *(ulong *)(lVar22 + 0x38);
  local_70 = CONCAT44(uStack_10c,uVar14);
  local_38 = 0;
  uVar14 = 0;
  local_68 = uVar18;
  local_60 = local_90;
  local_58 = uStack_88;
  local_50 = local_80;
  uStack_48 = uStack_78;
  local_40 = local_70;
  local_30 = local_90;
  local_28 = uStack_88;
  local_20 = local_80;
  uStack_18 = uStack_78;
  local_10 = local_70;
  if (uVar12 != 0) {
    local_30._1_7_ = (undefined7)(local_90 >> 8);
    local_30 = CONCAT71(local_30._1_7_,0x14);
    local_b8[0] = CONCAT31(local_b8[0]._1_3_,0x13);
    local_30._4_4_ = (undefined4)(local_90 >> 0x20);
    local_30 = CONCAT44(local_30._4_4_,(undefined4)local_30) & 0xfffffffffff000ff;
    local_b8[0] = local_b8[0] & 0xfff000ff;
    local_10 = CONCAT44(uStack_10c,0xfffffffe);
    iVar13 = 1;
    local_b0 = 0;
    puVar17 = (ulong *)0x0;
    local_28 = 0;
    local_98 = 0xffffffff;
    lVar25 = FUN_00a7ccd8(&local_60);
    uVar16 = (((ulong)((uint)local_40 * 0x25) | lVar25 << 0x20) -
             ((ulong)((uint)local_40 * 0x25) << 0x20)) - 1;
    uVar16 = (uVar16 ^ uVar16 >> 0x16) * -0x1fff - 1;
    uVar16 = (uVar16 ^ uVar16 >> 8) * 9;
    uVar16 = (uVar16 ^ uVar16 >> 0xf) * -0x7ffffff - 1;
    uVar14 = (uint)uVar16 ^ (uint)(uVar16 >> 0x1f);
    do {
      uVar14 = uVar12 - 1 & uVar14;
      lVar25 = (ulong)uVar14 * 0x30;
      puVar23 = (ulong *)(lVar20 + lVar25);
      if ((byte)((char)local_60 - 0x13U) < 2) {
        cVar11 = *(char *)(lVar20 + lVar25) == (char)local_60;
      }
      else {
        cVar11 = FUN_00a78af4(&local_60,puVar23);
      }
      if ((cVar11 != '\0') && ((uint)local_40 == (uint)puVar23[4])) {
        return '\0';
      }
      cVar11 = (char)*puVar23;
      if ((byte)(cVar11 - 0x13U) < 2) {
        if ((char)local_b8[0] == cVar11) goto LAB_00600e64;
LAB_00600ed0:
        cVar11 = (char)local_30 == cVar11;
      }
      else {
        cVar11 = FUN_00a78af4(puVar23,local_b8);
        if (cVar11 != '\0') {
LAB_00600e64:
          if ((uint)puVar23[4] == local_98) goto LAB_00601310;
        }
        cVar11 = (char)*puVar23;
        if ((byte)(cVar11 - 0x13U) < 2) goto LAB_00600ed0;
        cVar11 = FUN_00a78af4(puVar23,&local_30);
      }
      if (((cVar11 != '\0') && ((uint)puVar23[4] == (uint)local_10)) && (puVar17 == (ulong *)0x0)) {
        puVar17 = puVar23;
      }
      uVar14 = iVar13 + uVar14;
      iVar13 = iVar13 + 1;
    } while( true );
  }
LAB_0060069c:
  uVar12 = uVar14 * 2 - 1;
  pcVar21 = *(char **)(param_1 + 0x78);
  uVar12 = uVar12 | uVar12 >> 1;
  uVar12 = uVar12 | uVar12 >> 2;
  uVar12 = uVar12 | uVar12 >> 4;
  uVar12 = uVar12 | uVar12 >> 8;
  uVar12 = (uVar12 | uVar12 >> 0x10) + 1;
  if (uVar12 < 0x40) {
    uVar12 = 0x40;
  }
  *(uint *)(param_1 + 0x88) = uVar12;
  puVar15 = operator_new((ulong)uVar12 * 0x30);
  *(uint **)(param_1 + 0x78) = puVar15;
  if (pcVar21 == (char *)0x0) {
    uVar12 = *(uint *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    puVar2 = puVar15 + (ulong)uVar12 * 0xc;
    if (puVar15 != puVar2) {
      do {
        if (puVar15 != (uint *)0x0) {
          *(undefined1 *)puVar15 = 0x13;
          puVar15[2] = 0;
          puVar15[3] = 0;
          puVar15[8] = 0xffffffff;
          *puVar15 = *puVar15 & 0xfff000ff;
        }
        puVar15 = puVar15 + 0xc;
      } while (puVar2 != puVar15);
      goto LAB_00601100;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    puVar2 = puVar15 + (ulong)*(uint *)(param_1 + 0x88) * 0xc;
    for (; puVar15 != puVar2; puVar15 = puVar15 + 0xc) {
      if (puVar15 != (uint *)0x0) {
        *(undefined1 *)puVar15 = 0x13;
        puVar15[2] = 0;
        puVar15[3] = 0;
        puVar15[8] = 0xffffffff;
        *puVar15 = *puVar15 & 0xfff000ff;
      }
    }
    local_e0[0] = CONCAT31(local_e0[0]._1_3_,0x14);
    local_108[0] = CONCAT31(local_108[0]._1_3_,0x13);
    local_e0[0] = local_e0[0] & 0xfff000ff;
    local_108[0] = local_108[0] & 0xfff000ff;
    local_100 = 0;
    local_e8 = -1;
    local_d8 = 0;
    local_c0 = -2;
    if (pcVar21 != pcVar21 + (ulong)uVar14 * 0x30) {
      pcVar28 = pcVar21;
LAB_006007b4:
      cVar11 = *pcVar28;
      if ((byte)(cVar11 - 0x13U) < 2) {
        if ((char)local_108[0] == cVar11) goto LAB_006007dc;
LAB_00600f18:
        cVar11 = (char)local_e0[0] == cVar11;
LAB_00600810:
        uVar16 = local_30;
        if ((cVar11 == '\0') || (*(int *)(pcVar28 + 0x20) != local_c0)) {
          iVar13 = *(int *)(param_1 + 0x88);
          lVar25 = *(long *)(param_1 + 0x78);
          if (iVar13 != 0) {
            iVar26 = 1;
            local_b8[0] = CONCAT31(local_b8[0]._1_3_,0x13);
            local_30 = CONCAT71(local_30._1_7_,0x14);
            puVar19 = (undefined8 *)0x0;
            local_b8[0] = local_b8[0] & 0xfff000ff;
            local_30._4_4_ = SUB84(uVar16,4);
            local_30 = CONCAT44(local_30._4_4_,(undefined4)local_30) & 0xfffffffffff000ff;
            local_98 = 0xffffffff;
            local_10 = CONCAT44(local_10._4_4_,0xfffffffe);
            local_b0 = 0;
            local_28 = 0;
            lVar20 = FUN_00a7ccd8(pcVar28);
            uVar16 = (((ulong)(uint)(*(int *)(pcVar28 + 0x20) * 0x25) | lVar20 << 0x20) -
                     ((ulong)(uint)(*(int *)(pcVar28 + 0x20) * 0x25) << 0x20)) - 1;
            uVar16 = (uVar16 ^ uVar16 >> 0x16) * -0x1fff - 1;
            uVar16 = (uVar16 ^ uVar16 >> 8) * 9;
            uVar16 = (uVar16 ^ uVar16 >> 0xf) * -0x7ffffff - 1;
            uVar12 = (uint)uVar16 ^ (uint)(uVar16 >> 0x1f);
            do {
              uVar12 = iVar13 - 1U & uVar12;
              lVar20 = (ulong)uVar12 * 0x30;
              puVar3 = (undefined8 *)(lVar25 + lVar20);
              if ((byte)(*pcVar28 - 0x13U) < 2) {
                cVar11 = *(char *)(lVar25 + lVar20) == *pcVar28;
              }
              else {
                cVar11 = FUN_00a78af4(pcVar28,puVar3);
              }
              if ((cVar11 != '\0') &&
                 (puVar24 = puVar3, *(int *)(pcVar28 + 0x20) == *(int *)(puVar3 + 4)))
              goto LAB_006010bc;
              cVar11 = *(char *)(lVar25 + lVar20);
              if ((byte)(cVar11 - 0x13U) < 2) {
                if ((char)local_b8[0] == cVar11) goto LAB_00601034;
LAB_006010a4:
                cVar11 = (char)local_30 == cVar11;
              }
              else {
                cVar11 = FUN_00a78af4(puVar3,local_b8);
                if (cVar11 != '\0') {
LAB_00601034:
                  if (*(uint *)(puVar3 + 4) == local_98) goto LAB_006010b4;
                }
                cVar11 = *(char *)(lVar25 + lVar20);
                if ((byte)(cVar11 - 0x13U) < 2) goto LAB_006010a4;
                cVar11 = FUN_00a78af4(puVar3,&local_30);
              }
              if (((cVar11 != '\0') && (*(int *)(puVar3 + 4) == (uint)local_10)) &&
                 (puVar19 == (undefined8 *)0x0)) {
                puVar19 = puVar3;
              }
              uVar12 = iVar26 + uVar12;
              iVar26 = iVar26 + 1;
            } while( true );
          }
LAB_00600830:
          uRam0000000000000000 = *(undefined8 *)pcVar28;
          _DAT_00000008 = *(undefined8 *)(pcVar28 + 8);
          _DAT_00000010 = *(undefined8 *)(pcVar28 + 0x10);
          _DAT_00000018 = *(undefined8 *)(pcVar28 + 0x18);
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(1000,0x600848);
          (*pcVar10)();
        }
      }
      else {
        cVar11 = FUN_00a78af4(pcVar28,local_108);
        if (cVar11 == '\0') {
LAB_006007ec:
          cVar11 = *pcVar28;
          if ((byte)(cVar11 - 0x13U) < 2) goto LAB_00600f18;
          cVar11 = FUN_00a78af4(pcVar28,local_e0);
          goto LAB_00600810;
        }
LAB_006007dc:
        if (*(int *)(pcVar28 + 0x20) != local_e8) goto LAB_006007ec;
      }
      goto LAB_006010e8;
    }
LAB_006010f8:
    operator_delete(pcVar21);
LAB_00601100:
    puVar15 = *(uint **)(param_1 + 0x78);
    uVar12 = *(uint *)(param_1 + 0x88);
  }
  uVar16 = local_30;
  if (uVar12 != 0) {
    local_30 = CONCAT71(local_30._1_7_,0x14);
    local_b8[0] = CONCAT31(local_b8[0]._1_3_,0x13);
    local_30._4_4_ = SUB84(uVar16,4);
    local_30 = CONCAT44(local_30._4_4_,(undefined4)local_30) & 0xfffffffffff000ff;
    local_b8[0] = local_b8[0] & 0xfff000ff;
    local_10 = CONCAT44(local_10._4_4_,0xfffffffe);
    iVar13 = 1;
    local_b0 = 0;
    puVar17 = (ulong *)0x0;
    local_28 = 0;
    local_98 = 0xffffffff;
    lVar25 = FUN_00a7ccd8(&local_60);
    uVar16 = (((ulong)((uint)local_40 * 0x25) | lVar25 << 0x20) -
             ((ulong)((uint)local_40 * 0x25) << 0x20)) - 1;
    uVar16 = (uVar16 ^ uVar16 >> 0x16) * -0x1fff - 1;
    uVar16 = (uVar16 ^ uVar16 >> 8) * 9;
    uVar16 = (uVar16 ^ uVar16 >> 0xf) * -0x7ffffff - 1;
    uVar14 = (uint)uVar16 ^ (uint)(uVar16 >> 0x1f);
    while( true ) {
      uVar14 = uVar12 - 1 & uVar14;
      puVar23 = (ulong *)(puVar15 + (ulong)uVar14 * 0xc);
      if ((byte)((char)local_60 - 0x13U) < 2) {
        cVar11 = (char)puVar15[(ulong)uVar14 * 0xc] == (char)local_60;
      }
      else {
        cVar11 = FUN_00a78af4(&local_60,puVar23);
      }
      if (cVar11 != '\0') {
        if ((uint)local_40 == (uint)puVar23[4]) goto LAB_00600bf8;
      }
      if ((byte)((char)*puVar23 - 0x13U) < 2) {
        cVar11 = (char)local_b8[0] == (char)*puVar23;
      }
      else {
        cVar11 = FUN_00a78af4(puVar23,local_b8);
      }
      if ((cVar11 != '\0') && ((uint)puVar23[4] == local_98)) break;
      cVar11 = FUN_006002dc(puVar23,&local_30);
      if (((cVar11 != '\0') && ((uint)puVar23[4] == (uint)local_10)) && (puVar17 == (ulong *)0x0)) {
        puVar17 = puVar23;
      }
      uVar14 = iVar13 + uVar14;
      iVar13 = iVar13 + 1;
    }
    goto LAB_006018c4;
  }
LAB_00600bf0:
  puVar23 = (ulong *)0x0;
LAB_00600bf8:
  iVar13 = *(int *)(param_1 + 0x80) + 1;
LAB_00600c00:
  uVar16 = local_30;
  *(int *)(param_1 + 0x80) = iVar13;
  local_30 = CONCAT71(local_30._1_7_,0x13);
  local_28 = 0;
  local_10 = CONCAT44(local_10._4_4_,0xffffffff);
  local_30._4_4_ = SUB84(uVar16,4);
  local_30 = CONCAT44(local_30._4_4_,(undefined4)local_30) & 0xfffffffffff000ff;
  if ((byte)((char)*puVar23 - 0x13U) < 2) {
    cVar11 = (char)*puVar23 == '\x13';
  }
  else {
    cVar11 = FUN_00a78af4(puVar23,&local_30);
  }
  if ((cVar11 == '\0') || ((uint)puVar23[4] != (uint)local_10)) {
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
  }
  *puVar23 = local_60;
  puVar23[1] = local_58;
  puVar23[2] = local_50;
  puVar23[3] = uStack_48;
  *(uint *)(puVar23 + 4) = (uint)local_40;
  *(uint *)(puVar23 + 5) = local_38;
  puVar17 = *(ulong **)(param_1 + 0x98);
  if (puVar17 == *(ulong **)(param_1 + 0xa0)) {
    FUN_00600454(param_1 + 0x90,&local_90);
    lVar25 = *(long *)(param_1 + 0x98);
  }
  else {
    lVar25 = 0;
    if (puVar17 != (ulong *)0x0) {
      *puVar17 = local_90;
      puVar17[1] = uStack_88;
      puVar17[2] = local_80;
      puVar17[3] = uStack_78;
      puVar17[4] = local_70;
      puVar17[5] = CONCAT44(uStack_64,local_68);
      lVar25 = *(long *)(param_1 + 0x98);
    }
    lVar25 = lVar25 + 0x30;
    *(long *)(param_1 + 0x98) = lVar25;
  }
  *(uint *)(puVar23 + 5) = (int)(lVar25 - *(long *)(param_1 + 0x90) >> 4) * -0x55555555 - 1;
  return '\0';
LAB_00601310:
  uVar14 = *(uint *)(param_1 + 0x88);
  if (puVar17 != (ulong *)0x0) {
    puVar23 = puVar17;
  }
  iVar13 = *(int *)(param_1 + 0x80) + 1;
  if (uVar14 * 3 <= (uint)(iVar13 * 4)) goto LAB_0060069c;
  if (uVar14 >> 3 < (uVar14 - *(int *)(param_1 + 0x84)) - iVar13) goto LAB_00600c00;
  pcVar21 = *(char **)(param_1 + 0x78);
  uVar12 = uVar14 - 1 | uVar14 - 1 >> 1;
  uVar12 = uVar12 | uVar12 >> 2;
  uVar12 = uVar12 | uVar12 >> 4;
  uVar12 = uVar12 | uVar12 >> 8;
  uVar12 = (uVar12 | uVar12 >> 0x10) + 1;
  if (uVar12 < 0x40) {
    uVar12 = 0x40;
  }
  *(uint *)(param_1 + 0x88) = uVar12;
  puVar15 = operator_new((ulong)uVar12 * 0x30);
  *(uint **)(param_1 + 0x78) = puVar15;
  if (pcVar21 == (char *)0x0) {
    uVar12 = *(uint *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    puVar2 = puVar15 + (ulong)uVar12 * 0xc;
    if (puVar15 != puVar2) {
      do {
        if (puVar15 != (uint *)0x0) {
          *(undefined1 *)puVar15 = 0x13;
          puVar15[2] = 0;
          puVar15[3] = 0;
          puVar15[8] = 0xffffffff;
          *puVar15 = *puVar15 & 0xfff000ff;
        }
        puVar15 = puVar15 + 0xc;
      } while (puVar2 != puVar15);
      goto LAB_006016c8;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    puVar2 = puVar15 + (ulong)*(uint *)(param_1 + 0x88) * 0xc;
    for (; puVar15 != puVar2; puVar15 = puVar15 + 0xc) {
      if (puVar15 != (uint *)0x0) {
        *(undefined1 *)puVar15 = 0x13;
        puVar15[2] = 0;
        puVar15[3] = 0;
        puVar15[8] = 0xffffffff;
        *puVar15 = *puVar15 & 0xfff000ff;
      }
    }
    local_e0[0] = CONCAT31(local_e0[0]._1_3_,0x14);
    local_108[0] = CONCAT31(local_108[0]._1_3_,0x13);
    local_e0[0] = local_e0[0] & 0xfff000ff;
    local_108[0] = local_108[0] & 0xfff000ff;
    local_100 = 0;
    local_e8 = -1;
    local_d8 = 0;
    local_c0 = -2;
    if (pcVar21 != pcVar21 + (ulong)uVar14 * 0x30) {
      pcVar28 = pcVar21;
LAB_00601464:
      cVar11 = *pcVar28;
      if ((byte)(cVar11 - 0x13U) < 2) {
        if ((char)local_108[0] != cVar11) goto LAB_006018e0;
LAB_0060148c:
        if (*(int *)(pcVar28 + 0x20) != local_e8) goto LAB_0060149c;
        goto LAB_006016b0;
      }
      cVar11 = FUN_00a78af4(pcVar28,local_108);
      if (cVar11 != '\0') goto LAB_0060148c;
LAB_0060149c:
      cVar11 = *pcVar28;
      if ((byte)(cVar11 - 0x13U) < 2) {
LAB_006018e0:
        cVar11 = (char)local_e0[0] == cVar11;
      }
      else {
        cVar11 = FUN_00a78af4(pcVar28,local_e0);
      }
      uVar16 = local_30;
      if ((cVar11 == '\0') || (*(int *)(pcVar28 + 0x20) != local_c0)) {
        iVar13 = *(int *)(param_1 + 0x88);
        lVar25 = *(long *)(param_1 + 0x78);
        if (iVar13 != 0) {
          iVar26 = 1;
          local_b8[0] = CONCAT31(local_b8[0]._1_3_,0x13);
          local_30 = CONCAT71(local_30._1_7_,0x14);
          puVar19 = (undefined8 *)0x0;
          local_b8[0] = local_b8[0] & 0xfff000ff;
          local_30._4_4_ = SUB84(uVar16,4);
          local_30 = CONCAT44(local_30._4_4_,(undefined4)local_30) & 0xfffffffffff000ff;
          local_98 = 0xffffffff;
          local_10 = CONCAT44(local_10._4_4_,0xfffffffe);
          local_b0 = 0;
          local_28 = 0;
          lVar20 = FUN_00a7ccd8(pcVar28);
          uVar16 = (((ulong)(uint)(*(int *)(pcVar28 + 0x20) * 0x25) | lVar20 << 0x20) -
                   ((ulong)(uint)(*(int *)(pcVar28 + 0x20) * 0x25) << 0x20)) - 1;
          uVar16 = (uVar16 ^ uVar16 >> 0x16) * -0x1fff - 1;
          uVar16 = (uVar16 ^ uVar16 >> 8) * 9;
          uVar16 = (uVar16 ^ uVar16 >> 0xf) * -0x7ffffff - 1;
          uVar12 = (uint)uVar16 ^ (uint)(uVar16 >> 0x1f);
          do {
            uVar12 = iVar13 - 1U & uVar12;
            lVar20 = (ulong)uVar12 * 0x30;
            puVar3 = (undefined8 *)(lVar25 + lVar20);
            if ((byte)(*pcVar28 - 0x13U) < 2) {
              cVar11 = *(char *)(lVar25 + lVar20) == *pcVar28;
            }
            else {
              cVar11 = FUN_00a78af4(pcVar28,puVar3);
            }
            if ((cVar11 != '\0') &&
               (puVar24 = puVar3, *(int *)(pcVar28 + 0x20) == *(int *)(puVar3 + 4)))
            goto LAB_00601684;
            cVar11 = *(char *)(lVar25 + lVar20);
            if ((byte)(cVar11 - 0x13U) < 2) {
              if ((char)local_b8[0] == cVar11) goto LAB_006015ec;
LAB_0060165c:
              cVar11 = (char)local_30 == cVar11;
            }
            else {
              cVar11 = FUN_00a78af4(puVar3,local_b8);
              if (cVar11 != '\0') {
LAB_006015ec:
                if (*(uint *)(puVar3 + 4) == local_98) goto LAB_0060167c;
              }
              cVar11 = *(char *)(lVar25 + lVar20);
              if ((byte)(cVar11 - 0x13U) < 2) goto LAB_0060165c;
              cVar11 = FUN_00a78af4(puVar3,&local_30);
            }
            if (((cVar11 != '\0') && (*(int *)(puVar3 + 4) == (uint)local_10)) &&
               (puVar19 == (undefined8 *)0x0)) {
              puVar19 = puVar3;
            }
            uVar12 = iVar26 + uVar12;
            iVar26 = iVar26 + 1;
          } while( true );
        }
        goto LAB_00600830;
      }
      goto LAB_006016b0;
    }
LAB_006016c0:
    operator_delete(pcVar21);
LAB_006016c8:
    puVar15 = *(uint **)(param_1 + 0x78);
    uVar12 = *(uint *)(param_1 + 0x88);
  }
  uVar16 = local_30;
  if (uVar12 == 0) goto LAB_00600bf0;
  local_30 = CONCAT71(local_30._1_7_,0x14);
  local_b8[0] = CONCAT31(local_b8[0]._1_3_,0x13);
  local_30._4_4_ = SUB84(uVar16,4);
  local_30 = CONCAT44(local_30._4_4_,(undefined4)local_30) & 0xfffffffffff000ff;
  local_b8[0] = local_b8[0] & 0xfff000ff;
  local_10 = CONCAT44(local_10._4_4_,0xfffffffe);
  iVar13 = 1;
  local_b0 = 0;
  puVar17 = (ulong *)0x0;
  local_28 = 0;
  local_98 = 0xffffffff;
  lVar25 = FUN_00a7ccd8(&local_60);
  uVar16 = (((ulong)((uint)local_40 * 0x25) | lVar25 << 0x20) -
           ((ulong)((uint)local_40 * 0x25) << 0x20)) - 1;
  uVar16 = (uVar16 ^ uVar16 >> 0x16) * -0x1fff - 1;
  uVar16 = (uVar16 ^ uVar16 >> 8) * 9;
  uVar16 = (uVar16 ^ uVar16 >> 0xf) * -0x7ffffff - 1;
  uVar14 = (uint)uVar16 ^ (uint)(uVar16 >> 0x1f);
  while( true ) {
    uVar14 = uVar12 - 1 & uVar14;
    puVar23 = (ulong *)(puVar15 + (ulong)uVar14 * 0xc);
    if ((byte)((char)local_60 - 0x13U) < 2) {
      cVar11 = (char)puVar15[(ulong)uVar14 * 0xc] == (char)local_60;
    }
    else {
      cVar11 = FUN_00a78af4(&local_60,puVar23);
    }
    if ((cVar11 != '\0') && ((uint)local_40 == (uint)puVar23[4])) goto LAB_00600bf8;
    if ((byte)((char)*puVar23 - 0x13U) < 2) {
      cVar11 = (char)local_b8[0] == (char)*puVar23;
    }
    else {
      cVar11 = FUN_00a78af4(puVar23,local_b8);
    }
    if ((cVar11 != '\0') && ((uint)puVar23[4] == local_98)) break;
    cVar11 = FUN_006002dc(puVar23,&local_30);
    if ((cVar11 != '\0') && (((uint)puVar23[4] == (uint)local_10 && (puVar17 == (ulong *)0x0)))) {
      puVar17 = puVar23;
    }
    uVar14 = iVar13 + uVar14;
    iVar13 = iVar13 + 1;
  }
LAB_006018c4:
  if (puVar17 != (ulong *)0x0) {
    puVar23 = puVar17;
  }
  goto LAB_00600bf8;
LAB_0060167c:
  puVar24 = puVar19;
  if (puVar19 == (undefined8 *)0x0) {
    puVar24 = puVar3;
  }
LAB_00601684:
  uVar4 = *(undefined8 *)(pcVar28 + 8);
  *puVar24 = *(undefined8 *)pcVar28;
  puVar24[1] = uVar4;
  uVar4 = *(undefined8 *)(pcVar28 + 0x18);
  puVar24[2] = *(undefined8 *)(pcVar28 + 0x10);
  puVar24[3] = uVar4;
  *(undefined4 *)(puVar24 + 4) = *(undefined4 *)(pcVar28 + 0x20);
  *(undefined4 *)(puVar24 + 5) = *(undefined4 *)(pcVar28 + 0x28);
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
LAB_006016b0:
  pcVar28 = pcVar28 + 0x30;
  if (pcVar21 + (ulong)uVar14 * 0x30 == pcVar28) goto LAB_006016c0;
  goto LAB_00601464;
LAB_006010b4:
  puVar24 = puVar19;
  if (puVar19 == (undefined8 *)0x0) {
    puVar24 = puVar3;
  }
LAB_006010bc:
  uVar4 = *(undefined8 *)(pcVar28 + 8);
  *puVar24 = *(undefined8 *)pcVar28;
  puVar24[1] = uVar4;
  uVar4 = *(undefined8 *)(pcVar28 + 0x18);
  puVar24[2] = *(undefined8 *)(pcVar28 + 0x10);
  puVar24[3] = uVar4;
  *(undefined4 *)(puVar24 + 4) = *(undefined4 *)(pcVar28 + 0x20);
  *(undefined4 *)(puVar24 + 5) = *(undefined4 *)(pcVar28 + 0x28);
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
LAB_006010e8:
  pcVar28 = pcVar28 + 0x30;
  if (pcVar21 + (ulong)uVar14 * 0x30 == pcVar28) goto LAB_006010f8;
  goto LAB_006007b4;
}

