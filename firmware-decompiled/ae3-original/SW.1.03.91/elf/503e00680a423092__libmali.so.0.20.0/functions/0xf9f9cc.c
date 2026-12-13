// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00f9f9cc
// address: 0xf9f9cc
// body: available
// range: 0xf9f9cc-0xfa0df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f9f9cc(long param_1,long param_2,ulong *param_3,long *param_4,long *param_5)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  undefined8 uVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  ulong *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined *puVar13;
  long *plVar15;
  long *plVar14;
  undefined1 uVar16;
  ulong *puVar17;
  uint uVar18;
  ulong uVar19;
  undefined8 *puVar20;
  long *plVar21;
  long *plVar22;
  ulong uVar23;
  ulong *puVar24;
  ulong *puVar25;
  ulong *puVar26;
  ulong *puVar27;
  uint uVar28;
  ulong uVar29;
  int iVar30;
  ulong uVar31;
  int iVar32;
  ulong uVar33;
  undefined8 *puVar34;
  long lVar35;
  byte bVar36;
  ulong *puVar37;
  undefined1 uStack0000000000000000;
  ulong *local_68;
  ulong *local_18 [2];
  long *local_8;
  
  uVar33 = 0;
  puVar17 = *(ulong **)(param_2 + 0x20);
  puVar25 = *(ulong **)(param_2 + 0x28);
  if (puVar17 == puVar25) {
    local_68 = (ulong *)0x0;
  }
  else {
    iVar8 = 0;
    iVar32 = 0;
    local_68 = (ulong *)0x0;
    cVar7 = '\x01';
    do {
      uVar19 = *puVar17;
      uVar18 = (uint)uVar19;
      uVar28 = (uint)uVar33;
      if (uVar28 == 0) {
        uVar18 = uVar18 >> 4 ^ uVar18 >> 9;
LAB_00f9fa6c:
        uVar28 = uVar28 * 2 - 1;
        uVar28 = uVar28 | uVar28 >> 1;
        uVar28 = uVar28 | uVar28 >> 2;
        uVar28 = uVar28 | uVar28 >> 4;
        uVar28 = uVar28 | uVar28 >> 8;
        uVar28 = (uVar28 | uVar28 >> 0x10) + 1;
        if (uVar28 < 0x40) {
          uVar28 = 0x40;
        }
        puVar10 = operator_new((ulong)uVar28 * 0x10);
        puVar37 = puVar10;
        if (local_68 == (ulong *)0x0) {
          for (; puVar37 != puVar10 + (ulong)uVar28 * 2; puVar37 = puVar37 + 2) {
            if (puVar37 != (ulong *)0x0) {
              *puVar37 = 0xfffffffffffffff8;
            }
          }
          iVar32 = 1;
        }
        else {
          for (; puVar37 != puVar10 + (ulong)uVar28 * 2; puVar37 = puVar37 + 2) {
            if (puVar37 != (ulong *)0x0) {
              *puVar37 = 0xfffffffffffffff8;
            }
          }
          if (local_68 + uVar33 * 2 == local_68) {
            iVar32 = 1;
          }
          else {
            iVar32 = 0;
            puVar37 = local_68;
            do {
              uVar23 = *puVar37;
              if ((uVar23 != 0xfffffffffffffff8) && (uVar23 != 0xfffffffffffffff0)) {
                uVar29 = (ulong)(((uint)(uVar23 >> 4) & 0xfffffff ^ (uint)uVar23 >> 9) & uVar28 - 1)
                ;
                puVar24 = puVar10 + uVar29 * 2;
                uVar31 = puVar10[uVar29 * 2];
                if ((uVar23 != uVar31) && (uVar31 != 0xfffffffffffffff8)) {
                  iVar8 = 1;
                  puVar27 = (ulong *)0x0;
                  do {
                    if ((puVar27 == (ulong *)0x0) && (uVar31 == 0xfffffffffffffff0)) {
                      puVar27 = puVar24;
                    }
                    uVar9 = (int)uVar29 + iVar8;
                    iVar8 = iVar8 + 1;
                    uVar29 = (ulong)(uVar9 & uVar28 - 1);
                    puVar24 = puVar10 + uVar29 * 2;
                    uVar31 = puVar10[uVar29 * 2];
                    if (uVar23 == uVar31) goto LAB_00f9fb54;
                  } while (uVar31 != 0xfffffffffffffff8);
                  if (puVar27 != (ulong *)0x0) {
                    puVar24 = puVar27;
                  }
                }
LAB_00f9fb54:
                *puVar24 = uVar23;
                iVar32 = iVar32 + 1;
                *(char *)(puVar24 + 1) = (char)puVar37[1];
              }
              puVar37 = puVar37 + 2;
            } while (local_68 + uVar33 * 2 != puVar37);
            iVar32 = iVar32 + 1;
          }
          operator_delete(local_68);
        }
        uVar33 = (ulong)(uVar28 - 1 & uVar18);
        puVar24 = puVar10 + uVar33 * 2;
        uVar23 = puVar10[uVar33 * 2];
        if (uVar19 == uVar23) {
LAB_00f9fbc4:
          uVar33 = (ulong)uVar28;
          iVar8 = 0;
          puVar37 = puVar24;
          local_68 = puVar10;
LAB_00fa0208:
          if (uVar23 != 0xfffffffffffffff8) {
            iVar8 = iVar8 + -1;
          }
        }
        else {
          if (uVar23 != 0xfffffffffffffff8) {
            iVar8 = 1;
            puVar37 = (ulong *)0x0;
            do {
              if ((puVar37 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                puVar37 = puVar24;
              }
              uVar18 = (int)uVar33 + iVar8;
              iVar8 = iVar8 + 1;
              uVar33 = (ulong)(uVar18 & uVar28 - 1);
              puVar24 = puVar10 + uVar33 * 2;
              uVar23 = puVar10[uVar33 * 2];
              if (uVar19 == uVar23) goto LAB_00f9fbc4;
            } while (uVar23 != 0xfffffffffffffff8);
LAB_00fa0cec:
            if (puVar37 != (ulong *)0x0) {
              uVar23 = *puVar37;
              uVar33 = (ulong)uVar28;
              iVar8 = 0;
              local_68 = puVar10;
              goto LAB_00fa0208;
            }
          }
LAB_00fa05e4:
          uVar33 = (ulong)uVar28;
          iVar8 = 0;
          puVar37 = puVar24;
          local_68 = puVar10;
        }
        *puVar37 = uVar19;
        *(undefined1 *)(puVar37 + 1) = 0;
      }
      else {
        uVar9 = uVar28 - 1;
        uVar18 = uVar18 >> 4 ^ uVar18 >> 9;
        uVar29 = (ulong)(uVar18 & uVar9);
        puVar37 = local_68 + uVar29 * 2;
        uVar23 = local_68[uVar29 * 2];
        if (uVar19 != uVar23) {
          if (uVar23 != 0xfffffffffffffff8) {
            iVar30 = 1;
            puVar10 = (ulong *)0x0;
            do {
              if ((puVar10 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                puVar10 = puVar37;
              }
              uVar29 = (ulong)((int)uVar29 + iVar30 & uVar9);
              iVar30 = iVar30 + 1;
              puVar37 = local_68 + uVar29 * 2;
              uVar23 = local_68[uVar29 * 2];
              if (uVar19 == uVar23) goto LAB_00f9fa48;
            } while (uVar23 != 0xfffffffffffffff8);
            if (puVar10 != (ulong *)0x0) {
              puVar37 = puVar10;
            }
          }
          iVar32 = iVar32 + 1;
          if (uVar28 * 3 <= (uint)(iVar32 * 4)) goto LAB_00f9fa6c;
          if (uVar28 >> 3 < (uVar28 - iVar8) - iVar32) {
            uVar23 = *puVar37;
            goto LAB_00fa0208;
          }
          uVar9 = uVar9 | uVar9 >> 1;
          uVar9 = uVar9 | uVar9 >> 2;
          uVar9 = uVar9 | uVar9 >> 4;
          uVar9 = uVar9 | uVar9 >> 8;
          uVar28 = (uVar9 | uVar9 >> 0x10) + 1;
          if (uVar28 < 0x40) {
            uVar28 = 0x40;
          }
          uVar23 = (ulong)uVar28;
          puVar10 = operator_new(uVar23 * 0x10);
          if (local_68 == (ulong *)0x0) {
            for (puVar37 = puVar10; puVar37 != puVar10 + uVar23 * 2; puVar37 = puVar37 + 2) {
              if (puVar37 != (ulong *)0x0) {
                *puVar37 = 0xfffffffffffffff8;
              }
            }
            iVar32 = 1;
          }
          else {
            for (puVar37 = puVar10; puVar37 != puVar10 + uVar23 * 2; puVar37 = puVar37 + 2) {
              if (puVar37 != (ulong *)0x0) {
                *puVar37 = 0xfffffffffffffff8;
              }
            }
            if (local_68 + uVar33 * 2 == local_68) {
              iVar32 = 1;
            }
            else {
              iVar32 = 0;
              puVar37 = local_68;
              do {
                uVar23 = *puVar37;
                if ((uVar23 != 0xfffffffffffffff8) && (uVar23 != 0xfffffffffffffff0)) {
                  uVar29 = (ulong)(((uint)(uVar23 >> 4) & 0xfffffff ^ (uint)uVar23 >> 9) &
                                  uVar28 - 1);
                  puVar24 = puVar10 + uVar29 * 2;
                  uVar31 = puVar10[uVar29 * 2];
                  if ((uVar23 != uVar31) && (uVar31 != 0xfffffffffffffff8)) {
                    iVar8 = 1;
                    puVar27 = (ulong *)0x0;
                    do {
                      if ((puVar27 == (ulong *)0x0) && (uVar31 == 0xfffffffffffffff0)) {
                        puVar27 = puVar24;
                      }
                      uVar9 = (int)uVar29 + iVar8;
                      iVar8 = iVar8 + 1;
                      uVar29 = (ulong)(uVar9 & uVar28 - 1);
                      puVar24 = puVar10 + uVar29 * 2;
                      uVar31 = puVar10[uVar29 * 2];
                      if (uVar23 == uVar31) goto LAB_00fa056c;
                    } while (uVar31 != 0xfffffffffffffff8);
                    if (puVar27 != (ulong *)0x0) {
                      puVar24 = puVar27;
                    }
                  }
LAB_00fa056c:
                  *puVar24 = uVar23;
                  iVar32 = iVar32 + 1;
                  *(char *)(puVar24 + 1) = (char)puVar37[1];
                }
                puVar37 = puVar37 + 2;
              } while (local_68 + uVar33 * 2 != puVar37);
              iVar32 = iVar32 + 1;
            }
            operator_delete(local_68);
          }
          uVar33 = (ulong)(uVar28 - 1 & uVar18);
          puVar24 = puVar10 + uVar33 * 2;
          uVar23 = puVar10[uVar33 * 2];
          if (uVar19 != uVar23) {
            if (uVar23 != 0xfffffffffffffff8) {
              iVar8 = 1;
              puVar37 = (ulong *)0x0;
              do {
                if ((puVar37 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                  puVar37 = puVar24;
                }
                uVar18 = (int)uVar33 + iVar8;
                iVar8 = iVar8 + 1;
                uVar33 = (ulong)(uVar18 & uVar28 - 1);
                puVar24 = puVar10 + uVar33 * 2;
                uVar23 = puVar10[uVar33 * 2];
                if (uVar19 == uVar23) goto LAB_00f9fbc4;
              } while (uVar23 != 0xfffffffffffffff8);
              goto LAB_00fa0cec;
            }
            goto LAB_00fa05e4;
          }
          goto LAB_00f9fbc4;
        }
      }
LAB_00f9fa48:
      puVar17 = puVar17 + 1;
      *(char *)(puVar37 + 1) = cVar7;
      cVar7 = cVar7 + '\x01';
    } while (puVar25 != puVar17);
  }
  lVar35 = param_1 + 0x58;
  puVar34 = *(undefined8 **)(param_2 + 0x40);
  for (puVar20 = *(undefined8 **)(param_2 + 0x38); puVar20 != puVar34; puVar20 = puVar20 + 1) {
    while( true ) {
      puVar12 = (undefined8 *)*puVar20;
      cVar7 = FUN_00f6219c(param_2,puVar12);
      if (cVar7 == '\0') break;
      if (((uint)*puVar12 >> 2 & 1) == 0) {
        uVar23 = 0;
        uVar19 = 0;
        puVar17 = (ulong *)0x0;
      }
      else {
        puVar17 = (ulong *)puVar12[-1] + 2;
        uVar19 = *(ulong *)puVar12[-1];
        uVar23 = uVar19 & 0xffffffff;
      }
      puVar20 = puVar20 + 1;
      lVar11 = FUN_01007460(puVar17,uVar19);
      FUN_00fa33d0(lVar35,puVar17,uVar23 | lVar11 << 0x20);
      if (puVar34 == puVar20) goto LAB_00f9fc64;
    }
  }
LAB_00f9fc64:
  FUN_00fa4448(lVar35);
  puVar34 = *(undefined8 **)(param_2 + 0x40);
  puVar20 = *(undefined8 **)(param_2 + 0x38);
  if (puVar20 != puVar34) {
    iVar32 = (int)uVar33;
    do {
      puVar17 = (ulong *)*puVar20;
      cVar7 = FUN_00f6219c(param_2,puVar17);
      if (cVar7 != '\0') {
        if (((byte)puVar17[1] >> 4 & 1) == 0) {
          uVar33 = *puVar17 & 0xfffffffffffffff8;
          if (uVar33 == 0) {
            if ((*(byte *)((long)puVar17 + 9) & 0xc) != 8) goto LAB_00f9fcac;
            *(byte *)(puVar17 + 1) = (byte)puVar17[1] | 4;
            uVar33 = FUN_00f7ffc8(puVar17[3]);
            *puVar17 = uVar33 | *puVar17 & 7;
          }
          if (uVar33 != 0) goto LAB_00f9fd84;
        }
LAB_00f9fcac:
        if (((uint)*puVar17 >> 2 & 1) == 0) {
          uVar19 = 0;
          uVar33 = 0;
          puVar25 = (ulong *)0x0;
        }
        else {
          puVar25 = (ulong *)puVar17[-1] + 2;
          uVar33 = *(ulong *)puVar17[-1];
          uVar19 = uVar33 & 0xffffffff;
        }
        local_18[0] = puVar17;
        lVar11 = FUN_01007460(puVar25,uVar33);
        local_18[1] = (ulong *)FUN_00fa32ac(lVar35,puVar25,uVar19 | lVar11 << 0x20);
        puVar13 = (undefined *)(*puVar17 & 0xfffffffffffffff8);
        if (puVar13 == (undefined *)0x0) {
          if ((*(byte *)((long)puVar17 + 9) & 0xc) == 8) {
            *(byte *)(puVar17 + 1) = (byte)puVar17[1] | 4;
            uVar33 = FUN_00f7ffc8(puVar17[3]);
            *puVar17 = uVar33 | *puVar17 & 7;
            if (uVar33 != 0) {
              puVar13 = (undefined *)(uVar33 & 0xfffffffffffffff8);
              if (puVar13 != (undefined *)0x0) goto LAB_00f9fd00;
              if ((*(byte *)((long)puVar17 + 9) & 0xc) == 8) {
                *(byte *)(puVar17 + 1) = (byte)puVar17[1] | 4;
                puVar13 = (undefined *)FUN_00f7ffc8(puVar17[3]);
                *puVar17 = (ulong)puVar13 | *puVar17 & 7;
                if (PTR_DAT_013bca28 != puVar13) {
                  puVar13 = (undefined *)((ulong)puVar13 & 0xfffffffffffffff8);
                  if (puVar13 != (undefined *)0x0) goto LAB_00f9fd14;
                  if ((*(byte *)((long)puVar17 + 9) & 0xc) == 8) {
                    *(byte *)(puVar17 + 1) = (byte)puVar17[1] | 4;
                    puVar13 = (undefined *)FUN_00f7ffc8(puVar17[3]);
                    *puVar17 = (ulong)puVar13 | *puVar17 & 7;
                    if (puVar13 != (undefined *)0x0) goto LAB_00f9fd18;
                  }
                  goto LAB_00fa0a18;
                }
              }
              else if (PTR_DAT_013bca28 != (undefined *)0x0) goto LAB_00fa0a18;
              goto LAB_00fa0320;
            }
          }
          local_8 = (long *)((ulong)local_8 & 0xffffffffffffff00);
          puVar12 = (undefined8 *)param_5[1];
          if (puVar12 == (undefined8 *)param_5[2]) {
            FUN_00f9f0c0(param_5,local_18);
          }
          else {
            lVar11 = 0;
            if (puVar12 != (undefined8 *)0x0) {
              *puVar12 = local_18[0];
              puVar12[1] = local_18[1];
              puVar12[2] = local_8;
              lVar11 = param_5[1];
            }
            param_5[1] = lVar11 + 0x18;
          }
        }
        else {
LAB_00f9fd00:
          if (puVar13 == PTR_DAT_013bca28) {
LAB_00fa0320:
            puVar12 = (undefined8 *)param_4[1];
            local_8 = (long *)((ulong)local_8 & 0xffffffffffffff00);
            if (puVar12 == (undefined8 *)param_4[2]) goto LAB_00fa0334;
          }
          else {
LAB_00f9fd14:
            if (puVar13 == (undefined *)0x0) {
LAB_00fa0a18:
              uVar33 = 0;
            }
            else {
LAB_00f9fd18:
              uVar33 = *(ulong *)(puVar13 + 0x18);
            }
            uVar16 = 0;
            if (iVar32 != 0) {
              uVar19 = (ulong)(((uint)(uVar33 >> 4) & 0xfffffff ^ (uint)uVar33 >> 9) & iVar32 - 1U);
              if (uVar33 == local_68[uVar19 * 2]) {
LAB_00f9fd4c:
                uVar16 = (undefined1)local_68[uVar19 * 2 + 1];
              }
              else if (local_68[uVar19 * 2] != 0xfffffffffffffff8) {
                iVar8 = 1;
                do {
                  uVar18 = (int)uVar19 + iVar8;
                  iVar8 = iVar8 + 1;
                  uVar19 = (ulong)(uVar18 & iVar32 - 1U);
                  if (uVar33 == local_68[uVar19 * 2]) goto LAB_00f9fd4c;
                } while (local_68[uVar19 * 2] != 0xfffffffffffffff8);
                uVar16 = 0;
              }
            }
            puVar12 = (undefined8 *)param_4[1];
            local_8 = (long *)CONCAT71(local_8._1_7_,uVar16);
            if (puVar12 == (undefined8 *)param_4[2]) {
LAB_00fa0334:
              FUN_00f9f0c0(param_4,local_18);
              goto LAB_00f9fd84;
            }
          }
          lVar11 = 0;
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = local_18[0];
            puVar12[1] = local_18[1];
            puVar12[2] = local_8;
            lVar11 = param_4[1];
          }
          param_4[1] = lVar11 + 0x18;
        }
      }
LAB_00f9fd84:
      puVar20 = puVar20 + 1;
    } while (puVar34 != puVar20);
    puVar20 = *(undefined8 **)(param_2 + 0x38);
    puVar34 = *(undefined8 **)(param_2 + 0x40);
    if (puVar20 != puVar34) {
      do {
        while( true ) {
          puVar17 = (ulong *)*puVar20;
          cVar7 = FUN_00f6219c(param_2,puVar17);
          if (cVar7 != '\0') break;
LAB_00f9fdb0:
          puVar20 = puVar20 + 1;
          if (puVar34 == puVar20) goto LAB_00f9fedc;
        }
        bVar3 = (byte)puVar17[1];
        bVar36 = bVar3 & 0x10;
        if ((bVar3 & 0x10) != 0) goto LAB_00f9fdb0;
        uVar33 = *puVar17 & 0xfffffffffffffff8;
        if (uVar33 == 0) {
          if ((*(byte *)((long)puVar17 + 9) & 0xc) != 8) goto LAB_00f9fdb0;
          *(byte *)(puVar17 + 1) = bVar3 | 4;
          uVar33 = FUN_00f7ffc8(puVar17[3]);
          *puVar17 = uVar33 | *puVar17 & 7;
        }
        if (uVar33 == 0) goto LAB_00f9fdb0;
        if (((uint)*puVar17 >> 2 & 1) == 0) {
          uVar19 = 0;
          uVar33 = 0;
          puVar25 = (ulong *)0x0;
        }
        else {
          puVar25 = (ulong *)puVar17[-1] + 2;
          uVar33 = *(ulong *)puVar17[-1];
          uVar19 = uVar33 & 0xffffffff;
        }
        local_18[0] = puVar17;
        lVar11 = FUN_01007460(puVar25,uVar33);
        local_18[1] = (ulong *)FUN_00fa32ac(lVar35,puVar25,uVar19 | lVar11 << 0x20);
        puVar13 = (undefined *)(*puVar17 & 0xfffffffffffffff8);
        if (puVar13 == (undefined *)0x0) {
          if ((*(byte *)((long)puVar17 + 9) & 0xc) == 8) {
            *(byte *)(puVar17 + 1) = (byte)puVar17[1] | 4;
            puVar13 = (undefined *)FUN_00f7ffc8(puVar17[3]);
            *puVar17 = (ulong)puVar13 | *puVar17 & 7;
            if (PTR_DAT_013bca28 != puVar13) {
              puVar13 = (undefined *)((ulong)puVar13 & 0xfffffffffffffff8);
              if (puVar13 == (undefined *)0x0) {
                if ((*(byte *)((long)puVar17 + 9) & 0xc) != 8) goto LAB_00fa089c;
                *(byte *)(puVar17 + 1) = (byte)puVar17[1] | 4;
                puVar13 = (undefined *)FUN_00f7ffc8(puVar17[3]);
                *puVar17 = (ulong)puVar13 | *puVar17 & 7;
              }
              goto LAB_00f9fe5c;
            }
          }
          else if (PTR_DAT_013bca28 != (undefined *)0x0) goto LAB_00fa089c;
LAB_00fa02dc:
          local_8 = (long *)((ulong)local_8 & 0xffffffffffffff00);
          puVar12 = (undefined8 *)param_3[1];
          if (puVar12 == (undefined8 *)param_3[2]) {
LAB_00fa0b34:
            FUN_00f9f0c0(param_3,local_18);
            goto LAB_00f9fdb0;
          }
          uVar33 = 0;
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = local_18[0];
            puVar12[1] = local_18[1];
            puVar12[2] = local_8;
            uVar33 = param_3[1];
          }
        }
        else {
          if (puVar13 == PTR_DAT_013bca28) goto LAB_00fa02dc;
LAB_00f9fe5c:
          if (puVar13 == (undefined *)0x0) {
LAB_00fa089c:
            uVar33 = 0;
          }
          else {
            uVar33 = *(ulong *)(puVar13 + 0x18);
          }
          if (iVar32 != 0) {
            uVar19 = (ulong)(((uint)(uVar33 >> 4) & 0xfffffff ^ (uint)uVar33 >> 9) & iVar32 - 1U);
            if (uVar33 == local_68[uVar19 * 2]) {
LAB_00f9fe90:
              bVar36 = (byte)local_68[uVar19 * 2 + 1];
            }
            else if (local_68[uVar19 * 2] != 0xfffffffffffffff8) {
              iVar8 = 1;
              do {
                uVar18 = (int)uVar19 + iVar8;
                iVar8 = iVar8 + 1;
                uVar19 = (ulong)(uVar18 & iVar32 - 1U);
                if (uVar33 == local_68[uVar19 * 2]) goto LAB_00f9fe90;
              } while (local_68[uVar19 * 2] != 0xfffffffffffffff8);
            }
          }
          local_8 = (long *)CONCAT71(local_8._1_7_,bVar36);
          puVar12 = (undefined8 *)param_3[1];
          if (puVar12 == (undefined8 *)param_3[2]) goto LAB_00fa0b34;
          uVar33 = 0;
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = local_18[0];
            puVar12[1] = local_18[1];
            puVar12[2] = local_8;
            uVar33 = param_3[1];
          }
        }
        puVar20 = puVar20 + 1;
        param_3[1] = uVar33 + 0x18;
      } while (puVar34 != puVar20);
    }
  }
LAB_00f9fedc:
  lVar11 = *param_4;
  lVar35 = param_4[1];
  if (lVar11 != lVar35) {
    FUN_00f9f738(lVar11,lVar35,(0x3f - LZCOUNT((lVar35 - lVar11 >> 3) * -0x5555555555555555)) * 2);
    if (lVar35 - lVar11 < 0x198) {
      FUN_00f9f1c4(lVar11,lVar35,0);
    }
    else {
      lVar1 = lVar11 + 0x180;
      FUN_00f9f1c4(lVar11,lVar1,0);
      for (; lVar35 != lVar1; lVar1 = lVar1 + 0x18) {
        FUN_00f9c158(lVar1);
      }
    }
  }
  lVar11 = *param_5;
  lVar35 = param_5[1];
  if (lVar11 != lVar35) {
    FUN_00f9f738(lVar11,lVar35,(0x3f - LZCOUNT((lVar35 - lVar11 >> 3) * -0x5555555555555555)) * 2);
    if (lVar35 - lVar11 < 0x198) {
      FUN_00f9f1c4(lVar11,lVar35,0);
    }
    else {
      lVar1 = lVar11 + 0x180;
      FUN_00f9f1c4(lVar11,lVar1,0);
      for (; lVar35 != lVar1; lVar1 = lVar1 + 0x18) {
        FUN_00f9c158(lVar1);
      }
    }
  }
  local_18[0] = param_3;
  lVar35 = 0;
  iVar32 = 0;
  local_8 = param_5;
  local_18[1] = (ulong *)param_4;
  do {
    puVar20 = *(undefined8 **)((long)local_18 + lVar35);
    plVar22 = (long *)*puVar20;
    plVar21 = (long *)puVar20[1];
    if (plVar21 != plVar22) {
      plVar14 = plVar22;
      iVar8 = iVar32;
      do {
        plVar15 = plVar14 + 3;
        *(int *)(*plVar14 + 0x10) = iVar8;
        iVar8 = iVar8 + 1;
        plVar14 = plVar15;
      } while (plVar21 != plVar15);
      iVar32 = iVar32 + 1 + (int)((ulong)((long)plVar21 - (long)(plVar22 + 3)) >> 3) * -0x55555555;
    }
    lVar35 = lVar35 + 8;
  } while (lVar35 != (long)&uStack0000000000000000 - (long)local_18);
  puVar25 = *(ulong **)(param_2 + 0x28);
  puVar17 = *(ulong **)(param_2 + 0x20);
  do {
    while( true ) {
      if (puVar25 == puVar17) {
        operator_delete(local_68);
        return;
      }
      uVar18 = *(uint *)(param_1 + 0x20);
      uVar33 = *puVar17;
      puVar37 = *(ulong **)(param_1 + 0x10);
      uVar28 = (uint)uVar33;
      if (uVar18 != 0) break;
LAB_00fa0354:
      uVar9 = uVar18 * 2 - 1;
      uVar9 = uVar9 | uVar9 >> 1;
      uVar9 = uVar9 | uVar9 >> 2;
      uVar9 = uVar9 | uVar9 >> 4;
      uVar9 = uVar9 | uVar9 >> 8;
      uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
      if (uVar9 < 0x40) {
        uVar9 = 0x40;
      }
      *(uint *)(param_1 + 0x20) = uVar9;
      puVar20 = operator_new((ulong)uVar9 << 5);
      *(undefined8 **)(param_1 + 0x10) = puVar20;
      if (puVar37 == (ulong *)0x0) {
        uVar18 = *(uint *)(param_1 + 0x20);
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0;
        puVar34 = puVar20 + (ulong)uVar18 * 4;
        if (puVar20 != puVar34) {
          do {
            if (puVar20 != (undefined8 *)0x0) {
              *puVar20 = 0xfffffffffffffff8;
            }
            puVar20 = puVar20 + 4;
          } while (puVar34 != puVar20);
          goto LAB_00fa072c;
        }
        iVar32 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0;
        puVar34 = puVar20 + (ulong)*(uint *)(param_1 + 0x20) * 4;
        while( true ) {
          puVar10 = puVar37;
          uVar5 = uRam0000000000000000;
          if (puVar20 == puVar34) break;
          if (puVar20 != (undefined8 *)0x0) {
            *puVar20 = 0xfffffffffffffff8;
          }
          puVar20 = puVar20 + 4;
        }
        for (; puVar10 != puVar37 + (ulong)uVar18 * 4; puVar10 = puVar10 + 4) {
          uRam0000000000000000 = *puVar10;
          if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
             (uRam0000000000000000 != 0xfffffffffffffff0)) {
            lVar35 = *(long *)(param_1 + 0x10);
            if (*(int *)(param_1 + 0x20) == 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1000,0xfa0488);
              (*pcVar6)();
            }
            uVar9 = *(int *)(param_1 + 0x20) - 1;
            uVar19 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                             (uint)uRam0000000000000000 >> 9) & uVar9);
            puVar24 = (ulong *)(lVar35 + uVar19 * 0x20);
            uVar23 = *(ulong *)(lVar35 + uVar19 * 0x20);
            if ((uRam0000000000000000 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
              iVar32 = 1;
              puVar27 = (ulong *)0x0;
              do {
                if ((puVar27 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                  puVar27 = puVar24;
                }
                uVar4 = (int)uVar19 + iVar32;
                iVar32 = iVar32 + 1;
                uVar19 = (ulong)(uVar4 & uVar9);
                puVar24 = (ulong *)(lVar35 + uVar19 * 0x20);
                uVar23 = *(ulong *)(lVar35 + uVar19 * 0x20);
                if (uRam0000000000000000 == uVar23) goto LAB_00fa03f8;
              } while (uVar23 != 0xfffffffffffffff8);
              if (puVar27 != (ulong *)0x0) {
                puVar24 = puVar27;
              }
            }
LAB_00fa03f8:
            *puVar24 = uRam0000000000000000;
            uRam0000000000000000 = uVar5;
            puVar24[1] = 0;
            puVar24[2] = 0;
            puVar24[3] = 0;
            puVar24[1] = puVar10[1];
            puVar10[1] = 0;
            uVar19 = puVar24[2];
            puVar24[2] = puVar10[2];
            puVar10[2] = uVar19;
            uVar19 = puVar24[3];
            puVar24[3] = puVar10[3];
            puVar10[3] = uVar19;
            *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
            uVar5 = uRam0000000000000000;
            if ((void *)puVar10[1] != (void *)0x0) {
              operator_delete((void *)puVar10[1]);
              uVar5 = uRam0000000000000000;
            }
          }
          uRam0000000000000000 = uVar5;
          uVar5 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar5;
        operator_delete(puVar37);
LAB_00fa072c:
        puVar20 = *(undefined8 **)(param_1 + 0x10);
        uVar18 = *(uint *)(param_1 + 0x20);
        iVar32 = *(int *)(param_1 + 0x18) + 1;
      }
      if (uVar18 == 0) {
LAB_00fa07b4:
        *(int *)(param_1 + 0x18) = iVar32;
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0xfa07c4);
        (*pcVar6)();
      }
      uVar19 = (ulong)(uVar18 - 1 & (uVar28 >> 4 ^ uVar28 >> 9));
      puVar10 = puVar20 + uVar19 * 4;
      uVar23 = puVar20[uVar19 * 4];
      if ((uVar33 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
        iVar8 = 1;
        puVar37 = (ulong *)0x0;
        do {
          if ((puVar37 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
            puVar37 = puVar10;
          }
          uVar28 = (int)uVar19 + iVar8;
          iVar8 = iVar8 + 1;
          uVar19 = (ulong)(uVar28 & uVar18 - 1);
          puVar10 = puVar20 + uVar19 * 4;
          uVar23 = puVar20[uVar19 * 4];
          if (uVar33 == uVar23) goto LAB_00fa019c;
        } while (uVar23 != 0xfffffffffffffff8);
        if (puVar37 != (ulong *)0x0) {
          puVar10 = puVar37;
        }
      }
LAB_00fa019c:
      *(int *)(param_1 + 0x18) = iVar32;
      if (*puVar10 != 0xfffffffffffffff8) {
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
      }
      puVar17 = puVar17 + 1;
      *puVar10 = uVar33;
      puVar10[1] = 0;
      puVar10[2] = 0;
      puVar10[3] = 0;
    }
    uVar4 = uVar18 - 1;
    uVar9 = (uint)(uVar33 >> 4) & 0xfffffff ^ uVar28 >> 9;
    uVar23 = (ulong)(uVar9 & uVar4);
    puVar10 = puVar37 + uVar23 * 4;
    uVar19 = puVar37[uVar23 * 4];
    if (uVar33 != uVar19) {
      if (uVar19 != 0xfffffffffffffff8) {
        iVar32 = 1;
        puVar24 = (ulong *)0x0;
        do {
          if ((puVar24 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
            puVar24 = puVar10;
          }
          uVar2 = (int)uVar23 + iVar32;
          iVar32 = iVar32 + 1;
          uVar23 = (ulong)(uVar2 & uVar4);
          puVar10 = puVar37 + uVar23 * 4;
          uVar19 = puVar37[uVar23 * 4];
          if (uVar33 == uVar19) goto LAB_00fa0098;
        } while (uVar19 != 0xfffffffffffffff8);
        if (puVar24 != (ulong *)0x0) {
          puVar10 = puVar24;
        }
      }
      iVar32 = *(int *)(param_1 + 0x18) + 1;
      if (uVar18 * 3 <= (uint)(iVar32 * 4)) goto LAB_00fa0354;
      if ((uVar18 - *(int *)(param_1 + 0x1c)) - iVar32 <= uVar18 >> 3) {
        uVar4 = uVar4 | uVar4 >> 1;
        uVar4 = uVar4 | uVar4 >> 2;
        uVar4 = uVar4 | uVar4 >> 4;
        uVar4 = uVar4 | uVar4 >> 8;
        uVar28 = (uVar4 | uVar4 >> 0x10) + 1;
        if (uVar28 < 0x40) {
          uVar28 = 0x40;
        }
        *(uint *)(param_1 + 0x20) = uVar28;
        puVar20 = operator_new((ulong)uVar28 << 5);
        *(undefined8 **)(param_1 + 0x10) = puVar20;
        if (puVar37 == (ulong *)0x0) {
          uVar18 = *(uint *)(param_1 + 0x20);
          *(undefined4 *)(param_1 + 0x18) = 0;
          *(undefined4 *)(param_1 + 0x1c) = 0;
          puVar34 = puVar20 + (ulong)uVar18 * 4;
          if (puVar20 != puVar34) {
            do {
              if (puVar20 != (undefined8 *)0x0) {
                *puVar20 = 0xfffffffffffffff8;
              }
              puVar20 = puVar20 + 4;
            } while (puVar34 != puVar20);
            goto LAB_00fa07cc;
          }
          iVar32 = 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x18) = 0;
          *(undefined4 *)(param_1 + 0x1c) = 0;
          puVar34 = puVar20 + (ulong)*(uint *)(param_1 + 0x20) * 4;
          while( true ) {
            puVar10 = puVar37;
            uVar5 = uRam0000000000000000;
            if (puVar20 == puVar34) break;
            if (puVar20 != (undefined8 *)0x0) {
              *puVar20 = 0xfffffffffffffff8;
            }
            puVar20 = puVar20 + 4;
          }
          for (; puVar10 != puVar37 + (ulong)uVar18 * 4; puVar10 = puVar10 + 4) {
            uRam0000000000000000 = *puVar10;
            if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
               (uRam0000000000000000 != 0xfffffffffffffff0)) {
              lVar35 = *(long *)(param_1 + 0x10);
              if (*(int *)(param_1 + 0x20) == 0) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1000,0xfa0724);
                (*pcVar6)();
              }
              uVar28 = *(int *)(param_1 + 0x20) - 1;
              uVar19 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                               (uint)uRam0000000000000000 >> 9) & uVar28);
              puVar24 = (ulong *)(lVar35 + uVar19 * 0x20);
              uVar23 = *(ulong *)(lVar35 + uVar19 * 0x20);
              puVar27 = puVar24;
              if ((uRam0000000000000000 != uVar23) && (uVar23 != 0xfffffffffffffff8)) {
                iVar32 = 1;
                puVar26 = (ulong *)0x0;
                do {
                  if ((puVar26 == (ulong *)0x0) && (uVar23 == 0xfffffffffffffff0)) {
                    puVar26 = puVar24;
                  }
                  uVar4 = (int)uVar19 + iVar32;
                  iVar32 = iVar32 + 1;
                  uVar19 = (ulong)(uVar4 & uVar28);
                  puVar24 = (ulong *)(lVar35 + uVar19 * 0x20);
                  uVar23 = *(ulong *)(lVar35 + uVar19 * 0x20);
                  puVar27 = puVar24;
                  if (uRam0000000000000000 == uVar23) goto LAB_00fa0694;
                } while (uVar23 != 0xfffffffffffffff8);
                puVar27 = puVar26;
                if (puVar26 == (ulong *)0x0) {
                  puVar27 = puVar24;
                }
              }
LAB_00fa0694:
              *puVar27 = uRam0000000000000000;
              uRam0000000000000000 = uVar5;
              puVar27[1] = 0;
              puVar27[2] = 0;
              puVar27[3] = 0;
              puVar27[1] = puVar10[1];
              puVar10[1] = 0;
              uVar19 = puVar27[2];
              puVar27[2] = puVar10[2];
              puVar10[2] = uVar19;
              uVar19 = puVar27[3];
              puVar27[3] = puVar10[3];
              puVar10[3] = uVar19;
              *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
              uVar5 = uRam0000000000000000;
              if ((void *)puVar10[1] != (void *)0x0) {
                operator_delete((void *)puVar10[1]);
                uVar5 = uRam0000000000000000;
              }
            }
            uRam0000000000000000 = uVar5;
            uVar5 = uRam0000000000000000;
          }
          uRam0000000000000000 = uVar5;
          operator_delete(puVar37);
LAB_00fa07cc:
          puVar20 = *(undefined8 **)(param_1 + 0x10);
          uVar18 = *(uint *)(param_1 + 0x20);
          iVar32 = *(int *)(param_1 + 0x18) + 1;
        }
        if (uVar18 == 0) goto LAB_00fa07b4;
        uVar23 = (ulong)(uVar18 - 1 & uVar9);
        puVar37 = puVar20 + uVar23 * 4;
        uVar19 = puVar20[uVar23 * 4];
        puVar10 = puVar37;
        if ((uVar33 != uVar19) && (uVar19 != 0xfffffffffffffff8)) {
          iVar8 = 1;
          puVar24 = (ulong *)0x0;
          do {
            if ((puVar24 == (ulong *)0x0) && (uVar19 == 0xfffffffffffffff0)) {
              puVar24 = puVar37;
            }
            uVar28 = (int)uVar23 + iVar8;
            iVar8 = iVar8 + 1;
            uVar23 = (ulong)(uVar28 & uVar18 - 1);
            puVar37 = puVar20 + uVar23 * 4;
            uVar19 = puVar20[uVar23 * 4];
            puVar10 = puVar37;
            if (uVar33 == uVar19) goto LAB_00fa019c;
          } while (uVar19 != 0xfffffffffffffff8);
          puVar10 = puVar24;
          if (puVar24 == (ulong *)0x0) {
            puVar10 = puVar37;
          }
        }
      }
      goto LAB_00fa019c;
    }
LAB_00fa0098:
    plVar22 = (long *)puVar10[2];
    for (plVar21 = (long *)puVar10[1]; plVar22 != plVar21; plVar21 = plVar21 + 2) {
      while (*plVar21 != 0) {
        uVar18 = *(uint *)(*plVar21 + 0x10);
        if (*(int *)(param_1 + 0xd8) != 1) {
          *(uint *)((long)plVar21 + 0xc) = *(byte *)((long)plVar21 + 0xc) | 0x10 | uVar18 << 8;
          break;
        }
        plVar14 = plVar21 + 2;
        *(uint *)((long)plVar21 + 0xc) =
             uVar18 | *(uint *)((long)plVar21 + 0xc) & 0xff000000 | 0x8000000;
        plVar21 = plVar14;
        if (plVar22 == plVar14) goto LAB_00fa0100;
      }
    }
LAB_00fa0100:
    puVar17 = puVar17 + 1;
  } while( true );
}

