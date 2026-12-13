// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00f687d4
// address: 0xf687d4
// body: available
// range: 0xf687d4-0xf6910f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f687d4(long param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  bool bVar4;
  uint *puVar5;
  code *pcVar6;
  bool bVar7;
  uint uVar8;
  undefined8 uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  long lVar14;
  long lVar15;
  undefined1 uVar16;
  ulong uVar17;
  undefined8 uVar18;
  long lVar19;
  uint *puVar20;
  ulong uVar21;
  int iVar22;
  ulong uVar23;
  long lVar24;
  int iVar25;
  ulong *puVar26;
  int iVar27;
  ulong uVar28;
  undefined8 *puVar29;
  int iVar30;
  ulong *puVar31;
  undefined8 uVar32;
  uint *local_30;
  uint local_8 [2];
  
  lVar1 = param_1 + 200;
  lVar24 = *(long *)(param_1 + 0xd0);
  uVar11 = *(uint *)(param_3 + 0x30);
  if (lVar24 == 0) {
LAB_00f689ac:
    uVar28 = 0;
    uVar23 = 0xffffffffffffffff;
  }
  else {
    lVar19 = lVar24;
    lVar10 = lVar1;
    do {
      while (lVar15 = lVar19, uVar11 <= *(uint *)(lVar15 + 0x20)) {
        lVar19 = *(long *)(lVar15 + 0x10);
        lVar10 = lVar15;
        if (*(long *)(lVar15 + 0x10) == 0) goto LAB_00f6881c;
      }
      lVar19 = *(long *)(lVar15 + 0x18);
    } while (*(long *)(lVar15 + 0x18) != 0);
LAB_00f6881c:
    if ((lVar1 == lVar10) || (uVar11 < *(uint *)(lVar10 + 0x20))) goto LAB_00f689ac;
    uVar28 = *(ulong *)(lVar10 + 0x30);
    uVar23 = *(ulong *)(lVar10 + 0x28);
  }
  lVar19 = *(long *)(param_1 + 0x108);
  if (((ulong)((*(long *)(param_1 + 0x110) - lVar19 >> 4) * -0x5555555555555555) <= (ulong)uVar11)
     || (lVar10 = lVar19 + (ulong)uVar11 * 0x30, *(int *)(lVar19 + (ulong)uVar11 * 0x30) == 0)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1000,0xf68958);
    (*pcVar6)();
  }
  if (*(int *)(lVar10 + 0x20) == 0) {
    puVar20 = (uint *)(*(long *)(lVar10 + 0x18) + (ulong)*(uint *)(lVar10 + 0x28) * 0x10);
    puVar5 = puVar20;
  }
  else {
    puVar13 = *(uint **)(lVar10 + 0x18);
    puVar20 = puVar13 + (ulong)*(uint *)(lVar10 + 0x28) * 4;
    puVar5 = puVar20;
    if (puVar13 != puVar20) {
      uVar8 = *puVar13;
      while ((puVar5 = puVar13, uVar8 + 2 < 2 &&
             (puVar13 = puVar13 + 4, puVar5 = puVar13, puVar20 != puVar13))) {
        uVar8 = *puVar13;
      }
    }
  }
joined_r0x00f688a4:
  puVar13 = puVar5;
  if (puVar13 != puVar20) {
    if (lVar24 == 0) {
LAB_00f689a0:
      uVar17 = 0;
      uVar21 = 0xffffffffffffffff;
    }
    else {
      lVar19 = lVar24;
      lVar15 = lVar1;
      do {
        while (lVar14 = lVar19, *puVar13 <= *(uint *)(lVar14 + 0x20)) {
          lVar19 = *(long *)(lVar14 + 0x10);
          lVar15 = lVar14;
          if (*(long *)(lVar14 + 0x10) == 0) goto LAB_00f688d0;
        }
        lVar19 = *(long *)(lVar14 + 0x18);
      } while (*(long *)(lVar14 + 0x18) != 0);
LAB_00f688d0:
      if ((lVar1 == lVar15) || (*puVar13 < *(uint *)(lVar15 + 0x20))) goto LAB_00f689a0;
      uVar21 = *(ulong *)(lVar15 + 0x28);
      uVar17 = *(ulong *)(lVar15 + 0x30);
    }
    if (uVar21 < uVar23) {
      uVar23 = uVar21;
    }
    if (uVar28 < uVar17) {
      uVar28 = uVar17;
    }
    do {
      puVar13 = puVar13 + 4;
      puVar5 = puVar20;
      if (puVar13 == puVar20) break;
      puVar5 = puVar13;
    } while (*puVar13 + 2 < 2);
    goto joined_r0x00f688a4;
  }
  if ((uVar28 <= uVar23) ||
     ((ulong)((*(long *)(param_1 + 0xf8) - *(long *)(param_1 + 0xf0) >> 3) * -0x5555555555555555) <=
      uVar23)) {
    return;
  }
  puVar29 = (undefined8 *)(*(long *)(param_1 + 0xf0) + uVar23 * 0x18);
  if (uVar28 - uVar23 == 0) {
    return;
  }
  *(undefined4 *)(param_3 + 0x58) = 0;
  puVar2 = puVar29 + (uVar28 - uVar23) * 3;
  puVar31 = *(ulong **)(param_3 + 0x40);
  iVar22 = *(int *)(param_3 + 0x34);
  lVar1 = param_3 + 0x50;
  iVar30 = *(int *)(param_3 + 0x38);
  if (puVar2 != puVar29) {
    lVar24 = param_3 + 0x60;
    uVar8 = *(uint *)(puVar29 + 1);
    bVar4 = false;
    if (uVar8 != uVar11) goto LAB_00f68be8;
LAB_00f68a5c:
    iVar25 = *(int *)((long)puVar29 + 0xc);
    iVar27 = *(int *)(puVar29 + 2);
    bVar7 = iVar25 == iVar22;
    if (!bVar4) goto LAB_00f68c38;
LAB_00f68a6c:
    if (!bVar7) goto LAB_00f68a70;
    if (iVar27 != iVar30) goto LAB_00f68acc;
    puVar29 = puVar29 + 3;
    if (puVar29 != puVar2) {
      do {
        if (0xfeeb < *(uint *)(param_3 + 0x58)) break;
        uVar8 = *(uint *)(puVar29 + 1);
        if (uVar8 == *(uint *)(param_3 + 0x30)) goto LAB_00f68a5c;
LAB_00f68be8:
        uVar11 = *(uint *)(lVar10 + 0x28);
        lVar19 = *(long *)(lVar10 + 0x18);
        if (uVar11 == 0) {
LAB_00f68ef8:
          if (bVar4) {
            uVar18 = *puVar29;
            uVar32 = *(undefined8 *)*param_2;
            uVar9 = FUN_00f827e8(puVar31,0,uVar32,0);
            uVar18 = FUN_00f827e8(uVar18,0,uVar32,0);
            uVar9 = FUN_00f8256c(0x11,uVar18,uVar9,uVar32,0);
            FUN_00f81688(uVar9,local_8,param_2);
            uVar8 = local_8[0];
            uVar11 = *(uint *)(param_3 + 0x58);
            if (*(uint *)(param_3 + 0x5c) <= uVar11) {
              FUN_00ffe354(lVar1,lVar24,0,1);
              uVar11 = *(uint *)(param_3 + 0x58);
            }
            *(undefined1 *)(*(long *)(param_3 + 0x50) + (ulong)uVar11) = 4;
            *(int *)(param_3 + 0x58) = *(int *)(param_3 + 0x58) + 1;
            FUN_00f67ae0(uVar8,lVar1);
            puVar31 = (ulong *)*puVar29;
            bVar4 = false;
          }
          else {
            bVar4 = false;
          }
        }
        else {
          uVar23 = (ulong)(uVar8 * 0x25 & uVar11 - 1);
          lVar15 = uVar23 * 0x10;
          if (uVar8 != *(uint *)(lVar19 + lVar15)) {
            if (*(uint *)(lVar19 + lVar15) != 0xffffffff) {
              iVar25 = 1;
              do {
                uVar12 = (int)uVar23 + iVar25;
                iVar25 = iVar25 + 1;
                uVar23 = (ulong)(uVar12 & uVar11 - 1);
                lVar15 = uVar23 * 0x10;
                if (uVar8 == *(uint *)(lVar19 + lVar15)) goto LAB_00f68c18;
              } while (*(uint *)(lVar19 + lVar15) != 0xffffffff);
            }
            goto LAB_00f68ef8;
          }
LAB_00f68c18:
          lVar15 = lVar19 + lVar15;
          if (lVar15 == lVar19 + (ulong)uVar11 * 0x10) goto LAB_00f68ef8;
          iVar25 = *(int *)(lVar15 + 4);
          iVar27 = *(int *)(lVar15 + 8);
          bVar7 = iVar25 == iVar22;
          if (bVar4) goto LAB_00f68a6c;
LAB_00f68c38:
          if (bVar7) {
            iVar3 = iVar27 - iVar30;
            iVar22 = iVar25;
            iVar30 = iVar27;
          }
          else {
LAB_00f68a70:
            lVar19 = *(long *)(*(long *)(param_1 + 0x30) + (ulong)(iVar25 - 1) * 0x20 + 0x18);
            *(byte *)(lVar19 + 8) = *(byte *)(lVar19 + 8) | 4;
            uVar11 = *(uint *)(param_3 + 0x58);
            uVar23 = *(ulong *)(*(long *)(lVar19 + 0x18) + 0x10);
            if (*(uint *)(param_3 + 0x5c) <= uVar11) {
              FUN_00ffe354(lVar1,lVar24,0,1);
              uVar11 = *(uint *)(param_3 + 0x58);
            }
            *(undefined1 *)(*(long *)(param_3 + 0x50) + (ulong)uVar11) = 5;
            *(int *)(param_3 + 0x58) = *(int *)(param_3 + 0x58) + 1;
            FUN_00f67ae0(uVar23 & 0xffffffff,lVar1);
LAB_00f68acc:
            iVar3 = iVar27 - iVar30;
            iVar22 = iVar25;
            iVar30 = iVar27;
          }
          uVar11 = iVar3 * 2;
          if (iVar3 < 0) {
            uVar11 = iVar3 * -2 | 1;
          }
          uVar18 = *puVar29;
          uVar32 = *(undefined8 *)*param_2;
          uVar9 = FUN_00f827e8(puVar31,0,uVar32,0);
          uVar18 = FUN_00f827e8(uVar18,0,uVar32,0);
          uVar9 = FUN_00f8256c(0x11,uVar18,uVar9,uVar32,0);
          FUN_00f81688(uVar9,local_8,param_2);
          uVar8 = local_8[0];
          if ((iVar3 != 0) && (local_8[0] == 0)) {
            uVar12 = *(uint *)(param_3 + 0x58);
            if (*(uint *)(param_3 + 0x5c) <= uVar12) {
              FUN_00ffe354(lVar1,lVar24,0,1);
              uVar12 = *(uint *)(param_3 + 0x58);
            }
            lVar19 = *(long *)(param_3 + 0x50);
            uVar16 = 6;
LAB_00f68b94:
            *(undefined1 *)(lVar19 + (ulong)uVar12) = uVar16;
            *(int *)(param_3 + 0x58) = *(int *)(param_3 + 0x58) + 1;
            FUN_00f67ae0(uVar11,lVar1);
          }
          else {
            if ((7 < uVar11) || (0xf < local_8[0])) {
              if (iVar3 != 0) {
                uVar12 = *(uint *)(param_3 + 0x58);
                if (*(uint *)(param_3 + 0x5c) <= uVar12) {
                  FUN_00ffe354(lVar1,lVar24,0,1);
                  uVar12 = *(uint *)(param_3 + 0x58);
                }
                *(undefined1 *)(*(long *)(param_3 + 0x50) + (ulong)uVar12) = 6;
                *(int *)(param_3 + 0x58) = *(int *)(param_3 + 0x58) + 1;
                FUN_00f67ae0(uVar11,lVar1);
                uVar12 = *(uint *)(param_3 + 0x58);
                if (*(uint *)(param_3 + 0x5c) <= uVar12) goto LAB_00f68dd8;
              }
              else {
                uVar12 = *(uint *)(param_3 + 0x58);
                if (*(uint *)(param_3 + 0x5c) <= uVar12) {
LAB_00f68dd8:
                  FUN_00ffe354(lVar1,lVar24,0,1);
                  uVar12 = *(uint *)(param_3 + 0x58);
                }
              }
              lVar19 = *(long *)(param_3 + 0x50);
              uVar16 = 3;
              uVar11 = uVar8;
              goto LAB_00f68b94;
            }
            uVar8 = *(uint *)(param_3 + 0x58);
            uVar11 = local_8[0] | uVar11 << 4;
            if (*(uint *)(param_3 + 0x5c) <= uVar8) {
              FUN_00ffe354(lVar1,lVar24,0,1);
              uVar8 = *(uint *)(param_3 + 0x58);
            }
            *(undefined1 *)(*(long *)(param_3 + 0x50) + (ulong)uVar8) = 0xb;
            *(int *)(param_3 + 0x58) = *(int *)(param_3 + 0x58) + 1;
            FUN_00f67ae0(uVar11,lVar1);
          }
          puVar31 = (ulong *)*puVar29;
          bVar4 = true;
        }
        puVar29 = puVar29 + 3;
        if (puVar29 == puVar2) break;
      } while( true );
    }
  }
  local_30 = local_8;
  uVar18 = *(undefined8 *)(param_3 + 0x48);
  uVar32 = *(undefined8 *)*param_2;
  uVar9 = FUN_00f827e8(puVar31,0,uVar32,0);
  uVar18 = FUN_00f827e8(uVar18,0,uVar32,0);
  uVar9 = FUN_00f8256c(0x11,uVar18,uVar9,uVar32,0);
  FUN_00f81688(uVar9,local_30,param_2);
  uVar11 = local_8[0];
  if ((uVar28 < uVar28 + 1) &&
     (lVar24 = *(long *)(param_1 + 0xf0),
     uVar28 < (ulong)((*(long *)(param_1 + 0xf8) - lVar24 >> 3) * -0x5555555555555555))) {
    puVar26 = *(ulong **)(lVar24 + uVar28 * 0x18);
    uVar23 = *puVar26 & 0xfffffffffffffff8;
    if (uVar23 == 0) {
      if ((*(byte *)((long)puVar26 + 9) & 0xc) == 8) {
        *(byte *)(puVar26 + 1) = (byte)puVar26[1] | 4;
        uVar23 = FUN_00f7ffc8(puVar26[3]);
        *puVar26 = uVar23 | *puVar26 & 7;
        goto LAB_00f68e38;
      }
LAB_00f69040:
      lVar19 = 0;
    }
    else {
LAB_00f68e38:
      if (uVar23 == 0) goto LAB_00f69040;
      lVar19 = *(long *)(uVar23 + 0x18);
    }
    uVar23 = *puVar31 & 0xfffffffffffffff8;
    if (uVar23 == 0) {
      if ((*(byte *)((long)puVar31 + 9) & 0xc) == 8) {
        *(byte *)(puVar31 + 1) = (byte)puVar31[1] | 4;
        uVar23 = FUN_00f7ffc8(puVar31[3]);
        *puVar31 = uVar23 | *puVar31 & 7;
        goto LAB_00f68e4c;
      }
LAB_00f69028:
      lVar10 = 0;
    }
    else {
LAB_00f68e4c:
      if (uVar23 == 0) goto LAB_00f69028;
      lVar10 = *(long *)(uVar23 + 0x18);
    }
    if (lVar19 == lVar10) {
      uVar18 = *(undefined8 *)(lVar24 + uVar28 * 0x18);
      uVar32 = *(undefined8 *)*param_2;
      uVar9 = FUN_00f827e8(puVar31,0,uVar32,0);
      uVar18 = FUN_00f827e8(uVar18,0,uVar32,0);
      uVar9 = FUN_00f8256c(0x11,uVar18,uVar9,uVar32,0);
      FUN_00f81688(uVar9,local_30,param_2);
      goto LAB_00f68d40;
    }
  }
  local_8[0] = 0xffffffff;
LAB_00f68d40:
  uVar8 = *(uint *)(param_3 + 0x58);
  if (*(uint *)(param_3 + 0x5c) <= uVar8) {
    FUN_00ffe354(lVar1,param_3 + 0x60,0,1);
    uVar8 = *(uint *)(param_3 + 0x58);
  }
  if (local_8[0] <= uVar11) {
    uVar11 = local_8[0];
  }
  *(undefined1 *)(*(long *)(param_3 + 0x50) + (ulong)uVar8) = 4;
  *(int *)(param_3 + 0x58) = *(int *)(param_3 + 0x58) + 1;
  FUN_00f67ae0(uVar11,lVar1);
  return;
}

