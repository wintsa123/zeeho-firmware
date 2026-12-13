// 功能：功能未能确认；可见对 std::_Rb_tree_rebalance_for_erase、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_009a7a20
// address: 0x9a7a20
// body: available
// range: 0x9a7a20-0x9a8aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9a8a54 to 0x209260 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009a7a20(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  long lVar2;
  char *pcVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  ushort uVar8;
  uint uVar9;
  code *pcVar10;
  bool bVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined8 *__s;
  ulong *puVar16;
  ulong *puVar17;
  short *psVar18;
  undefined8 *puVar19;
  _Rb_tree_node_base *p_Var20;
  long *plVar21;
  void *pvVar22;
  undefined8 uVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  short *psVar26;
  size_t __size;
  uint uVar27;
  uint uVar28;
  undefined8 *puVar29;
  ulong uVar30;
  uint *puVar31;
  long lVar32;
  ulong uVar33;
  uint *puVar34;
  ulong uVar35;
  long lVar36;
  long lVar37;
  ulong uVar38;
  char *pcVar39;
  ulong uVar40;
  _Rb_tree_node_base *p_Var41;
  undefined8 uVar42;
  ulong *puVar43;
  long lVar44;
  undefined8 *puVar45;
  _Rb_tree_node_base *p_Var46;
  uint uVar47;
  byte bVar49;
  byte bVar50;
  uint uVar48;
  uint uVar51;
  byte bVar53;
  byte bVar54;
  uint uVar52;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  undefined1 auVar61 [16];
  undefined4 local_108;
  long local_d8;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  ulong local_30;
  undefined4 local_28 [2];
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *local_18;
  _Rb_tree_node_base *local_10;
  long local_8;
  
  uVar4 = *(uint *)(param_2 + 0x10);
  uVar9 = uVar4 + 0x3f >> 6;
  __s = malloc((ulong)uVar9 << 3);
  if (__s == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  if (uVar9 != 0) {
    memset(__s,0,(ulong)uVar9 << 3);
  }
  lVar2 = param_1 + 0x140;
  lVar44 = *(long *)(param_1 + 0x148);
  if (lVar44 != lVar2) {
    uVar13 = uVar4 + 0x1f >> 5;
    uVar28 = uVar13 - 2 >> 1;
    uVar1 = (uVar28 - 3 >> 2) + 1;
    uVar14 = uVar1 * 4;
    do {
      puVar43 = (ulong *)(lVar44 + 0x18);
      puVar16 = (ulong *)FUN_00a24624(lVar44);
      if (puVar16 == puVar43) {
LAB_009a7fdc:
        puVar16 = (ulong *)0x0;
      }
      else {
        if (((*(ushort *)((long)puVar16 + 0x36) & 0xc) == 0) ||
           ((*(ushort *)((long)puVar16 + 0x36) & 4) != 0)) {
          if ((*(ulong *)(puVar16[3] + 8) >> 3 & 1) == 0) goto LAB_009a7fdc;
        }
        else {
          cVar12 = FUN_00a59d64(puVar16,8,1);
          if (cVar12 == '\0') goto LAB_009a7fdc;
        }
        local_30 = puVar16[9];
        uVar35 = 0;
        if (local_30 == 0) {
LAB_009a7b88:
          uVar33 = *puVar16;
          while( true ) {
            puVar17 = (ulong *)(uVar33 & 0xfffffffffffffff8);
            if (puVar17 == (ulong *)0x0) {
                    /* WARNING: Does not return */
              pcVar10 = (code *)SoftwareBreakpoint(1000,0x9a7bf0);
              (*pcVar10)();
            }
            uVar33 = *puVar17;
            if ((((uint)uVar33 >> 2 & 1) == 0) &&
               ((*(ushort *)((long)puVar17 + 0x36) >> 2 & 1) != 0)) {
              while (puVar17 = (ulong *)(uVar33 & 0xfffffffffffffff8),
                    (*(ushort *)((long)puVar17 + 0x36) >> 2 & 1) != 0) {
                uVar33 = *puVar17;
              }
            }
            if (puVar17 == puVar43) break;
            if (puVar17[9] != uVar35) goto LAB_009a7bf4;
            uVar33 = *puVar17;
            puVar16 = puVar17;
          }
          puVar16 = *(ulong **)(lVar44 + 0x20);
        }
        else {
          FUN_00ef4498(&local_30,local_30,2);
          uVar35 = puVar16[9];
          if (uVar35 == local_30) goto LAB_009a7b88;
        }
LAB_009a7bf4:
        if (local_30 != 0) {
          FUN_00ef1b74(&local_30);
        }
      }
      puVar17 = *(ulong **)(lVar44 + 0x20);
      if ((puVar17 != puVar16) && (puVar17 != puVar43)) {
        do {
          uVar5 = *(ushort *)((long)puVar17 + 0x36);
          if ((uVar5 & 1) == 0) {
            pcVar39 = (char *)puVar17[5];
            pcVar3 = pcVar39 + (ulong)(uint)puVar17[6] * 0x20;
            for (; pcVar39 != pcVar3; pcVar39 = pcVar39 + 0x20) {
              while (*pcVar39 != '\0') {
                if (*pcVar39 != '\f') goto LAB_009a7d48;
                puVar34 = *(uint **)(pcVar39 + 0x10);
                if (uVar13 < 2) {
                  uVar35 = 0;
                  uVar27 = uVar13;
                }
                else {
                  if (uVar13 - 2 < 6) {
                    uVar47 = 0;
                    puVar31 = puVar34;
                    uVar27 = uVar13;
LAB_009a7ed4:
                    __s[uVar47] = __s[uVar47] | (ulong)~puVar31[1] << 0x20 | (ulong)~*puVar31;
                    if (1 < uVar27 - 2) {
                      __s[uVar47 + 1] =
                           __s[uVar47 + 1] | (ulong)~puVar31[3] << 0x20 | (ulong)~puVar31[2];
                      if (1 < uVar27 - 4) {
                        __s[uVar47 + 2] =
                             __s[uVar47 + 2] | (ulong)~puVar31[5] << 0x20 | (ulong)~puVar31[4];
                      }
                    }
                  }
                  else {
                    uVar27 = 0;
                    puVar19 = __s;
                    puVar31 = puVar34;
                    do {
                      uVar47 = *puVar31;
                      uVar55 = puVar31[1];
                      uVar48 = puVar31[2];
                      uVar56 = puVar31[3];
                      uVar51 = puVar31[4];
                      uVar57 = puVar31[5];
                      uVar52 = puVar31[6];
                      uVar58 = puVar31[7];
                      puVar31 = puVar31 + 8;
                      uVar27 = uVar27 + 1;
                      uVar60 = puVar19[1];
                      uVar59 = *puVar19;
                      uVar42 = puVar19[3];
                      uVar23 = puVar19[2];
                      bVar49 = ~(byte)(uVar48 >> 8);
                      bVar50 = ~(byte)(uVar48 >> 0x10);
                      bVar53 = ~(byte)(uVar52 >> 8);
                      bVar54 = ~(byte)(uVar52 >> 0x10);
                      uVar33 = (ulong)CONCAT16(bVar50,CONCAT15(bVar49,CONCAT14(~(byte)uVar48,
                                                                               CONCAT13(~(byte)(
                                                  uVar47 >> 0x18),
                                                  CONCAT12(~(byte)(uVar47 >> 0x10),
                                                           CONCAT11(~(byte)(uVar47 >> 8),
                                                                    ~(byte)uVar47)))))) & 0xffffffff
                      ;
                      uVar35 = (ulong)CONCAT16(bVar54,CONCAT15(bVar53,CONCAT14(~(byte)uVar52,
                                                                               CONCAT13(~(byte)(
                                                  uVar51 >> 0x18),
                                                  CONCAT12(~(byte)(uVar51 >> 0x10),
                                                           CONCAT11(~(byte)(uVar51 >> 8),
                                                                    ~(byte)uVar51)))))) & 0xffffffff
                      ;
                      puVar19[1] = CONCAT17(~(byte)(uVar56 >> 0x18) | (byte)((ulong)uVar60 >> 0x38),
                                            CONCAT16(~(byte)(uVar56 >> 0x10) |
                                                     (byte)((ulong)uVar60 >> 0x30),
                                                     CONCAT15(~(byte)(uVar56 >> 8) |
                                                              (byte)((ulong)uVar60 >> 0x28),
                                                              CONCAT14(~(byte)uVar56 |
                                                                       (byte)((ulong)uVar60 >> 0x20)
                                                                       ,CONCAT13(~(byte)(uVar48 >>
                                                                                        0x18) |
                                                                                 (byte)((ulong)
                                                  uVar60 >> 0x18),
                                                  CONCAT12(bVar50 | (byte)((ulong)uVar60 >> 0x10),
                                                           CONCAT11(bVar49 | (byte)((ulong)uVar60 >>
                                                                                   8),
                                                                    ~(byte)uVar48 | (byte)uVar60))))
                                                  )));
                      *puVar19 = CONCAT17(~(byte)(uVar55 >> 0x18) | (byte)((ulong)uVar59 >> 0x38),
                                          CONCAT16(~(byte)(uVar55 >> 0x10) |
                                                   (byte)((ulong)uVar59 >> 0x30),
                                                   CONCAT15(~(byte)(uVar55 >> 8) |
                                                            (byte)((ulong)uVar59 >> 0x28),
                                                            CONCAT14(~(byte)uVar55 |
                                                                     (byte)((ulong)uVar59 >> 0x20),
                                                                     CONCAT13((byte)(uVar33 >> 0x18)
                                                                              | (byte)((ulong)uVar59
                                                                                      >> 0x18),
                                                                              CONCAT12((byte)(uVar33
                                                                                             >> 0x10
                                                  ) | (byte)((ulong)uVar59 >> 0x10),
                                                  CONCAT11((byte)(uVar33 >> 8) |
                                                           (byte)((ulong)uVar59 >> 8),
                                                           (byte)uVar33 | (byte)uVar59)))))));
                      puVar19[3] = CONCAT17(~(byte)(uVar58 >> 0x18) | (byte)((ulong)uVar42 >> 0x38),
                                            CONCAT16(~(byte)(uVar58 >> 0x10) |
                                                     (byte)((ulong)uVar42 >> 0x30),
                                                     CONCAT15(~(byte)(uVar58 >> 8) |
                                                              (byte)((ulong)uVar42 >> 0x28),
                                                              CONCAT14(~(byte)uVar58 |
                                                                       (byte)((ulong)uVar42 >> 0x20)
                                                                       ,CONCAT13(~(byte)(uVar52 >>
                                                                                        0x18) |
                                                                                 (byte)((ulong)
                                                  uVar42 >> 0x18),
                                                  CONCAT12(bVar54 | (byte)((ulong)uVar42 >> 0x10),
                                                           CONCAT11(bVar53 | (byte)((ulong)uVar42 >>
                                                                                   8),
                                                                    ~(byte)uVar52 | (byte)uVar42))))
                                                  )));
                      puVar19[2] = CONCAT17(~(byte)(uVar57 >> 0x18) | (byte)((ulong)uVar23 >> 0x38),
                                            CONCAT16(~(byte)(uVar57 >> 0x10) |
                                                     (byte)((ulong)uVar23 >> 0x30),
                                                     CONCAT15(~(byte)(uVar57 >> 8) |
                                                              (byte)((ulong)uVar23 >> 0x28),
                                                              CONCAT14(~(byte)uVar57 |
                                                                       (byte)((ulong)uVar23 >> 0x20)
                                                                       ,CONCAT13((byte)(uVar35 >>
                                                                                       0x18) |
                                                                                 (byte)((ulong)
                                                  uVar23 >> 0x18),
                                                  CONCAT12((byte)(uVar35 >> 0x10) |
                                                           (byte)((ulong)uVar23 >> 0x10),
                                                           CONCAT11((byte)(uVar35 >> 8) |
                                                                    (byte)((ulong)uVar23 >> 8),
                                                                    (byte)uVar35 | (byte)uVar23)))))
                                                  ));
                      puVar19 = puVar19 + 4;
                    } while (uVar27 < uVar1);
                    if (uVar14 != uVar28 + 1) {
                      puVar31 = puVar34 + (ulong)uVar14 * 2;
                      uVar27 = uVar13 + uVar1 * -8;
                      uVar47 = uVar14;
                      goto LAB_009a7ed4;
                    }
                  }
                  uVar35 = (ulong)(uVar28 + 1);
                  puVar34 = puVar34 + ((ulong)uVar28 + 1) * 2;
                  uVar27 = uVar13 & 1;
                }
                if (uVar27 != 0) {
                  __s[uVar35] = __s[uVar35] | (ulong)~*puVar34;
                }
                if ((uVar4 & 0x3f) == 0) goto LAB_009a7d48;
                pcVar39 = pcVar39 + 0x20;
                __s[uVar9 - 1] = __s[uVar9 - 1] & ~(-1L << (uVar4 & 0x3f));
                if (pcVar3 == pcVar39) goto LAB_009a7d54;
              }
              if (((pcVar39[3] & 1U) != 0) && (uVar27 = *(uint *)(pcVar39 + 4), 0 < (int)uVar27)) {
                uVar35 = 0;
                uVar33 = 0;
                lVar37 = *(long *)(param_2 + 8);
                lVar36 = *(long *)(param_2 + 0x38);
                uVar47 = *(uint *)(lVar37 + (ulong)uVar27 * 0x18 + 0x10);
                lVar32 = (ulong)(uVar47 >> 4) * 2;
                psVar26 = (short *)(lVar36 + lVar32);
                uVar30 = (ulong)(ushort)(*(short *)(lVar36 + lVar32) +
                                        (short)uVar27 * ((ushort)uVar47 & 0xf));
                do {
                  psVar26 = psVar26 + 1;
                  if (psVar26 == (short *)0x0) goto LAB_009a7e24;
                  uVar8 = *(ushort *)(*(long *)(param_2 + 0x30) + uVar30 * 4);
                  uVar6 = *(ushort *)(*(long *)(param_2 + 0x30) + uVar30 * 4 + 2);
                  uVar33 = (ulong)uVar6;
                  if (uVar8 != 0) {
                    psVar18 = (short *)(lVar36 + (ulong)*(uint *)(lVar37 + (ulong)(uint)uVar8 * 0x18
                                                                 + 8) * 2);
                    uVar35 = (ulong)uVar8;
                    if (psVar18 != (short *)0x0) goto LAB_009a7cd0;
                    if (uVar6 != 0) {
                      psVar18 = (short *)(lVar36 + (ulong)*(uint *)(lVar37 + (ulong)(uint)uVar6 *
                                                                             0x18 + 8) * 2);
                      if (psVar18 != (short *)0x0) goto LAB_009a7dd8;
                      uVar35 = uVar33;
                    }
                    uVar33 = 0;
                  }
                  uVar30 = (ulong)(ushort)(*psVar26 + (short)uVar30);
                } while (*psVar26 != 0);
                psVar26 = (short *)0x0;
LAB_009a7e24:
                psVar18 = (short *)0x0;
LAB_009a7cd0:
                if (psVar26 != (short *)0x0) {
                  do {
                    sVar7 = *psVar18;
                    psVar18 = psVar18 + 1;
                    __s[uVar35 >> 6] = __s[uVar35 >> 6] | 1L << ((uint)uVar35 & 0x3f);
                    uVar35 = (ulong)(ushort)(sVar7 + (short)uVar35);
                    if (sVar7 != 0) {
                      if (psVar18 == (short *)0x0) {
                        if ((int)uVar33 == 0) goto LAB_009a7d04;
LAB_009a7dc4:
                        psVar18 = (short *)(lVar36 + (ulong)*(uint *)(lVar37 + uVar33 * 0x18 + 8) *
                                                     2);
LAB_009a7dd8:
                        uVar35 = uVar33;
                        uVar33 = 0;
                      }
                      goto LAB_009a7cd0;
                    }
                    if ((int)uVar33 != 0) goto LAB_009a7dc4;
LAB_009a7d04:
                    uVar30 = (ulong)(ushort)(*psVar26 + (short)uVar30);
                    if (*psVar26 == 0) {
                      psVar18 = (short *)0x0;
                      psVar26 = (short *)0x0;
                      goto LAB_009a7cd0;
                    }
                    psVar26 = psVar26 + 1;
                    psVar18 = (short *)0x0;
                    if (psVar26 == (short *)0x0) goto LAB_009a7cd0;
                    uVar35 = (ulong)*(ushort *)(*(long *)(param_2 + 0x30) + uVar30 * 4);
                    uVar33 = (ulong)*(ushort *)(*(long *)(param_2 + 0x30) + uVar30 * 4 + 2);
                    psVar18 = (short *)(lVar36 + (ulong)*(uint *)(lVar37 + uVar35 * 0x18 + 8) * 2);
                    if (psVar26 == (short *)0x0) break;
                  } while( true );
                }
              }
LAB_009a7d48:
            }
          }
LAB_009a7d54:
          if (((uint)*puVar17 >> 2 & 1) == 0) {
            while ((uVar5 >> 3 & 1) != 0) {
              puVar17 = (ulong *)puVar17[1];
              uVar5 = *(ushort *)((long)puVar17 + 0x36);
            }
          }
          puVar17 = (ulong *)puVar17[1];
        } while ((puVar43 != puVar17) && (puVar16 != puVar17));
      }
      lVar44 = *(long *)(lVar44 + 8);
    } while (lVar2 != lVar44);
  }
  pcVar10 = *(code **)(**(long **)(param_1 + 0x10) + 0x38);
  if (pcVar10 == (code *)&LAB_005c4100) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(1000,0x9a7dbc);
    (*pcVar10)();
  }
  lVar44 = (*pcVar10)();
  uVar9 = *(uint *)(lVar44 + 0x68);
  local_18 = (_Rb_tree_node_base *)local_28;
  local_d8 = *(long *)(param_1 + 0x148);
  local_28[0] = 0;
  local_20 = (_Rb_tree_node_base *)0x0;
  local_8 = 0;
  local_10 = local_18;
  if (local_d8 != lVar2) {
    uVar35 = 0xffffffffffffffff >> (~(uVar4 - 1) & 0x3f);
    uVar1 = uVar4 - 1 >> 6;
    do {
      puVar45 = *(undefined8 **)(local_d8 + 0x20);
      puVar19 = (undefined8 *)(local_d8 + 0x18);
      if (puVar19 != puVar45) {
        do {
          if ((ushort)(*(short *)puVar45[3] - 0xcU) < 2) {
            if (*(short *)puVar45[3] == 0xc) {
              uVar42 = 0;
              uVar23 = FUN_00a5a3d4(puVar45);
              lVar44 = FUN_00eb16b4(puVar45 + 9);
              if (*(int *)(lVar44 + 8) == 2) {
                uVar42 = *(undefined8 *)(lVar44 + -8);
              }
              uVar14 = FUN_009a59a4(param_3,uVar23,uVar42);
              if (uVar14 != 0) {
                local_60 = uVar23;
                local_58 = uVar42;
                p_Var20 = local_20;
                p_Var41 = (_Rb_tree_node_base *)local_28;
                p_Var46 = (_Rb_tree_node_base *)local_28;
                if (local_20 != (_Rb_tree_node_base *)0x0) {
                  do {
                    while (p_Var41 = p_Var20, *(uint *)(p_Var41 + 0x20) < uVar14) {
                      p_Var20 = *(_Rb_tree_node_base **)(p_Var41 + 0x18);
                      if (*(_Rb_tree_node_base **)(p_Var41 + 0x18) == (_Rb_tree_node_base *)0x0)
                      goto LAB_009a87f8;
                    }
                    p_Var20 = *(_Rb_tree_node_base **)(p_Var41 + 0x10);
                    p_Var46 = p_Var41;
                  } while (*(_Rb_tree_node_base **)(p_Var41 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_009a87f8:
                  p_Var41 = p_Var46;
                  if ((p_Var46 != (_Rb_tree_node_base *)local_28) &&
                     (p_Var41 = (_Rb_tree_node_base *)local_28, *(uint *)(p_Var46 + 0x20) <= uVar14)
                     ) {
                    p_Var41 = p_Var46;
                  }
                }
                uVar14 = *(uint *)(p_Var41 + 0x30);
                lVar44 = *(long *)(p_Var41 + 0x28) + (ulong)uVar14 * 0x10;
                puVar24 = (undefined8 *)FUN_009a6bf0(*(long *)(p_Var41 + 0x28),lVar44,&local_60,0);
                lVar44 = lVar44 - (long)(puVar24 + 2);
                if (0xf < lVar44) {
                  puVar25 = puVar24;
                  puVar29 = puVar24 + 2;
                  while( true ) {
                    *puVar25 = puVar25[2];
                    puVar25[1] = puVar25[3];
                    if (puVar29 == (undefined8 *)((long)puVar24 + lVar44)) break;
                    puVar25 = puVar29;
                    puVar29 = puVar29 + 2;
                  }
                  uVar14 = *(uint *)(p_Var41 + 0x30);
                }
                *(uint *)(p_Var41 + 0x30) = uVar14 - 1;
                if (uVar14 - 1 == 0) {
                  pvVar22 = (void *)std::_Rb_tree_rebalance_for_erase
                                              (p_Var41,(_Rb_tree_node_base *)local_28);
                  if (*(void **)((long)pvVar22 + 0x28) != (void *)((long)pvVar22 + 0x38)) {
                    free(*(void **)((long)pvVar22 + 0x28));
                  }
                  operator_delete(pvVar22);
                  local_8 = local_8 + -1;
                }
              }
              local_50 = uVar23;
              local_48 = uVar42;
              plVar21 = (long *)FUN_009a70c0(param_3,&local_50);
              uVar33 = (ulong)*(uint *)(plVar21 + 1);
              if ((*(uint *)(plVar21 + 1) == 0) ||
                 (lVar44 = *plVar21 + uVar33 * 0x10, *(long *)(lVar44 + -8) != 0)) {
LAB_009a8674:
                if (*(uint *)((long)plVar21 + 0xc) <= (uint)uVar33) {
                  FUN_009a5ac4(plVar21,0);
                  uVar33 = (ulong)*(uint *)(plVar21 + 1);
                }
                iVar15 = (int)uVar33;
                lVar44 = *plVar21 + uVar33 * 0x10;
                if (lVar44 != 0) {
                  *(undefined8 **)(*plVar21 + uVar33 * 0x10) = puVar45;
                  *(undefined8 *)(lVar44 + 8) = 0;
                  iVar15 = (int)plVar21[1];
                }
                *(int *)(plVar21 + 1) = iVar15 + 1;
              }
              else {
                cVar12 = FUN_00a59df0(*(undefined8 *)(lVar44 + -0x10),puVar45);
                if (cVar12 == '\0') {
                  uVar33 = (ulong)*(uint *)(plVar21 + 1);
                  goto LAB_009a8674;
                }
              }
              if ((*(char *)puVar45[5] == '\0') &&
                 (uVar14 = *(uint *)((char *)puVar45[5] + 4), uVar14 != 0)) {
                p_Var41 = (_Rb_tree_node_base *)local_28;
                p_Var20 = local_20;
                if (local_20 == (_Rb_tree_node_base *)0x0) {
LAB_009a86f8:
                  p_Var20 = operator_new(0x48);
                  *(uint *)(p_Var20 + 0x20) = uVar14;
                  *(_Rb_tree_node_base **)(p_Var20 + 0x28) = p_Var20 + 0x38;
                  *(undefined4 *)(p_Var20 + 0x30) = 0;
                  *(undefined4 *)(p_Var20 + 0x34) = 1;
                  auVar61 = FUN_009a5ff8(&local_30,p_Var41,p_Var20 + 0x20);
                  p_Var46 = auVar61._8_8_;
                  p_Var41 = auVar61._0_8_;
                  if (p_Var46 == (_Rb_tree_node_base *)0x0) {
                    if (p_Var20 + 0x38 != *(_Rb_tree_node_base **)(p_Var20 + 0x28)) {
                      free(*(_Rb_tree_node_base **)(p_Var20 + 0x28));
                    }
                    operator_delete(p_Var20);
                  }
                  else {
                    if ((p_Var41 == (_Rb_tree_node_base *)0x0) &&
                       ((_Rb_tree_node_base *)local_28 != p_Var46)) {
                      bVar11 = *(uint *)(p_Var20 + 0x20) < *(uint *)(p_Var46 + 0x20);
                    }
                    else {
                      bVar11 = true;
                    }
                    std::_Rb_tree_insert_and_rebalance
                              (bVar11,p_Var20,p_Var46,(_Rb_tree_node_base *)local_28);
                    local_8 = local_8 + 1;
                    p_Var41 = p_Var20;
                  }
                }
                else {
                  do {
                    while (p_Var46 = p_Var20, *(uint *)(p_Var46 + 0x20) < uVar14) {
                      p_Var20 = *(_Rb_tree_node_base **)(p_Var46 + 0x18);
                      if (*(_Rb_tree_node_base **)(p_Var46 + 0x18) == (_Rb_tree_node_base *)0x0)
                      goto LAB_009a86e0;
                    }
                    p_Var20 = *(_Rb_tree_node_base **)(p_Var46 + 0x10);
                    p_Var41 = p_Var46;
                  } while (*(_Rb_tree_node_base **)(p_Var46 + 0x10) != (_Rb_tree_node_base *)0x0);
LAB_009a86e0:
                  if ((p_Var41 == (_Rb_tree_node_base *)local_28) ||
                     (uVar14 < *(uint *)(p_Var41 + 0x20))) goto LAB_009a86f8;
                }
                uVar14 = *(uint *)(p_Var41 + 0x30);
                if (uVar14 < *(uint *)(p_Var41 + 0x34)) {
                  puVar24 = *(undefined8 **)(p_Var41 + 0x28);
                }
                else {
                  uVar33 = (ulong)*(uint *)(p_Var41 + 0x34) + 2;
                  uVar30 = uVar33 | uVar33 >> 1;
                  uVar30 = uVar30 | uVar30 >> 2;
                  uVar30 = uVar30 | uVar30 >> 4;
                  uVar30 = uVar30 | uVar30 >> 8;
                  uVar33 = (uVar30 | uVar30 >> 0x10 | uVar33 >> 0x20) + 1;
                  if (uVar33 < 0x100000000) {
                    __size = uVar33 * 0x10;
                    local_108 = (undefined4)uVar33;
                  }
                  else {
                    local_108 = 0xffffffff;
                    __size = 0xffffffff0;
                  }
                  puVar24 = malloc(__size);
                  if (puVar24 == (undefined8 *)0x0) {
                    FUN_00fec3b8("Allocation failed",1);
                    uVar14 = *(uint *)(p_Var41 + 0x30);
                  }
                  p_Var20 = *(_Rb_tree_node_base **)(p_Var41 + 0x28);
                  p_Var46 = p_Var20 + (ulong)uVar14 * 0x10;
                  if (p_Var20 != p_Var46) {
                    puVar25 = puVar24;
                    do {
                      if (puVar25 != (undefined8 *)0x0) {
                        uVar59 = *(undefined8 *)(p_Var20 + 8);
                        *puVar25 = *(undefined8 *)p_Var20;
                        puVar25[1] = uVar59;
                      }
                      p_Var20 = p_Var20 + 0x10;
                      puVar25 = puVar25 + 2;
                    } while (p_Var46 != p_Var20);
                    p_Var20 = *(_Rb_tree_node_base **)(p_Var41 + 0x28);
                  }
                  if (p_Var20 != p_Var41 + 0x38) {
                    free(p_Var20);
                  }
                  *(undefined8 **)(p_Var41 + 0x28) = puVar24;
                  *(undefined4 *)(p_Var41 + 0x34) = local_108;
                  uVar14 = *(uint *)(p_Var41 + 0x30);
                }
                if (puVar24 + (ulong)uVar14 * 2 != (undefined8 *)0x0) {
                  puVar24[(ulong)uVar14 * 2] = uVar23;
                  (puVar24 + (ulong)uVar14 * 2)[1] = uVar42;
                  uVar14 = *(uint *)(p_Var41 + 0x30);
                }
                *(uint *)(p_Var41 + 0x30) = uVar14 + 1;
              }
            }
            else {
              uVar23 = FUN_00a5a3c8(puVar45);
              lVar44 = FUN_00eb16b4(puVar45 + 9);
              local_68 = 0;
              if (*(int *)(lVar44 + 8) == 2) {
                local_68 = *(undefined8 *)(lVar44 + -8);
              }
              local_70 = uVar23;
              puVar24 = (undefined8 *)FUN_009a63e4(param_4,&local_70);
              *puVar24 = puVar45;
            }
          }
          else {
            pcVar39 = (char *)puVar45[5];
            pcVar3 = pcVar39 + (ulong)*(uint *)(puVar45 + 6) * 0x20;
            if (pcVar39 != pcVar3) {
              do {
                if (*pcVar39 == '\0') {
                  if (((pcVar39[3] & 1U) != 0) && (uVar14 = *(uint *)(pcVar39 + 4), uVar14 != 0)) {
                    if (((*(ushort *)((long)puVar45 + 0x36) & 0xc) == 0) ||
                       ((*(ushort *)((long)puVar45 + 0x36) & 4) != 0)) {
                      uVar13 = (uint)(*(ulong *)(puVar45[3] + 8) >> 5) & 1;
                    }
                    else {
                      uVar13 = FUN_00a59d64(puVar45,0x20,1);
                      uVar13 = uVar13 & 0xff;
                      uVar14 = *(uint *)(pcVar39 + 4);
                    }
                    if ((uVar13 == 0) || (uVar9 != uVar14)) {
                      if (-1 < (int)uVar14) {
                        uVar33 = 0;
                        uVar30 = 0;
                        lVar36 = *(long *)(param_2 + 8);
                        lVar32 = *(long *)(param_2 + 0x38);
                        uVar13 = *(uint *)(lVar36 + (ulong)uVar14 * 0x18 + 0x10);
                        lVar44 = (ulong)(uVar13 >> 4) * 2;
                        psVar26 = (short *)(lVar32 + lVar44 + 2);
                        uVar38 = (ulong)(ushort)(*(short *)(lVar32 + lVar44) +
                                                (short)uVar14 * ((ushort)uVar13 & 0xf));
                        do {
                          do {
                            while( true ) {
                              if (psVar26 == (short *)0x0) {
                                psVar18 = (short *)0x0;
                                goto LAB_009a81b8;
                              }
                              uVar6 = *(ushort *)(*(long *)(param_2 + 0x30) + uVar38 * 4);
                              uVar5 = *(ushort *)(*(long *)(param_2 + 0x30) + uVar38 * 4 + 2);
                              uVar30 = (ulong)uVar5;
                              if (uVar6 != 0) break;
LAB_009a88f4:
                              sVar7 = *psVar26;
                              uVar38 = (ulong)(ushort)(sVar7 + (short)uVar38);
                              psVar26 = psVar26 + 1;
                              if (sVar7 == 0) goto LAB_009a8904;
                            }
                            psVar18 = (short *)(lVar32 + (ulong)*(uint *)(lVar36 + (ulong)(uint)
                                                  uVar6 * 0x18 + 8) * 2);
                            uVar33 = (ulong)uVar6;
                            if (psVar18 != (short *)0x0) goto LAB_009a81b8;
                            if (uVar5 == 0) goto LAB_009a88f4;
                            psVar18 = (short *)(lVar32 + (ulong)*(uint *)(lVar36 + uVar30 * 0x18 + 8
                                                                         ) * 2);
                            uVar33 = uVar30;
                            if (psVar18 != (short *)0x0) {
                              uVar30 = 0;
                              goto LAB_009a81b8;
                            }
                            sVar7 = *psVar26;
                            uVar30 = 0;
                            uVar38 = (ulong)(ushort)(sVar7 + (short)uVar38);
                            psVar26 = psVar26 + 1;
                          } while (sVar7 != 0);
LAB_009a8904:
                          psVar26 = (short *)0x0;
                        } while( true );
                      }
                      FUN_009a7924(&local_30,(ulong)uVar14,param_3,puVar45);
                    }
                  }
                }
                else if ((*pcVar39 == '\f') && (uVar14 = 0, uVar4 != 0)) {
                  do {
                    uVar33 = __s[uVar14] & uVar35;
                    if (uVar1 != uVar14) {
                      uVar33 = __s[uVar14];
                    }
                    if (uVar33 != 0) {
                      uVar33 = (uVar33 & 0xaaaaaaaaaaaaaaaa) >> 1 |
                               (uVar33 & 0x5555555555555555) << 1;
                      uVar33 = (uVar33 & 0xcccccccccccccccc) >> 2 |
                               (uVar33 & 0x3333333333333333) << 2;
                      uVar33 = (uVar33 & 0xf0f0f0f0f0f0f0f0) >> 4 |
                               (uVar33 & 0xf0f0f0f0f0f0f0f) << 4;
                      uVar33 = (uVar33 & 0xff00ff00ff00ff00) >> 8 | (uVar33 & 0xff00ff00ff00ff) << 8
                      ;
                      uVar33 = (uVar33 & 0xffff0000ffff0000) >> 0x10 |
                               (uVar33 & 0xffff0000ffff) << 0x10;
                      uVar14 = (int)LZCOUNT(uVar33 >> 0x20 | uVar33 << 0x20) + uVar14 * 0x40;
                      if (uVar14 != 0xffffffff) goto LAB_009a8470;
                      break;
                    }
                    uVar14 = uVar14 + 1;
                  } while (uVar14 <= uVar1);
                }
LAB_009a81f8:
                pcVar39 = pcVar39 + 0x20;
              } while (pcVar3 != pcVar39);
            }
          }
          if (((uint)*puVar45 >> 2 & 1) == 0) {
            while ((*(ushort *)((long)puVar45 + 0x36) >> 3 & 1) != 0) {
              puVar45 = (undefined8 *)puVar45[1];
            }
          }
          puVar45 = (undefined8 *)puVar45[1];
        } while (puVar19 != puVar45);
      }
      if (((puVar19 != (undefined8 *)(*(ulong *)(local_d8 + 0x18) & 0xfffffffffffffff8)) &&
          (local_d8 != *(long *)(param_1 + 0x140))) && (local_18 != (_Rb_tree_node_base *)local_28))
      {
        p_Var41 = local_18;
        do {
          p_Var20 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var41);
          uVar14 = *(uint *)(p_Var41 + 0x20);
          if (((int)uVar14 < 0) || ((1L << (uVar14 & 0x3f) & __s[uVar14 >> 6]) != 0)) {
            puVar43 = (ulong *)(*(ulong *)(local_d8 + 0x18) & 0xfffffffffffffff8);
            if ((puVar43 == (ulong *)0x0) || (((uint)*puVar43 >> 2 & 1) == 0)) {
              while ((*(ushort *)((long)puVar43 + 0x36) >> 2 & 1) != 0) {
                puVar43 = (ulong *)(*puVar43 & 0xfffffffffffffff8);
              }
            }
            puVar45 = *(undefined8 **)(p_Var41 + 0x28);
            puVar19 = puVar45 + (ulong)*(uint *)(p_Var41 + 0x30) * 2;
            for (; puVar45 != puVar19; puVar45 = puVar45 + 2) {
              local_40 = *puVar45;
              uStack_38 = puVar45[1];
              plVar21 = (long *)FUN_009a70c0(param_3,&local_40);
              *(ulong **)(*plVar21 + (ulong)*(uint *)(plVar21 + 1) * 0x10 + -8) = puVar43;
            }
            pvVar22 = (void *)std::_Rb_tree_rebalance_for_erase
                                        (p_Var41,(_Rb_tree_node_base *)local_28);
            if (*(void **)((long)pvVar22 + 0x28) != (void *)((long)pvVar22 + 0x38)) {
              free(*(void **)((long)pvVar22 + 0x28));
            }
            operator_delete(pvVar22);
            local_8 = local_8 + -1;
          }
          p_Var41 = p_Var20;
        } while (p_Var20 != (_Rb_tree_node_base *)local_28);
      }
      local_d8 = *(long *)(local_d8 + 8);
    } while (local_d8 != lVar2);
  }
  FUN_009a5bd4(&local_30,local_20);
  free(__s);
  return;
LAB_009a81b8:
  uVar40 = uVar30;
  if (psVar26 != (short *)0x0) {
    if ((1L << ((uint)uVar33 & 0x3f) & __s[uVar33 >> 6]) != 0) {
      FUN_009a7924(&local_30,uVar33,param_3,puVar45);
    }
    sVar7 = *psVar18;
    if (sVar7 != 0) goto LAB_009a8394;
    if ((int)uVar40 != 0) goto LAB_009a83a0;
    goto LAB_009a81e8;
  }
  goto LAB_009a81f8;
LAB_009a8394:
  psVar18 = psVar18 + 1;
  uVar30 = uVar40;
  uVar33 = (ulong)(ushort)(sVar7 + (short)uVar33);
  if (psVar18 == (short *)0x0) {
    if ((int)uVar40 == 0) {
LAB_009a81e8:
      uVar38 = (ulong)(ushort)(*psVar26 + (short)uVar38);
      if ((*psVar26 == 0) || (psVar26 = psVar26 + 1, psVar26 == (short *)0x0)) goto LAB_009a81f8;
      uVar33 = (ulong)*(ushort *)(*(long *)(param_2 + 0x30) + uVar38 * 4);
      psVar18 = (short *)(*(long *)(param_2 + 0x38) +
                         (ulong)*(uint *)(*(long *)(param_2 + 8) + uVar33 * 0x18 + 8) * 2);
      uVar30 = (ulong)*(ushort *)(*(long *)(param_2 + 0x30) + uVar38 * 4 + 2);
    }
    else {
LAB_009a83a0:
      psVar18 = (short *)(*(long *)(param_2 + 0x38) +
                         (ulong)*(uint *)(*(long *)(param_2 + 8) + uVar40 * 0x18 + 8) * 2);
      uVar30 = 0;
      uVar33 = uVar40;
    }
  }
  goto LAB_009a81b8;
LAB_009a8470:
  if (((uVar9 != uVar14) && (0 < (int)uVar14)) &&
     ((*(uint *)(*(long *)(pcVar39 + 0x10) + (ulong)(uVar14 >> 5) * 4) >> (ulong)(uVar14 & 0x1f) & 1
      ) == 0)) {
    FUN_009a7924(&local_30,uVar14,param_3,puVar45);
  }
  uVar14 = uVar14 + 1;
  if ((uVar4 == uVar14) || (uVar13 = uVar14 >> 6, uVar1 < uVar13)) goto LAB_009a81f8;
  uVar33 = ~(0xffffffffffffffffU >> ((ulong)(0x40 - (uVar14 & 0x3f)) & 0x3f));
  uVar28 = uVar13;
  if ((uVar14 & 0x3f) == 0) {
    uVar33 = 0xffffffffffffffff;
  }
  while( true ) {
    uVar30 = __s[uVar28] & uVar33;
    if (uVar13 != uVar28) {
      uVar30 = __s[uVar28];
    }
    uVar38 = uVar30 & uVar35;
    if (uVar28 != uVar1) {
      uVar38 = uVar30;
    }
    if (uVar38 != 0) break;
    uVar28 = uVar28 + 1;
    if (uVar1 < uVar28) goto LAB_009a81f8;
  }
  uVar33 = (uVar38 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar38 & 0x5555555555555555) << 1;
  uVar33 = (uVar33 & 0xcccccccccccccccc) >> 2 | (uVar33 & 0x3333333333333333) << 2;
  uVar33 = (uVar33 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar33 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar33 = (uVar33 & 0xff00ff00ff00ff00) >> 8 | (uVar33 & 0xff00ff00ff00ff) << 8;
  uVar33 = (uVar33 & 0xffff0000ffff0000) >> 0x10 | (uVar33 & 0xffff0000ffff) << 0x10;
  uVar14 = (int)LZCOUNT(uVar33 >> 0x20 | uVar33 << 0x20) + uVar28 * 0x40;
  if (uVar14 == 0xffffffff) goto LAB_009a81f8;
  goto LAB_009a8470;
}

