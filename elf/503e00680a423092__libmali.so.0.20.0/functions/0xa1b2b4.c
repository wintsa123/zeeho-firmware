// 功能：功能未能确认；可见对 memmove、erase 的调用。
// rea decompile_all
// name: FUN_00a1b2b4
// address: 0xa1b2b4
// body: available
// range: 0xa1b2b4-0xa1c68f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a1b2b4(long param_1,uint param_2,ulong param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  long lVar7;
  _Rb_tree_node *p_Var8;
  undefined8 uVar9;
  code *pcVar10;
  bool bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  uint *puVar16;
  undefined8 *puVar17;
  _Rb_tree_node *p_Var18;
  int iVar19;
  ulong uVar20;
  ulong uVar21;
  _Rb_tree_node *p_Var22;
  size_t __n;
  ulong *puVar23;
  ulong uVar24;
  ulong *puVar25;
  ulong uVar26;
  uint *puVar27;
  long lVar28;
  int iVar29;
  long lVar30;
  ulong uVar31;
  ulong *puVar32;
  short *psVar33;
  ulong uVar34;
  ushort *puVar35;
  short *psVar36;
  ulong *puVar37;
  uint local_cc;
  ulong local_c0;
  uint local_b4;
  uint local_80;
  uint local_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  uint *local_60;
  uint local_58;
  uint local_54;
  uint local_50 [8];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_30 [8];
  undefined4 local_28 [2];
  _Rb_tree_node *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  long local_8;
  
  uVar20 = (ulong)param_2;
  uVar34 = *(ulong *)(*(long *)(param_1 + 0x100) + uVar20 * 8);
  uVar15 = *(ulong *)(*(long *)(param_1 + 0xe8) + uVar20 * 8);
  if ((uVar34 == 0) && (uVar15 == 0)) {
    return 0;
  }
  uVar13 = *(uint *)(param_1 + 0x140);
  if (uVar34 == 0) {
    uVar34 = uVar15;
  }
  lVar30 = *(long *)(param_1 + 0x130);
  uVar14 = (uint)uVar34;
  if (uVar13 == 0) {
LAB_00a1b8fc:
    FUN_008c189c(param_1 + 0x130,uVar13 * 2);
    lVar30 = *(long *)(param_1 + 0x130);
    if (*(int *)(param_1 + 0x140) == 0) {
LAB_00a1c4c4:
      *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1000,0xa1c4dc);
      (*pcVar10)();
    }
    uVar13 = *(int *)(param_1 + 0x140) - 1;
    uVar21 = (ulong)((uVar14 >> 4 ^ uVar14 >> 9) & uVar13);
    puVar25 = (ulong *)(lVar30 + uVar21 * 0x10);
    uVar26 = *(ulong *)(lVar30 + uVar21 * 0x10);
    if ((uVar34 != uVar26) && (uVar26 != 0xfffffffffffffff8)) {
      iVar19 = 1;
      puVar37 = (ulong *)0x0;
      do {
        if ((puVar37 == (ulong *)0x0) && (uVar26 == 0xfffffffffffffff0)) {
          puVar37 = puVar25;
        }
        uVar14 = (int)uVar21 + iVar19;
        iVar19 = iVar19 + 1;
        uVar21 = (ulong)(uVar14 & uVar13);
        puVar25 = (ulong *)(lVar30 + uVar21 * 0x10);
        uVar26 = *(ulong *)(lVar30 + uVar21 * 0x10);
        if (uVar34 == uVar26) goto LAB_00a1b934;
      } while (uVar26 != 0xfffffffffffffff8);
LAB_00a1c180:
      if (puVar37 != (ulong *)0x0) {
        iVar19 = *(int *)(param_1 + 0x138) + 1;
        puVar25 = puVar37;
        goto LAB_00a1b93c;
      }
    }
LAB_00a1b934:
    iVar19 = *(int *)(param_1 + 0x138) + 1;
  }
  else {
    uVar12 = (uint)(uVar34 >> 4) & 0xfffffff ^ uVar14 >> 9;
    uVar26 = (ulong)(uVar12 & uVar13 - 1);
    puVar37 = (ulong *)(lVar30 + uVar26 * 0x10);
    uVar21 = *(ulong *)(lVar30 + uVar26 * 0x10);
    if (uVar34 == uVar21) {
LAB_00a1b364:
      local_cc = (uint)puVar37[1];
      goto LAB_00a1b36c;
    }
    if (uVar21 == 0xfffffffffffffff8) {
LAB_00a1c0dc:
      puVar25 = puVar37;
    }
    else {
      iVar19 = 1;
      puVar25 = (ulong *)0x0;
      do {
        if ((puVar25 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
          puVar25 = puVar37;
        }
        uVar6 = (int)uVar26 + iVar19;
        iVar19 = iVar19 + 1;
        uVar26 = (ulong)(uVar6 & uVar13 - 1);
        puVar37 = (ulong *)(lVar30 + uVar26 * 0x10);
        uVar21 = *(ulong *)(lVar30 + uVar26 * 0x10);
        if (uVar34 == uVar21) goto LAB_00a1b364;
      } while (uVar21 != 0xfffffffffffffff8);
      if (puVar25 == (ulong *)0x0) goto LAB_00a1c0dc;
    }
    iVar19 = *(int *)(param_1 + 0x138) + 1;
    if (uVar13 * 3 <= (uint)(iVar19 * 4)) goto LAB_00a1b8fc;
    if ((uVar13 - *(int *)(param_1 + 0x13c)) - iVar19 <= uVar13 >> 3) {
      FUN_008c189c(param_1 + 0x130);
      lVar30 = *(long *)(param_1 + 0x130);
      if (*(int *)(param_1 + 0x140) == 0) goto LAB_00a1c4c4;
      uVar13 = *(int *)(param_1 + 0x140) - 1;
      uVar26 = (ulong)(uVar12 & uVar13);
      puVar25 = (ulong *)(lVar30 + uVar26 * 0x10);
      uVar21 = *(ulong *)(lVar30 + uVar26 * 0x10);
      if ((uVar34 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
        iVar19 = 1;
        puVar37 = (ulong *)0x0;
        do {
          if ((puVar37 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
            puVar37 = puVar25;
          }
          uVar14 = (int)uVar26 + iVar19;
          iVar19 = iVar19 + 1;
          uVar26 = (ulong)(uVar14 & uVar13);
          puVar25 = (ulong *)(lVar30 + uVar26 * 0x10);
          uVar21 = *(ulong *)(lVar30 + uVar26 * 0x10);
          if (uVar34 == uVar21) goto LAB_00a1b934;
        } while (uVar21 != 0xfffffffffffffff8);
        goto LAB_00a1c180;
      }
      goto LAB_00a1b934;
    }
  }
LAB_00a1b93c:
  *(int *)(param_1 + 0x138) = iVar19;
  if (*puVar25 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + -1;
  }
  *puVar25 = uVar34;
  *(undefined4 *)(puVar25 + 1) = 0;
  local_cc = 0;
LAB_00a1b36c:
  lVar30 = *(long *)(param_1 + 0xe0);
  local_18 = local_28;
  local_58 = 0;
  local_54 = 8;
  local_28[0] = 0;
  local_20 = (_Rb_tree_node *)0x0;
  local_8 = 0;
  local_60 = local_50;
  local_10 = local_18;
  if (lVar30 != 0) {
    local_b4 = 0;
    local_c0 = 0;
    lVar28 = *(long *)(param_1 + 0xe8);
    lVar7 = (ulong)*(uint *)(*(long *)(lVar30 + 8) + (ulong)param_2 * 0x18 + 4) * 2;
    psVar33 = (short *)(*(long *)(lVar30 + 0x38) + lVar7 + 2);
    sVar5 = *(short *)(*(long *)(lVar30 + 0x38) + lVar7);
    if (sVar5 == 0) {
      psVar33 = (short *)0x0;
    }
    uVar21 = (ulong)(ushort)((short)param_2 + sVar5);
joined_r0x00a1b424:
    do {
      if (psVar33 == (short *)0x0) goto LAB_00a1b59c;
      uVar26 = *(ulong *)(lVar28 + uVar21 * 8);
      sVar5 = (short)uVar21;
      if ((uVar15 != uVar26) && (uVar26 != 0)) {
        uVar13 = *(uint *)(param_1 + 0x140);
        puVar37 = *(ulong **)(param_1 + 0x130);
        uVar14 = (uint)uVar26;
        if (uVar13 == 0) {
LAB_00a1c194:
          uVar12 = uVar13 * 2 - 1;
          uVar12 = uVar12 | uVar12 >> 1;
          uVar12 = uVar12 | uVar12 >> 2;
          uVar12 = uVar12 | uVar12 >> 4;
          uVar12 = uVar12 | uVar12 >> 8;
          uVar12 = (uVar12 | uVar12 >> 0x10) + 1;
          if (uVar12 < 0x40) {
            uVar12 = 0x40;
          }
          *(uint *)(param_1 + 0x140) = uVar12;
          puVar17 = operator_new((ulong)uVar12 << 4);
          *(undefined4 *)(param_1 + 0x138) = 0;
          *(undefined8 **)(param_1 + 0x130) = puVar17;
          *(undefined4 *)(param_1 + 0x13c) = 0;
          uVar12 = *(uint *)(param_1 + 0x140);
          if (puVar37 == (ulong *)0x0) {
            puVar2 = puVar17 + (ulong)uVar12 * 2;
            if (puVar17 != puVar2) {
              do {
                if (puVar17 != (undefined8 *)0x0) {
                  *puVar17 = 0xfffffffffffffff8;
                }
                puVar17 = puVar17 + 2;
              } while (puVar2 != puVar17);
              goto LAB_00a1c28c;
            }
            iVar19 = 1;
          }
          else {
            puVar2 = puVar17 + (ulong)uVar12 * 2;
            for (; puVar17 != puVar2; puVar17 = puVar17 + 2) {
              if (puVar17 != (undefined8 *)0x0) {
                *puVar17 = 0xfffffffffffffff8;
              }
            }
            for (puVar25 = puVar37; puVar25 != puVar37 + (ulong)uVar13 * 2; puVar25 = puVar25 + 2) {
              uVar21 = *puVar25;
              if ((uVar21 != 0xfffffffffffffff8) && (uVar21 != 0xfffffffffffffff0)) {
                lVar30 = *(long *)(param_1 + 0x130);
                if (*(int *)(param_1 + 0x140) == 0) goto LAB_00a1b8f0;
                uVar12 = *(int *)(param_1 + 0x140) - 1;
                uVar31 = (ulong)(((uint)(uVar21 >> 4) & 0xfffffff ^ (uint)uVar21 >> 9) & uVar12);
                puVar23 = (ulong *)(lVar30 + uVar31 * 0x10);
                uVar24 = *(ulong *)(lVar30 + uVar31 * 0x10);
                if ((uVar21 == uVar24) || (uVar24 == 0xfffffffffffffff8)) {
LAB_00a1c25c:
                  puVar32 = puVar23;
                }
                else {
                  iVar19 = 1;
                  puVar32 = (ulong *)0x0;
                  do {
                    if ((puVar32 == (ulong *)0x0) && (uVar24 == 0xfffffffffffffff0)) {
                      puVar32 = puVar23;
                    }
                    uVar6 = (int)uVar31 + iVar19;
                    iVar19 = iVar19 + 1;
                    uVar31 = (ulong)(uVar6 & uVar12);
                    puVar23 = (ulong *)(lVar30 + uVar31 * 0x10);
                    uVar24 = *(ulong *)(lVar30 + uVar31 * 0x10);
                    if (uVar21 == uVar24) goto LAB_00a1c25c;
                  } while (uVar24 != 0xfffffffffffffff8);
                  if (puVar32 == (ulong *)0x0) goto LAB_00a1c25c;
                }
                *puVar32 = uVar21;
                *(int *)(puVar32 + 1) = (int)puVar25[1];
                *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
              }
            }
            operator_delete(puVar37);
LAB_00a1c28c:
            puVar17 = *(undefined8 **)(param_1 + 0x130);
            uVar12 = *(uint *)(param_1 + 0x140);
            iVar19 = *(int *)(param_1 + 0x138) + 1;
          }
          if (uVar12 == 0) {
LAB_00a1bd10:
            *(int *)(param_1 + 0x138) = iVar19;
                    /* WARNING: Does not return */
            pcVar10 = (code *)SoftwareBreakpoint(1000,0xa1bd20);
            (*pcVar10)();
          }
          uVar21 = (ulong)(uVar12 - 1 & (uVar14 >> 4 ^ uVar14 >> 9));
          puVar37 = puVar17 + uVar21 * 2;
          uVar31 = puVar17[uVar21 * 2];
          if ((uVar26 == uVar31) || (uVar31 == 0xfffffffffffffff8)) goto LAB_00a1bd08;
          iVar29 = 1;
          puVar23 = (ulong *)0x0;
          do {
            if ((puVar23 == (ulong *)0x0) && (uVar31 == 0xfffffffffffffff0)) {
              puVar23 = puVar37;
            }
            uVar13 = (int)uVar21 + iVar29;
            iVar29 = iVar29 + 1;
            uVar21 = (ulong)(uVar13 & uVar12 - 1);
            puVar37 = puVar17 + uVar21 * 2;
            uVar31 = puVar17[uVar21 * 2];
            if (uVar26 == uVar31) goto LAB_00a1bd08;
          } while (uVar31 != 0xfffffffffffffff8);
LAB_00a1c308:
          if (puVar23 == (ulong *)0x0) {
            puVar23 = puVar37;
          }
        }
        else {
          uVar6 = uVar13 - 1;
          uVar12 = (uint)(uVar26 >> 4) & 0xfffffff ^ uVar14 >> 9;
          uVar31 = (ulong)(uVar12 & uVar6);
          puVar25 = puVar37 + uVar31 * 2;
          uVar21 = puVar37[uVar31 * 2];
          if (uVar26 == uVar21) {
LAB_00a1b718:
            if ((uint)puVar25[1] <= local_b4) goto LAB_00a1b584;
            psVar36 = psVar33 + 1;
            if (*psVar33 == 0) {
              psVar36 = (short *)0x0;
            }
            uVar21 = (ulong)(ushort)(*psVar33 + sVar5);
            psVar33 = psVar36;
            local_b4 = (uint)puVar25[1];
            local_c0 = uVar26;
            goto joined_r0x00a1b424;
          }
          if (uVar21 == 0xfffffffffffffff8) {
LAB_00a1b528:
            puVar23 = puVar25;
          }
          else {
            iVar19 = 1;
            puVar23 = (ulong *)0x0;
            do {
              if ((puVar23 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                puVar23 = puVar25;
              }
              uVar1 = (int)uVar31 + iVar19;
              iVar19 = iVar19 + 1;
              uVar31 = (ulong)(uVar1 & uVar6);
              puVar25 = puVar37 + uVar31 * 2;
              uVar21 = puVar37[uVar31 * 2];
              if (uVar26 == uVar21) goto LAB_00a1b718;
            } while (uVar21 != 0xfffffffffffffff8);
            if (puVar23 == (ulong *)0x0) goto LAB_00a1b528;
          }
          iVar19 = *(int *)(param_1 + 0x138) + 1;
          if (uVar13 * 3 <= (uint)(iVar19 * 4)) goto LAB_00a1c194;
          if ((uVar13 - *(int *)(param_1 + 0x13c)) - iVar19 <= uVar13 >> 3) {
            uVar6 = uVar6 | uVar6 >> 1;
            uVar6 = uVar6 | uVar6 >> 2;
            uVar6 = uVar6 | uVar6 >> 4;
            uVar6 = uVar6 | uVar6 >> 8;
            uVar14 = (uVar6 | uVar6 >> 0x10) + 1;
            if (uVar14 < 0x40) {
              uVar14 = 0x40;
            }
            *(uint *)(param_1 + 0x140) = uVar14;
            puVar17 = operator_new((ulong)uVar14 << 4);
            *(undefined4 *)(param_1 + 0x138) = 0;
            *(undefined8 **)(param_1 + 0x130) = puVar17;
            *(undefined4 *)(param_1 + 0x13c) = 0;
            uVar14 = *(uint *)(param_1 + 0x140);
            if (puVar37 == (ulong *)0x0) {
              puVar2 = puVar17 + (ulong)uVar14 * 2;
              if (puVar17 == puVar2) {
                iVar19 = 1;
              }
              else {
                do {
                  if (puVar17 != (undefined8 *)0x0) {
                    *puVar17 = 0xfffffffffffffff8;
                  }
                  puVar17 = puVar17 + 2;
                } while (puVar2 != puVar17);
                puVar17 = *(undefined8 **)(param_1 + 0x130);
                uVar14 = *(uint *)(param_1 + 0x140);
                iVar19 = *(int *)(param_1 + 0x138) + 1;
              }
            }
            else {
              puVar2 = puVar17 + (ulong)uVar14 * 2;
              for (; puVar17 != puVar2; puVar17 = puVar17 + 2) {
                if (puVar17 != (undefined8 *)0x0) {
                  *puVar17 = 0xfffffffffffffff8;
                }
              }
              for (puVar25 = puVar37; puVar25 != puVar37 + (ulong)uVar13 * 2; puVar25 = puVar25 + 2)
              {
                uVar21 = *puVar25;
                if ((uVar21 != 0xfffffffffffffff8) && (uVar21 != 0xfffffffffffffff0)) {
                  lVar30 = *(long *)(param_1 + 0x130);
                  if (*(int *)(param_1 + 0x140) == 0) {
LAB_00a1b8f0:
                    /* WARNING: Does not return */
                    pcVar10 = (code *)SoftwareBreakpoint(1000,0xa1b8fc);
                    uRam0000000000000000 = uVar21;
                    (*pcVar10)();
                  }
                  uVar14 = *(int *)(param_1 + 0x140) - 1;
                  uVar31 = (ulong)(((uint)(uVar21 >> 4) & 0xfffffff ^ (uint)uVar21 >> 9) & uVar14);
                  puVar23 = (ulong *)(lVar30 + uVar31 * 0x10);
                  uVar24 = *(ulong *)(lVar30 + uVar31 * 0x10);
                  if ((uVar21 == uVar24) || (uVar24 == 0xfffffffffffffff8)) {
LAB_00a1bca0:
                    puVar32 = puVar23;
                  }
                  else {
                    iVar19 = 1;
                    puVar32 = (ulong *)0x0;
                    do {
                      if ((puVar32 == (ulong *)0x0) && (uVar24 == 0xfffffffffffffff0)) {
                        puVar32 = puVar23;
                      }
                      uVar6 = (int)uVar31 + iVar19;
                      iVar19 = iVar19 + 1;
                      uVar31 = (ulong)(uVar6 & uVar14);
                      puVar23 = (ulong *)(lVar30 + uVar31 * 0x10);
                      uVar24 = *(ulong *)(lVar30 + uVar31 * 0x10);
                      if (uVar21 == uVar24) goto LAB_00a1bca0;
                    } while (uVar24 != 0xfffffffffffffff8);
                    if (puVar32 == (ulong *)0x0) goto LAB_00a1bca0;
                  }
                  *puVar32 = uVar21;
                  *(int *)(puVar32 + 1) = (int)puVar25[1];
                  *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
                }
              }
              operator_delete(puVar37);
              puVar17 = *(undefined8 **)(param_1 + 0x130);
              uVar14 = *(uint *)(param_1 + 0x140);
              iVar19 = *(int *)(param_1 + 0x138) + 1;
            }
            if (uVar14 == 0) goto LAB_00a1bd10;
            uVar31 = (ulong)(uVar14 - 1 & uVar12);
            puVar37 = puVar17 + uVar31 * 2;
            uVar21 = puVar17[uVar31 * 2];
            if ((uVar26 != uVar21) && (uVar21 != 0xfffffffffffffff8)) {
              iVar29 = 1;
              puVar23 = (ulong *)0x0;
              do {
                if ((puVar23 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
                  puVar23 = puVar37;
                }
                uVar13 = (int)uVar31 + iVar29;
                iVar29 = iVar29 + 1;
                uVar31 = (ulong)(uVar13 & uVar14 - 1);
                puVar37 = puVar17 + uVar31 * 2;
                uVar21 = puVar17[uVar31 * 2];
                if (uVar26 == uVar21) goto LAB_00a1bd08;
              } while (uVar21 != 0xfffffffffffffff8);
              goto LAB_00a1c308;
            }
LAB_00a1bd08:
            puVar23 = puVar37;
          }
        }
        *(int *)(param_1 + 0x138) = iVar19;
        if (*puVar23 != 0xfffffffffffffff8) {
          *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + -1;
        }
        *puVar23 = uVar26;
        *(undefined4 *)(puVar23 + 1) = 0;
        lVar28 = *(long *)(param_1 + 0xe8);
LAB_00a1b584:
        psVar36 = psVar33 + 1;
        if (*psVar33 == 0) {
          psVar36 = (short *)0x0;
        }
        uVar21 = (ulong)(ushort)(*psVar33 + sVar5);
        psVar33 = psVar36;
        goto joined_r0x00a1b424;
      }
      uVar26 = *(ulong *)(*(long *)(param_1 + 0x100) + uVar21 * 8);
      if (uVar26 == 0) goto LAB_00a1b584;
      lVar30 = *(long *)(param_1 + 0xe0);
      if (lVar30 == 0) break;
      psVar36 = (short *)(*(long *)(lVar30 + 0x38) +
                         (ulong)*(uint *)(*(long *)(lVar30 + 8) + uVar21 * 0x18 + 4) * 2);
      while (psVar36 != (short *)0x0) {
        local_80 = (uint)uVar21;
        if (local_8 == 0) {
          puVar27 = local_60 + local_58;
          if (local_60 == puVar27) {
LAB_00a1b4c4:
            if (7 < local_58) {
              do {
                std::
                _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,local_60 + ((ulong)local_58 - 1))
                ;
                local_58 = local_58 - 1;
              } while (local_58 != 0);
              goto LAB_00a1b4f8;
            }
            if (local_54 <= local_58) {
              FUN_00ffe354(&local_60,local_50,0,4);
              puVar27 = local_60 + local_58;
            }
            *puVar27 = local_80;
            local_58 = local_58 + 1;
          }
          else if (local_80 != *local_60) {
            puVar16 = local_60;
            do {
              puVar16 = puVar16 + 1;
              if (puVar27 == puVar16) goto LAB_00a1b4c4;
            } while (local_80 != *puVar16);
          }
        }
        else {
LAB_00a1b4f8:
          std::
          _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,&local_80);
        }
        sVar3 = *psVar36;
        uVar21 = (ulong)(ushort)(sVar3 + (short)uVar21);
        psVar36 = psVar36 + 1;
        if (sVar3 == 0) {
          psVar36 = (short *)0x0;
        }
      }
      uVar13 = *(uint *)(param_1 + 0x140);
      puVar37 = *(ulong **)(param_1 + 0x130);
      uVar14 = (uint)uVar26;
      if (uVar13 == 0) {
LAB_00a1b800:
        uVar12 = uVar13 * 2 - 1;
        uVar12 = uVar12 | uVar12 >> 1;
        uVar12 = uVar12 | uVar12 >> 2;
        uVar12 = uVar12 | uVar12 >> 4;
        uVar12 = uVar12 | uVar12 >> 8;
        uVar12 = (uVar12 | uVar12 >> 0x10) + 1;
        if (uVar12 < 0x40) {
          uVar12 = 0x40;
        }
        *(uint *)(param_1 + 0x140) = uVar12;
        puVar17 = operator_new((ulong)uVar12 << 4);
        *(undefined4 *)(param_1 + 0x138) = 0;
        *(undefined8 **)(param_1 + 0x130) = puVar17;
        *(undefined4 *)(param_1 + 0x13c) = 0;
        uVar12 = *(uint *)(param_1 + 0x140);
        if (puVar37 == (ulong *)0x0) {
          puVar2 = puVar17 + (ulong)uVar12 * 2;
          if (puVar17 == puVar2) {
            iVar19 = 1;
          }
          else {
            do {
              if (puVar17 != (undefined8 *)0x0) {
                *puVar17 = 0xfffffffffffffff8;
              }
              puVar17 = puVar17 + 2;
            } while (puVar2 != puVar17);
            puVar17 = *(undefined8 **)(param_1 + 0x130);
            uVar12 = *(uint *)(param_1 + 0x140);
            iVar19 = *(int *)(param_1 + 0x138) + 1;
          }
        }
        else {
          puVar2 = puVar17 + (ulong)uVar12 * 2;
          for (; puVar25 = puVar37, puVar17 != puVar2; puVar17 = puVar17 + 2) {
            if (puVar17 != (undefined8 *)0x0) {
              *puVar17 = 0xfffffffffffffff8;
            }
          }
          for (; puVar25 != puVar37 + (ulong)uVar13 * 2; puVar25 = puVar25 + 2) {
            uVar21 = *puVar25;
            if ((uVar21 != 0xfffffffffffffff8) && (uVar21 != 0xfffffffffffffff0)) {
              lVar30 = *(long *)(param_1 + 0x130);
              if (*(int *)(param_1 + 0x140) == 0) goto LAB_00a1b8f0;
              uVar12 = *(int *)(param_1 + 0x140) - 1;
              uVar31 = (ulong)(((uint)(uVar21 >> 4) & 0xfffffff ^ (uint)uVar21 >> 9) & uVar12);
              puVar23 = (ulong *)(lVar30 + uVar31 * 0x10);
              uVar24 = *(ulong *)(lVar30 + uVar31 * 0x10);
              if ((uVar21 != uVar24) && (uVar24 != 0xfffffffffffffff8)) {
                iVar19 = 1;
                puVar32 = (ulong *)0x0;
                do {
                  if ((puVar32 == (ulong *)0x0) && (uVar24 == 0xfffffffffffffff0)) {
                    puVar32 = puVar23;
                  }
                  uVar6 = (int)uVar31 + iVar19;
                  iVar19 = iVar19 + 1;
                  uVar31 = (ulong)(uVar6 & uVar12);
                  puVar23 = (ulong *)(lVar30 + uVar31 * 0x10);
                  uVar24 = *(ulong *)(lVar30 + uVar31 * 0x10);
                  if (uVar21 == uVar24) goto LAB_00a1b8ac;
                } while (uVar24 != 0xfffffffffffffff8);
                if (puVar32 != (ulong *)0x0) {
                  puVar23 = puVar32;
                }
              }
LAB_00a1b8ac:
              *puVar23 = uVar21;
              *(int *)(puVar23 + 1) = (int)puVar25[1];
              *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
            }
          }
          operator_delete(puVar37);
          puVar17 = *(undefined8 **)(param_1 + 0x130);
          uVar12 = *(uint *)(param_1 + 0x140);
          iVar19 = *(int *)(param_1 + 0x138) + 1;
        }
        if (uVar12 == 0) {
LAB_00a1b9d0:
          *(int *)(param_1 + 0x138) = iVar19;
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(1000,0xa1b9e0);
          (*pcVar10)();
        }
        uVar21 = (ulong)(uVar12 - 1 & (uVar14 >> 4 ^ uVar14 >> 9));
        puVar23 = puVar17 + uVar21 * 2;
        uVar31 = puVar17[uVar21 * 2];
        if ((uVar26 != uVar31) && (uVar31 != 0xfffffffffffffff8)) {
          iVar29 = 1;
          puVar37 = (ulong *)0x0;
          do {
            if ((puVar37 == (ulong *)0x0) && (uVar31 == 0xfffffffffffffff0)) {
              puVar37 = puVar23;
            }
            uVar13 = (int)uVar21 + iVar29;
            iVar29 = iVar29 + 1;
            uVar21 = (ulong)(uVar13 & uVar12 - 1);
            puVar23 = puVar17 + uVar21 * 2;
            uVar31 = puVar17[uVar21 * 2];
            if (uVar26 == uVar31) goto LAB_00a1b79c;
            puVar25 = puVar23;
          } while (uVar31 != 0xfffffffffffffff8);
LAB_00a1bb80:
          puVar23 = puVar37;
          if (puVar37 == (ulong *)0x0) {
            puVar23 = puVar25;
          }
        }
      }
      else {
        uVar6 = uVar13 - 1;
        uVar12 = (uint)(uVar26 >> 4) & 0xfffffff ^ uVar14 >> 9;
        uVar31 = (ulong)(uVar12 & uVar6);
        puVar25 = puVar37 + uVar31 * 2;
        uVar21 = puVar37[uVar31 * 2];
        if (uVar26 == uVar21) {
LAB_00a1b690:
          lVar28 = *(long *)(param_1 + 0xe8);
          if ((uint)puVar25[1] <= local_cc) goto LAB_00a1b584;
          psVar36 = psVar33 + 1;
          if (*psVar33 == 0) {
            psVar36 = (short *)0x0;
          }
          uVar21 = (ulong)(ushort)(*psVar33 + sVar5);
          psVar33 = psVar36;
          uVar34 = uVar26;
          local_cc = (uint)puVar25[1];
          goto joined_r0x00a1b424;
        }
        if (uVar21 == 0xfffffffffffffff8) {
LAB_00a1b768:
          puVar23 = puVar25;
        }
        else {
          iVar19 = 1;
          puVar23 = (ulong *)0x0;
          do {
            if ((puVar23 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
              puVar23 = puVar25;
            }
            uVar1 = (int)uVar31 + iVar19;
            iVar19 = iVar19 + 1;
            uVar31 = (ulong)(uVar1 & uVar6);
            puVar25 = puVar37 + uVar31 * 2;
            uVar21 = puVar37[uVar31 * 2];
            if (uVar26 == uVar21) goto LAB_00a1b690;
          } while (uVar21 != 0xfffffffffffffff8);
          if (puVar23 == (ulong *)0x0) goto LAB_00a1b768;
        }
        iVar19 = *(int *)(param_1 + 0x138) + 1;
        if (uVar13 * 3 <= (uint)(iVar19 * 4)) goto LAB_00a1b800;
        if ((uVar13 - *(int *)(param_1 + 0x13c)) - iVar19 <= uVar13 >> 3) {
          uVar6 = uVar6 | uVar6 >> 1;
          uVar6 = uVar6 | uVar6 >> 2;
          uVar6 = uVar6 | uVar6 >> 4;
          uVar6 = uVar6 | uVar6 >> 8;
          uVar14 = (uVar6 | uVar6 >> 0x10) + 1;
          if (uVar14 < 0x40) {
            uVar14 = 0x40;
          }
          *(uint *)(param_1 + 0x140) = uVar14;
          puVar17 = operator_new((ulong)uVar14 << 4);
          *(undefined8 **)(param_1 + 0x130) = puVar17;
          if (puVar37 == (ulong *)0x0) {
            uVar13 = *(uint *)(param_1 + 0x140);
            *(undefined4 *)(param_1 + 0x138) = 0;
            *(undefined4 *)(param_1 + 0x13c) = 0;
            puVar2 = puVar17 + (ulong)uVar13 * 2;
            if (puVar17 == puVar2) {
              iVar19 = 1;
            }
            else {
              do {
                if (puVar17 != (undefined8 *)0x0) {
                  *puVar17 = 0xfffffffffffffff8;
                }
                puVar17 = puVar17 + 2;
              } while (puVar2 != puVar17);
              puVar17 = *(undefined8 **)(param_1 + 0x130);
              uVar13 = *(uint *)(param_1 + 0x140);
              iVar19 = *(int *)(param_1 + 0x138) + 1;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x138) = 0;
            *(undefined4 *)(param_1 + 0x13c) = 0;
            puVar2 = puVar17 + (ulong)*(uint *)(param_1 + 0x140) * 2;
            for (; puVar17 != puVar2; puVar17 = puVar17 + 2) {
              if (puVar17 != (undefined8 *)0x0) {
                *puVar17 = 0xfffffffffffffff8;
              }
            }
            uVar9 = uRam0000000000000000;
            for (puVar25 = puVar37; puVar25 != puVar37 + (ulong)uVar13 * 2; puVar25 = puVar25 + 2) {
              uRam0000000000000000 = *puVar25;
              if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
                 (uRam0000000000000000 != 0xfffffffffffffff0)) {
                lVar30 = *(long *)(param_1 + 0x130);
                if (*(int *)(param_1 + 0x140) == 0) {
                    /* WARNING: Does not return */
                  pcVar10 = (code *)SoftwareBreakpoint(1000,0xa1bafc);
                  (*pcVar10)();
                }
                uVar14 = *(int *)(param_1 + 0x140) - 1;
                uVar21 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                                 (uint)uRam0000000000000000 >> 9) & uVar14);
                puVar23 = (ulong *)(lVar30 + uVar21 * 0x10);
                uVar31 = *(ulong *)(lVar30 + uVar21 * 0x10);
                if ((uRam0000000000000000 != uVar31) && (uVar31 != 0xfffffffffffffff8)) {
                  iVar19 = 1;
                  puVar32 = (ulong *)0x0;
                  do {
                    if ((puVar32 == (ulong *)0x0) && (uVar31 == 0xfffffffffffffff0)) {
                      puVar32 = puVar23;
                    }
                    uVar6 = (int)uVar21 + iVar19;
                    iVar19 = iVar19 + 1;
                    uVar21 = (ulong)(uVar6 & uVar14);
                    puVar23 = (ulong *)(lVar30 + uVar21 * 0x10);
                    uVar31 = *(ulong *)(lVar30 + uVar21 * 0x10);
                    if (uRam0000000000000000 == uVar31) goto LAB_00a1baac;
                  } while (uVar31 != 0xfffffffffffffff8);
                  if (puVar32 != (ulong *)0x0) {
                    puVar23 = puVar32;
                  }
                }
LAB_00a1baac:
                *puVar23 = uRam0000000000000000;
                uRam0000000000000000 = uVar9;
                *(int *)(puVar23 + 1) = (int)puVar25[1];
                *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
                uVar9 = uRam0000000000000000;
              }
              uRam0000000000000000 = uVar9;
              uVar9 = uRam0000000000000000;
            }
            uRam0000000000000000 = uVar9;
            operator_delete(puVar37);
            puVar17 = *(undefined8 **)(param_1 + 0x130);
            uVar13 = *(uint *)(param_1 + 0x140);
            iVar19 = *(int *)(param_1 + 0x138) + 1;
          }
          if (uVar13 == 0) goto LAB_00a1b9d0;
          uVar31 = (ulong)(uVar13 - 1 & uVar12);
          puVar23 = puVar17 + uVar31 * 2;
          uVar21 = puVar17[uVar31 * 2];
          if ((uVar26 == uVar21) || (uVar21 == 0xfffffffffffffff8)) goto LAB_00a1b79c;
          iVar29 = 1;
          puVar37 = (ulong *)0x0;
          do {
            if ((puVar37 == (ulong *)0x0) && (uVar21 == 0xfffffffffffffff0)) {
              puVar37 = puVar23;
            }
            uVar14 = (int)uVar31 + iVar29;
            iVar29 = iVar29 + 1;
            uVar31 = (ulong)(uVar14 & uVar13 - 1);
            puVar23 = puVar17 + uVar31 * 2;
            uVar21 = puVar17[uVar31 * 2];
            if (uVar26 == uVar21) goto LAB_00a1b79c;
            puVar25 = puVar23;
          } while (uVar21 != 0xfffffffffffffff8);
          goto LAB_00a1bb80;
        }
      }
LAB_00a1b79c:
      *(int *)(param_1 + 0x138) = iVar19;
      if (*puVar23 != 0xfffffffffffffff8) {
        *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + -1;
      }
      *puVar23 = uVar26;
      *(undefined4 *)(puVar23 + 1) = 0;
      psVar36 = psVar33 + 1;
      lVar28 = *(long *)(param_1 + 0xe8);
      if (*psVar33 == 0) {
        psVar36 = (short *)0x0;
      }
      uVar21 = (ulong)(ushort)(*psVar33 + sVar5);
      psVar33 = psVar36;
    } while( true );
  }
LAB_00a1b658:
                    /* WARNING: Does not return */
  pcVar10 = (code *)SoftwareBreakpoint(1000,0xa1b660);
  (*pcVar10)();
LAB_00a1b59c:
  uVar15 = (ulong)param_2;
  if (*(long *)(*(long *)(param_1 + 0x100) + uVar15 * 8) == 0) {
    FUN_00a5ff9c(*(undefined8 *)(lVar28 + uVar15 * 8),uVar15,*(undefined8 *)(param_1 + 0xe0),1);
    lVar30 = *(long *)(param_1 + 0xe0);
    if (lVar30 == 0) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1000,0xa1c024);
      (*pcVar10)();
    }
    lVar7 = (ulong)*(uint *)(*(long *)(lVar30 + 8) + (ulong)param_2 * 0x18 + 4) * 2;
    psVar33 = (short *)(*(long *)(lVar30 + 0x38) + lVar7 + 2);
    sVar5 = *(short *)(*(long *)(lVar30 + 0x38) + lVar7);
    if (sVar5 == 0) {
      psVar33 = (short *)0x0;
    }
    uVar15 = (ulong)(ushort)((short)param_2 + sVar5);
    while (psVar33 != (short *)0x0) {
      uVar13 = (uint)uVar15;
      if (local_8 == 0) {
        for (puVar27 = local_60; puVar27 != local_60 + local_58; puVar27 = puVar27 + 1) {
          if (uVar13 == *puVar27) {
            bVar11 = local_60 + local_58 != puVar27;
            goto LAB_00a1be78;
          }
        }
      }
      else if (local_20 != (_Rb_tree_node *)0x0) {
        p_Var8 = local_20;
        p_Var22 = (_Rb_tree_node *)local_28;
        do {
          while (p_Var18 = p_Var8, *(uint *)(p_Var18 + 0x20) < uVar13) {
            p_Var8 = *(_Rb_tree_node **)(p_Var18 + 0x18);
            if (*(_Rb_tree_node **)(p_Var18 + 0x18) == (_Rb_tree_node *)0x0) goto LAB_00a1be5c;
          }
          p_Var8 = *(_Rb_tree_node **)(p_Var18 + 0x10);
          p_Var22 = p_Var18;
        } while (*(_Rb_tree_node **)(p_Var18 + 0x10) != (_Rb_tree_node *)0x0);
LAB_00a1be5c:
        if (p_Var22 != (_Rb_tree_node *)local_28) {
          bVar11 = *(uint *)(p_Var22 + 0x20) <= uVar13;
LAB_00a1be78:
          if (bVar11) {
            lVar30 = *(long *)(*(long *)(param_1 + 0xe8) + uVar20 * 8);
            if (lVar30 == *(long *)(*(long *)(param_1 + 0xe8) + uVar15 * 8)) {
              uVar14 = FUN_00a5a740(lVar30,uVar15,0,0,0);
              if ((uVar14 == 0xffffffff) || (*(long *)(lVar30 + 0x28) + (ulong)uVar14 * 0x20 == 0))
              {
                lVar30 = *(long *)(*(long *)(param_1 + 0xe8) + uVar20 * 8);
                goto LAB_00a1be90;
              }
            }
            else {
LAB_00a1be90:
              local_78 = 0;
              local_70 = 0;
              local_68 = 0;
              local_80 = 0x3000000;
              local_7c = uVar13;
              FUN_00a627bc(lVar30,&local_80);
            }
            lVar30 = FUN_00a15458(param_1,uVar15);
            if (lVar30 == 0) {
              FUN_00a5faec(uVar34,uVar15,*(undefined8 *)(param_1 + 0xe0),1);
              lVar30 = *(long *)(param_1 + 0xe0);
              if (lVar30 == 0) goto LAB_00a1b658;
              psVar36 = (short *)(*(long *)(lVar30 + 0x38) +
                                 (ulong)*(uint *)(*(long *)(lVar30 + 8) + uVar15 * 0x18 + 4) * 2);
              uVar21 = uVar15;
              while (psVar36 != (short *)0x0) {
                *(ulong *)(*(long *)(param_1 + 0x100) + uVar21 * 8) = uVar34;
                sVar5 = *psVar36;
                uVar21 = (ulong)(ushort)(sVar5 + (short)uVar21);
                psVar36 = psVar36 + 1;
                if (sVar5 == 0) {
                  psVar36 = (short *)0x0;
                }
              }
            }
            else {
              FUN_00a5faec(lVar30,uVar15,*(undefined8 *)(param_1 + 0xe0),1);
            }
            lVar30 = *(long *)(param_1 + 0xe0);
            if (lVar30 == 0) goto LAB_00a1b658;
            lVar7 = (ulong)*(uint *)(*(long *)(lVar30 + 8) + uVar15 * 0x18 + 4) * 2;
            puVar35 = (ushort *)(*(long *)(lVar30 + 0x38) + lVar7 + 2);
            uVar14 = (uint)*(ushort *)(*(long *)(lVar30 + 0x38) + lVar7);
            if (uVar14 == 0) {
              puVar35 = (ushort *)0x0;
            }
            uVar13 = uVar13 + uVar14 & 0xffff;
            while (puVar35 != (ushort *)0x0) {
              local_80 = uVar13;
              if (local_8 == 0) {
                for (puVar27 = local_60; puVar27 != local_60 + local_58; puVar27 = puVar27 + 1) {
                  if (uVar13 == *puVar27) {
                    __n = (long)(local_60 + local_58) - (long)(puVar27 + 1);
                    if ((long)__n >> 2 != 0) {
                      memmove(puVar27,puVar27 + 1,__n);
                    }
                    local_58 = local_58 - 1;
                    break;
                  }
                }
              }
              else {
                std::
                _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                ::erase(a_Stack_30,&local_80);
              }
              uVar4 = *puVar35;
              uVar13 = uVar4 + uVar13 & 0xffff;
              puVar35 = puVar35 + 1;
              if (uVar4 == 0) {
                puVar35 = (ushort *)0x0;
              }
            }
          }
        }
      }
      sVar5 = *psVar33;
      uVar15 = (ulong)(ushort)(sVar5 + (short)uVar15);
      psVar33 = psVar33 + 1;
      if (sVar5 == 0) {
        psVar33 = (short *)0x0;
      }
    }
  }
  else if ((*(ulong *)(lVar28 + (ulong)param_2 * 8) == uVar34) && (param_3 != uVar34)) {
    if (local_c0 == 0) {
      uVar13 = FUN_00a5a740(uVar34,param_2,0,0,*(undefined8 *)(param_1 + 0xe0));
      if (uVar13 == 0xffffffff) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(1000,0xa1c0d4);
        (*pcVar10)();
      }
      lVar30 = *(long *)(uVar34 + 0x28) + (ulong)uVar13 * 0x20;
      if (((*(byte *)(lVar30 + 3) >> 6 & 1) == 0) || (param_2 == *(uint *)(lVar30 + 4))) {
        FUN_00a5ff9c(uVar34,param_2,*(undefined8 *)(param_1 + 0xe0),1);
      }
      else {
        FUN_00a5ff9c(uVar34,param_2,*(undefined8 *)(param_1 + 0xe0),1);
        uVar13 = FUN_00a5a740(uVar34,param_2,0,0,0);
        if ((uVar13 != 0xffffffff) &&
           (lVar30 = *(long *)(uVar34 + 0x28) + (ulong)uVar13 * 0x20, lVar30 != 0)) {
          *(byte *)(lVar30 + 3) = *(byte *)(lVar30 + 3) | 0x40;
        }
      }
    }
    else {
      local_78 = 0;
      local_70 = 0;
      local_68 = 0;
      local_80 = 0x6000000;
      local_7c = param_2;
      FUN_00a627bc(local_c0,&local_80);
    }
  }
  else {
    FUN_00a5faec(uVar34,param_2,*(undefined8 *)(param_1 + 0xe0),1);
  }
  std::
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  ::_M_erase(a_Stack_30,local_20);
  if (local_60 != local_50) {
    free(local_60);
  }
  return 1;
}

