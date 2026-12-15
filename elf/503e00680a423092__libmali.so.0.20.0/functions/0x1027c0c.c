// 功能：功能未能确认；可见对 __ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_01027c0c
// address: 0x1027c0c
// body: available
// range: 0x1027c0c-0x102823f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_01027c0c(long *param_1,byte *param_2,byte *param_3,ulong param_4,ulong param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  ushort uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  byte *pbVar9;
  ulong uVar10;
  ushort **ppuVar11;
  ulong uVar12;
  ushort *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  int iVar17;
  long lVar18;
  undefined8 uVar19;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  uint uVar25;
  ulong uVar26;
  uint local_6c;
  byte *local_68;
  
  uVar12 = param_1[0xc];
  if ((byte *)param_1[4] == param_2) {
    uVar25 = 0x100;
  }
  else {
    uVar25 = (uint)param_2[-1];
  }
  uVar7 = 1L << (param_4 & 0x3f);
  uVar21 = 1L << (param_5 & 0x3f);
  lVar24 = *param_1;
  lVar1 = lVar24 + 8;
  lVar2 = lVar24 + 0x18;
  local_68 = (byte *)0x0;
  uVar8 = FUN_0102746c(lVar1,lVar2,param_4,param_5,uVar7,0x104,uVar7);
  pbVar9 = (byte *)param_1[5];
  if (param_2 == pbVar9) goto LAB_01027eb4;
LAB_01027cbc:
  local_6c = (uint)*param_2;
  if (uVar25 == 10) goto LAB_01027ec4;
LAB_01027ccc:
  if ((uVar25 == 0x100) && ((*(uint *)(param_1 + 1) & 1) == 0)) goto LAB_010281ec;
  iVar17 = 0;
  uVar6 = 0;
LAB_01027cdc:
  if (local_6c == 10) {
    if ((*(uint *)(lVar24 + 0x28) >> 3 & 1) != 0) goto LAB_0102819c;
  }
  else if ((local_6c == 0x100) && ((*(uint *)(param_1 + 1) >> 1 & 1) == 0)) {
LAB_0102819c:
    bVar4 = uVar6 != 0x101;
    uVar6 = 0x102;
    if (bVar4) goto LAB_010281ac;
    uVar6 = 0x103;
    goto LAB_010281ac;
  }
  if (iVar17 == 0) goto LAB_01027dc8;
  if (iVar17 < 1) goto LAB_01027dc8;
  do {
    uVar26 = uVar8;
    do {
      uVar8 = uVar26;
      if (param_4 != param_5) {
        lVar18 = *(long *)(lVar24 + 8);
        uVar10 = param_4;
        uVar14 = uVar7;
        do {
          uVar22 = *(ulong *)(lVar18 + uVar10 * 8);
          uVar15 = uVar22 & 0xf8000000;
          uVar20 = (uint)uVar22;
          if (uVar15 == 0x50000000) {
            uVar15 = uVar8 | (uVar14 & uVar8) << 1;
            uVar16 = uVar14 >> ((ulong)(uVar20 & 0x7ffffff) & 0x3f);
            uVar8 = (uVar15 & uVar14) >> ((ulong)(uVar20 & 0x7ffffff) & 0x3f) | uVar15;
            if (((uVar16 & uVar15) != 0) || ((uVar8 & uVar16) == 0)) goto LAB_01027da4;
            uVar14 = (uVar10 - 1) - (uVar22 & 0x7ffffff);
            uVar15 = uVar14 + 1;
            uVar14 = 1L << (uVar14 & 0x3f);
          }
          else {
            if (0x50000000 < uVar15) {
              if (uVar15 != 0x70000000) {
                if (0x70000000 < uVar15) {
                  if (uVar15 == 0x80000000) {
                    uVar22 = uVar14 & uVar8;
                    if (uVar22 != 0) {
                      uVar16 = *(ulong *)(lVar18 + uVar10 * 8 + 8);
                      uVar15 = uVar10 + 1;
                      if ((uVar16 & 0xf8000000) == 0x90000000) {
                        uVar8 = uVar22 << 1 | uVar8;
                      }
                      else {
                        uVar23 = 1;
                        do {
                          uVar23 = uVar23 + (uVar16 & 0x7ffffff);
                          uVar16 = *(ulong *)(lVar18 + (uVar23 + uVar10) * 8);
                        } while ((uVar16 & 0xf8000000) != 0x90000000);
                        uVar8 = uVar22 << (uVar23 & 0x3f) | uVar8;
                      }
                      goto LAB_01027da8;
                    }
                  }
                  else if (uVar15 < 0x80000001) {
                    if (uVar15 == 0x78000000) goto LAB_01027f78;
                  }
                  else {
                    if (uVar15 == 0x88000000) {
                      uVar15 = uVar10 + 1;
                      uVar8 = uVar8 | (uVar14 & uVar8) << 1;
                      if ((*(ulong *)(lVar18 + ((uVar22 & 0x7ffffff) + uVar10) * 8) & 0xf8000000) !=
                          0x90000000) {
                        uVar8 = (uVar8 & uVar14) << (uVar22 & 0x3f) | uVar8;
                      }
                      goto LAB_01027da8;
                    }
                    if (uVar15 == 0x90000000) goto LAB_01027f28;
                  }
                  goto LAB_01027da4;
                }
                if ((uVar15 != 0x60000000) && (uVar15 != 0x68000000)) {
                  if (uVar15 != 0x58000000) goto LAB_01027da4;
LAB_01027f78:
                  uVar15 = uVar10 + 1;
                  uVar8 = uVar8 | (uVar14 & uVar8) << 1;
                  uVar8 = (uVar8 & uVar14) << ((ulong)(uVar20 & 0x7ffffff) & 0x3f) | uVar8;
                  goto LAB_01027da8;
                }
              }
              goto LAB_01027f28;
            }
            if (uVar15 == 0x28000000) {
              uVar15 = uVar10 + 1;
              if (uVar6 < 0x100) {
                uVar8 = uVar8 | (uVar14 & uVar26) << 1;
              }
            }
            else if (uVar15 < 0x28000001) {
              if (uVar15 == 0x18000000) {
                uVar15 = uVar10 + 1;
                if ((uVar6 & 0xfffffffd) == 0x101) {
                  uVar8 = uVar8 | (uVar14 & uVar26) << 1;
                }
              }
              else if (uVar15 == 0x20000000) {
                uVar15 = uVar10 + 1;
                if (uVar6 - 0x102 < 2) {
                  uVar8 = uVar8 | (uVar14 & uVar26) << 1;
                }
              }
              else {
                if (uVar15 != 0x10000000) goto LAB_01027da4;
                uVar15 = uVar10 + 1;
                if (uVar6 == (uVar20 & 0xff)) {
                  uVar8 = uVar8 | (uVar14 & uVar26) << 1;
                }
              }
            }
            else if (uVar15 == 0x38000000) {
LAB_01027f28:
              uVar15 = uVar10 + 1;
              uVar8 = uVar8 | (uVar14 & uVar8) << 1;
            }
            else {
              if (uVar15 < 0x38000001) {
                if ((uVar15 == 0x30000000) && (uVar6 < 0x100)) {
                  lVar3 = (uVar22 & 0x7ffffff) * 0x20;
                  uVar15 = uVar10 + 1;
                  if ((*(byte *)(*(long *)(*(long *)(lVar24 + 0x18) + lVar3) + (long)(int)uVar6) &
                      *(byte *)(*(long *)(lVar24 + 0x18) + lVar3 + 8)) != 0) {
                    uVar8 = uVar8 | (uVar14 & uVar26) << 1;
                  }
                  goto LAB_01027da8;
                }
              }
              else if ((uVar15 == 0x40000000) || (uVar15 == 0x48000000)) goto LAB_01027f28;
LAB_01027da4:
              uVar15 = uVar10 + 1;
            }
          }
LAB_01027da8:
          uVar14 = uVar14 * 2;
          uVar10 = uVar15;
        } while (param_5 != uVar15);
      }
      iVar17 = iVar17 + -1;
      uVar26 = uVar8;
    } while (iVar17 != 0);
LAB_01027dc8:
    if (uVar6 == 0x101) goto LAB_01027df8;
    do {
      if (uVar25 == 0x100) goto LAB_01027e44;
LAB_01027dd8:
      do {
        ppuVar11 = __ctype_b_loc();
        puVar13 = *ppuVar11;
        uVar5 = puVar13[(int)uVar25] & 8;
        if ((uVar5 == 0) && (uVar25 != 0x5f)) {
LAB_01027df8:
          if ((local_6c == 0x100) ||
             ((ppuVar11 = __ctype_b_loc(), ((*ppuVar11)[(int)local_6c] >> 3 & 1) == 0 &&
              (local_6c != 0x5f)))) {
            if (uVar25 != 0x100) goto LAB_01027e24;
            goto LAB_01027e44;
          }
          uVar6 = 0x105;
          if (uVar25 != 0x100) {
LAB_01027e24:
            ppuVar11 = __ctype_b_loc();
            puVar13 = *ppuVar11;
            uVar5 = puVar13[(int)uVar25] & 8;
            goto LAB_01027e38;
          }
LAB_01028230:
          uVar19 = 0x105;
LAB_01028134:
          uVar8 = FUN_0102746c(lVar1,lVar2,param_4,param_5,uVar8,uVar19,uVar8);
          uVar25 = local_6c;
          if ((uVar8 & uVar21) != 0) {
            local_68 = param_2;
          }
        }
        else {
LAB_01027e38:
          if ((uVar5 != 0) || (uVar25 == 0x5f)) {
            if (uVar6 == 0x102) {
              uVar19 = 0x106;
            }
            else if (((local_6c == 0x100) || ((puVar13[(int)local_6c] >> 3 & 1) != 0)) ||
                    (uVar19 = 0x106, local_6c == 0x5f)) goto LAB_01027e44;
            goto LAB_01028134;
          }
LAB_01027e44:
          if (uVar6 - 0x105 < 2) goto LAB_01028230;
          uVar25 = local_6c;
          if ((uVar8 & uVar21) != 0) {
            local_68 = param_2;
          }
        }
        if ((uVar8 == uVar12) || (param_2 == param_3)) {
          return local_68;
        }
        param_2 = param_2 + 1;
        uVar8 = FUN_0102746c(lVar1,lVar2,param_4,param_5,uVar8,uVar25,uVar12);
        if (param_2 != pbVar9) goto LAB_01027cbc;
LAB_01027eb4:
        local_6c = 0x100;
        if (uVar25 != 10) goto LAB_01027ccc;
LAB_01027ec4:
        if ((*(uint *)(lVar24 + 0x28) >> 3 & 1) != 0) goto LAB_010281ec;
        if ((local_6c == 10) || (local_6c != 0x100)) {
          uVar6 = 0;
          goto LAB_01027dd8;
        }
        iVar17 = 0;
        uVar6 = 0;
      } while ((*(uint *)(param_1 + 1) >> 1 & 1) != 0);
      uVar6 = 0x102;
LAB_010281ac:
      iVar17 = iVar17 + *(int *)(lVar24 + 0x50);
    } while ((iVar17 == 0) || (iVar17 < 1));
  } while( true );
LAB_010281ec:
  iVar17 = *(int *)(lVar24 + 0x4c);
  uVar6 = 0x101;
  goto LAB_01027cdc;
}

