// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_002d1fa0
// address: 0x2d1fa0
// body: available
// range: 0x2d1fa0-0x2d264b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002d1fa0(long param_1)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  long *plVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  long lVar22;
  long lVar23;
  long *plVar24;
  undefined8 uVar25;
  undefined8 local_48;
  undefined8 local_40;
  uint local_38;
  undefined8 local_30;
  undefined8 local_28;
  int local_20;
  undefined8 local_18;
  int local_10;
  undefined8 local_8;
  
  uVar16 = *(uint *)(param_1 + 0x3c);
  if ((uVar16 & 3) != 0) {
    return uVar16 & 3;
  }
  uVar21 = *(uint *)(param_1 + 0x5a4);
  uVar12 = *(uint *)(param_1 + 0x5a8);
  uVar10 = (uint)*(byte *)(param_1 + 0x5a0);
  if ((uVar16 >> 9 & 1) != 0) {
    uVar13 = uVar10 - 1 & 0xff;
    if ((uVar10 - 1 & 0xff) < uVar21) {
      uVar21 = uVar13;
    }
    if (uVar12 < uVar13) {
      uVar13 = uVar12;
    }
    uVar12 = uVar13;
    if (uVar13 < uVar21) {
      uVar12 = uVar21;
    }
  }
  uVar13 = 1;
  if (uVar10 <= uVar21) goto LAB_002d200c;
  lVar23 = *(long *)(param_1 + 0x40);
  uVar15 = uVar21 * *(byte *)(param_1 + 0x5a1);
  if (*(ushort *)(param_1 + 0x5a2) * uVar10 * (uint)*(byte *)(param_1 + 0x5a1) <= uVar15)
  goto LAB_002d200c;
  plVar24 = *(long **)(*(long *)(param_1 + 0x5b0) + (ulong)uVar15 * 8);
  if ((plVar24 == (long *)0x0) || (lVar23 == 0)) {
LAB_002d25b8:
    uVar13 = 1;
    goto LAB_002d200c;
  }
  uVar10 = uVar16 >> 0xc & 1;
  if ((uVar10 == 0) || (lVar22 = plVar24[1], lVar22 == 0)) {
    lVar22 = *plVar24;
    if (lVar22 == 0) goto LAB_002d25b8;
  }
  else {
    *(undefined1 *)(param_1 + 0x58) = 1;
  }
  uVar3 = *(ushort *)(plVar24 + 5);
  local_40 = 0;
  local_38 = 0;
  local_48 = FUN_002bd480(plVar24,uVar10,*(undefined4 *)(param_1 + 0x60c));
  FUN_003937c0(lVar22,&local_40);
  iVar6 = FUN_003903c0(&local_40);
  uVar10 = (uVar21 - 1) + iVar6;
  if (uVar12 < uVar10) {
    uVar10 = uVar12;
  }
  if (*(char *)(param_1 + 0x58) == '\0') {
    uVar11 = *(uint *)(param_1 + 0x3c);
  }
  else {
    uVar12 = 0;
    uVar15 = *(byte *)(param_1 + 0x5a0) - 1;
    uVar7 = (uint)*(ushort *)(param_1 + 0x5a2);
    uVar13 = uVar10;
    if (uVar10 < uVar21) {
      uVar13 = uVar21;
    }
    uVar11 = *(uint *)(param_1 + 0x3c);
    if ((uVar15 & 0xff) < uVar13) {
      uVar13 = uVar15 & 0xff;
    }
    if (*(ushort *)(param_1 + 0x5a2) != 0) {
      do {
        if (uVar21 <= uVar13) {
          uVar17 = (uint)*(byte *)(param_1 + 0x5a1);
          uVar15 = uVar21;
          do {
            if (uVar17 != 0) {
              uVar18 = 0;
              if ((uVar11 >> 0xc & 1) == 0) {
                while( true ) {
                  uVar25 = 0;
                  iVar6 = uVar12 * *(byte *)(param_1 + 0x5a0);
                  uVar20 = uVar18 + uVar17 * (uVar15 + iVar6);
                  iVar6 = uVar18 + uVar17 * ((iVar6 - uVar21) + uVar15);
                  uVar18 = uVar18 + 1;
                  if ((uVar20 < uVar7 * *(byte *)(param_1 + 0x5a0) * uVar17) &&
                     (puVar8 = *(undefined8 **)(*(long *)(param_1 + 0x5b0) + (ulong)uVar20 * 8),
                     puVar8 != (undefined8 *)0x0)) {
                    uVar25 = *puVar8;
                  }
                  FUN_00390ec0(*(undefined8 *)(param_1 + 0x40),iVar6,uVar25);
                  uVar17 = (uint)*(byte *)(param_1 + 0x5a1);
                  if (*(byte *)(param_1 + 0x5a1) <= uVar18) break;
                  uVar7 = (uint)*(ushort *)(param_1 + 0x5a2);
                }
              }
              else {
                while( true ) {
                  lVar22 = 0;
                  iVar6 = uVar12 * *(byte *)(param_1 + 0x5a0);
                  uVar20 = uVar18 + uVar17 * (uVar15 + iVar6);
                  iVar6 = uVar18 + uVar17 * ((iVar6 - uVar21) + uVar15);
                  uVar18 = uVar18 + 1;
                  if (((uVar20 < uVar7 * *(byte *)(param_1 + 0x5a0) * uVar17) &&
                      (plVar9 = *(long **)(*(long *)(param_1 + 0x5b0) + (ulong)uVar20 * 8),
                      plVar9 != (long *)0x0)) && (lVar22 = plVar9[1], lVar22 == 0)) {
                    lVar22 = *plVar9;
                  }
                  FUN_00390ec0(*(undefined8 *)(param_1 + 0x40),iVar6,lVar22);
                  uVar17 = (uint)*(byte *)(param_1 + 0x5a1);
                  if (*(byte *)(param_1 + 0x5a1) <= uVar18) break;
                  uVar7 = (uint)*(ushort *)(param_1 + 0x5a2);
                }
              }
              uVar7 = (uint)*(ushort *)(param_1 + 0x5a2);
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 <= uVar13);
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar7);
      uVar11 = *(uint *)(param_1 + 0x3c);
    }
    *(undefined1 *)(param_1 + 0x58) = 0;
  }
  uVar12 = 4;
  if (*(uint *)(plVar24 + 2) < 0x8d) {
    uVar12 = ((uint)(((ulong)*(uint *)(&DAT_013b73ac + (ulong)*(uint *)(plVar24 + 2) * 0x10) ^
                     0x20000) >> 0x11) & 1) << 2;
  }
  *(uint *)(param_1 + 0x3c) = uVar12 | uVar11 & 0xfffffffb;
  FUN_00391000(lVar23,local_48);
  iVar6 = *(int *)(param_1 + 0x38);
  if (iVar6 == 3) {
    uVar12 = 1;
  }
  else {
    uVar12 = 1;
    uVar13 = (uint)uVar3;
    if (uVar3 < local_38) {
      uVar13 = local_38;
    }
    if (1 < *(ushort *)(param_1 + 0x5a2)) {
      uVar12 = (uint)*(ushort *)(param_1 + 0x5a2);
      bVar1 = *(byte *)(param_1 + 0x5a0);
      uVar15 = uVar10;
      if (uVar10 < uVar21) {
        uVar15 = uVar21;
      }
      uVar7 = bVar1 - 1;
      iVar4 = uVar12 * bVar1;
      iVar19 = uVar21 + (uVar12 - 1) * (uint)bVar1;
      if (uVar7 < uVar15) {
        uVar15 = uVar7;
      }
      do {
        uVar7 = uVar12 - 1;
        if (uVar21 <= uVar15) {
          bVar2 = *(byte *)(param_1 + 0x5a1);
          uVar17 = iVar19 * (uint)bVar2;
          uVar11 = uVar21;
          do {
            uVar11 = uVar11 + 1;
            if (((uVar17 < iVar4 * (uint)bVar2) &&
                (plVar24 = *(long **)(*(long *)(param_1 + 0x5b0) + (ulong)uVar17 * 8),
                plVar24 != (long *)0x0)) && (*plVar24 != 0)) goto LAB_002d21d0;
            uVar17 = uVar17 + bVar2;
          } while (uVar11 <= uVar15);
        }
        iVar19 = iVar19 - (uint)bVar1;
        uVar12 = uVar7;
      } while (uVar7 != 0);
      uVar12 = 1;
    }
LAB_002d21d0:
    local_38 = uVar13;
    FUN_00391320(lVar23,uVar12);
    if (iVar6 == 8) {
      *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffffb;
    }
  }
  FUN_003911a0(lVar23,&local_40);
  cVar5 = FUN_003947c0(&local_48);
  if (cVar5 == '\0') {
    local_30 = *(undefined8 *)(param_1 + 0x5f4);
    local_28 = *(undefined8 *)(param_1 + 0x5fc);
  }
  else {
    iVar6 = FUN_00394720(&local_48);
    uVar14 = 3;
    if (iVar6 != 4) {
      uVar14 = 5;
    }
    local_30 = 0x100000000;
    local_28 = CONCAT44(uVar14,2);
  }
  FUN_003910c0(lVar23,&local_30);
  if ((uVar10 < uVar21) || (*(byte *)(param_1 + 0x5a0) <= uVar10)) {
LAB_002d2238:
    uVar17 = (uint)*(ushort *)(param_1 + 0x5a2);
LAB_002d223c:
    if (1 < uVar17) {
      bVar1 = *(byte *)(param_1 + 0x5a0);
      uVar12 = bVar1 - 1;
      iVar19 = uVar17 * bVar1;
      iVar6 = uVar21 + (uint)bVar1 * (uVar17 - 1);
      uVar16 = uVar21;
      if (uVar12 < uVar21) {
        uVar16 = uVar12;
      }
      do {
        uVar12 = uVar17 - 1;
        if (uVar21 <= uVar16) {
          bVar2 = *(byte *)(param_1 + 0x5a1);
          uVar13 = iVar6 * (uint)bVar2;
          uVar10 = uVar21;
          do {
            uVar10 = uVar10 + 1;
            if (((uVar13 < iVar19 * (uint)bVar2) &&
                (plVar24 = *(long **)(*(long *)(param_1 + 0x5b0) + (ulong)uVar13 * 8),
                plVar24 != (long *)0x0)) && (*plVar24 != 0)) goto LAB_002d22b8;
            uVar13 = uVar13 + bVar2;
          } while (uVar10 <= uVar16);
        }
        iVar6 = iVar6 - (uint)bVar1;
        uVar17 = uVar12;
      } while (uVar12 != 0);
      uVar17 = 1;
LAB_002d22b8:
      FUN_00391320(lVar23,uVar17);
    }
    FUN_00391260(lVar23,0,0);
    iVar6 = FUN_00391580(lVar23);
    uVar13 = 2;
    if (iVar6 != 0) {
      uVar13 = 1;
    }
  }
  else {
    FUN_00391260(lVar23,0,(uVar10 - uVar21) * 0x100);
    iVar6 = FUN_00391580(lVar23);
    if (iVar6 != 0) goto LAB_002d2238;
    uVar13 = 3;
    if ((uVar16 >> 9 & 1) == 0) {
      bVar1 = *(byte *)(param_1 + 0x5a1);
      uVar15 = (uint)bVar1;
      uVar16 = uVar21 * bVar1;
      if (uVar16 < (uint)*(ushort *)(param_1 + 0x5a2) * (uint)*(byte *)(param_1 + 0x5a0) *
                   (uint)bVar1) {
        lVar22 = *(long *)(*(long *)(param_1 + 0x5b0) + (ulong)uVar16 * 8);
        if (lVar22 != 0) {
          iVar6 = *(int *)(lVar22 + 0x10);
          uVar16 = 0;
          uVar25 = *(undefined8 *)(lVar22 + 0x18);
          do {
            uVar13 = uVar21;
            do {
              if (uVar15 != 0) {
                uVar3 = *(ushort *)(param_1 + 0x5a2);
                uVar17 = (uint)uVar3;
                uVar18 = (uint)uVar3;
                uVar7 = (uVar13 + uVar16 * *(byte *)(param_1 + 0x5a0)) * uVar15;
                uVar11 = uVar18 * *(byte *)(param_1 + 0x5a0) * uVar15;
                if (uVar11 <= uVar7) goto LAB_002d223c;
                lVar22 = *(long *)(*(long *)(param_1 + 0x5b0) + (ulong)uVar7 * 8);
                if (lVar22 == 0) goto LAB_002d223c;
                local_8 = uVar25;
                if (iVar6 == 0x8e) {
                  uVar7 = 0;
                  while( true ) {
                    local_20 = *(int *)(lVar22 + 0x10);
                    local_18 = *(undefined8 *)(lVar22 + 0x18);
                    local_10 = 0x8e;
                    local_8 = uVar25;
                    if (local_20 != 0x8e) goto LAB_002d223c;
                    cVar5 = FUN_003971e0(&local_8,&local_18);
                    if (cVar5 == '\0') goto LAB_002d2238;
                    uVar15 = (uint)*(byte *)(param_1 + 0x5a1);
                    uVar7 = uVar7 + 1;
                    if (uVar15 <= uVar7) break;
                    uVar17 = (uint)*(ushort *)(param_1 + 0x5a2);
                    uVar11 = uVar7 + (uVar13 + uVar16 * *(byte *)(param_1 + 0x5a0)) * uVar15;
                    if (((uint)*(ushort *)(param_1 + 0x5a2) * (uint)*(byte *)(param_1 + 0x5a0) *
                         uVar15 <= uVar11) ||
                       (lVar22 = *(long *)(*(long *)(param_1 + 0x5b0) + (ulong)uVar11 * 8),
                       lVar22 == 0)) goto LAB_002d223c;
                  }
                }
                else {
                  uVar20 = 0;
                  while( true ) {
                    local_20 = *(int *)(lVar22 + 0x10);
                    uVar20 = uVar20 + 1;
                    local_18 = *(undefined8 *)(lVar22 + 0x18);
                    local_10 = iVar6;
                    uVar17 = (uint)uVar3;
                    if (iVar6 != local_20) goto LAB_002d223c;
                    if (uVar15 == uVar20) break;
                    uVar17 = uVar18;
                    if ((uVar11 <= uVar7 + uVar20) ||
                       (lVar22 = *(long *)(*(long *)(param_1 + 0x5b0) + (ulong)(uVar7 + uVar20) * 8)
                       , lVar22 == 0)) goto LAB_002d223c;
                  }
                }
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 <= uVar10);
            uVar16 = uVar16 + 1;
          } while (uVar16 != uVar12);
        }
        uVar13 = 3;
        uVar16 = *(uint *)(param_1 + 0x3c);
        goto LAB_002d200c;
      }
    }
  }
  uVar16 = *(uint *)(param_1 + 0x3c);
LAB_002d200c:
  *(uint *)(param_1 + 0x3c) = uVar16 & 0xfffffffc | uVar13;
  return uVar13;
}

