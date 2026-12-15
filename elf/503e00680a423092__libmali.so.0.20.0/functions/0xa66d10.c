// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_00a66d10
// address: 0xa66d10
// body: available
// range: 0xa66d10-0xa6831f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa67514 to 0x209260 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00a66d10(long param_1)

{
  char *pcVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  size_t __size;
  _Rb_tree_node *p_Var8;
  bool bVar9;
  bool bVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  void *__s;
  undefined8 *__s_00;
  ulong uVar17;
  ushort *puVar18;
  short *psVar19;
  _Rb_tree_node *p_Var20;
  void *__s_01;
  int *piVar21;
  undefined8 *puVar22;
  ulong *puVar23;
  ulong *puVar24;
  ulong *puVar25;
  uint *puVar26;
  long lVar27;
  ulong uVar28;
  _Rb_tree_node *p_Var29;
  long lVar30;
  code *pcVar31;
  int *piVar32;
  char *pcVar33;
  short *psVar34;
  uint *puVar35;
  undefined8 *puVar36;
  ulong uVar37;
  long lVar38;
  long lVar39;
  long *plVar40;
  ulong uVar41;
  long *plVar42;
  ushort *puVar43;
  undefined8 *puVar44;
  uint uVar45;
  uint uVar46;
  byte bVar48;
  byte bVar49;
  uint uVar47;
  uint uVar50;
  byte bVar52;
  byte bVar53;
  uint uVar51;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  uint uVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  uint local_3d0;
  ulong *local_3a0;
  int local_314;
  undefined8 local_310;
  uint local_308;
  int iStack_304;
  char local_300;
  ushort local_2f8;
  short *local_2f0;
  ushort local_2e8;
  ushort local_2e6;
  ushort local_2e0;
  short *local_2d8;
  int *local_2d0;
  uint local_2c8;
  uint local_2c4;
  int local_2c0 [32];
  _Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> a_Stack_240 [8];
  undefined4 local_238 [2];
  _Rb_tree_node *local_230;
  undefined4 *local_228;
  undefined4 *local_220;
  long local_218;
  undefined8 *local_210;
  uint local_208;
  uint local_204;
  undefined8 local_200 [64];
  
  lVar16 = FUN_00a64b18();
  if (lVar16 == 0) {
    return;
  }
  uVar13 = *(uint *)(*(long *)(param_1 + 0x80) + 0x10);
  uVar5 = uVar13 + 0x3f >> 6;
  __size = (ulong)uVar5 << 3;
  __s = malloc(__size);
  if (__s == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  if (uVar5 == 0) {
    __s_00 = malloc(0);
    if (__s_00 == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
  }
  else {
    memset(__s,0,__size);
    __s_00 = malloc(__size);
    if (__s_00 == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    memset(__s_00,0,__size);
  }
  local_238[0] = 0;
  local_230 = (_Rb_tree_node *)0x0;
  local_218 = 0;
  local_228 = local_238;
  local_3a0 = *(ulong **)(*(long *)(param_1 + 0x1d8) + 0x20);
  puVar25 = *(ulong **)(*(long *)(param_1 + 0x1d8) + 0x28);
  local_210 = local_200;
  local_2d0 = local_2c0;
  local_208 = 0;
  local_204 = 0x20;
  local_2c8 = 0;
  local_2c4 = 0x20;
  local_220 = local_228;
  if (local_3a0 != puVar25) {
    uVar6 = uVar13 + 0x1f >> 5;
    uVar7 = uVar6 - 2 >> 1;
    uVar15 = (uVar7 - 3 >> 2) + 1;
    uVar45 = uVar15 * 4;
    do {
      lVar27 = *(long *)(*(long *)(param_1 + 0x1c0) + 0x70);
      uVar41 = *local_3a0;
      iVar14 = *(int *)(*(long *)(param_1 + 0x1c0) + 0x80);
      if (iVar14 == 0) {
LAB_00a66f08:
        puVar18 = (ushort *)FUN_00a256f0(uVar41);
        puVar43 = *(ushort **)(uVar41 + 0xa0);
        if (puVar43 != puVar18) {
          lVar27 = *(long *)(param_1 + 0x80);
          do {
            if (lVar27 == 0) {
                    /* WARNING: Does not return */
              pcVar31 = (code *)SoftwareBreakpoint(1000,0xa67838);
              (*pcVar31)();
            }
            uVar17 = 0;
            uVar37 = 0;
            lVar39 = *(long *)(lVar27 + 8);
            lVar38 = *(long *)(lVar27 + 0x38);
            uVar12 = *(uint *)(lVar39 + (ulong)*puVar18 * 0x18 + 0x10);
            lVar30 = (ulong)(uVar12 >> 4) * 2;
            psVar34 = (short *)(lVar38 + lVar30);
            uVar28 = (ulong)(ushort)(*(short *)(lVar38 + lVar30) + *puVar18 * ((ushort)uVar12 & 0xf)
                                    );
            do {
              psVar34 = psVar34 + 1;
              if (psVar34 == (short *)0x0) goto LAB_00a67580;
              uVar4 = *(ushort *)(*(long *)(lVar27 + 0x30) + uVar28 * 4);
              uVar2 = *(ushort *)(*(long *)(lVar27 + 0x30) + uVar28 * 4 + 2);
              uVar37 = (ulong)uVar2;
              if (uVar4 != 0) {
                psVar19 = (short *)(lVar38 + (ulong)*(uint *)(lVar39 + (ulong)(uint)uVar4 * 0x18 + 8
                                                             ) * 2);
                uVar17 = (ulong)uVar4;
                if (psVar19 != (short *)0x0) goto LAB_00a66fa8;
                if (uVar2 != 0) {
                  psVar19 = (short *)(lVar38 + (ulong)*(uint *)(lVar39 + (ulong)(uint)uVar2 * 0x18 +
                                                               8) * 2);
                  if (psVar19 != (short *)0x0) goto LAB_00a67534;
                  uVar17 = uVar37;
                }
                uVar37 = 0;
              }
              uVar28 = (ulong)(ushort)(*psVar34 + (short)uVar28);
            } while (*psVar34 != 0);
            psVar34 = (short *)0x0;
LAB_00a67580:
            psVar19 = (short *)0x0;
LAB_00a66fa8:
            if (psVar34 != (short *)0x0) {
              do {
                sVar3 = *psVar19;
                psVar19 = psVar19 + 1;
                *(ulong *)((long)__s + (uVar17 >> 6) * 8) =
                     *(ulong *)((long)__s + (uVar17 >> 6) * 8) | 1L << ((uint)uVar17 & 0x3f);
                uVar17 = (ulong)(ushort)(sVar3 + (short)uVar17);
                if (sVar3 != 0) {
                  if (psVar19 == (short *)0x0) {
                    if ((int)uVar37 == 0) goto LAB_00a66fdc;
LAB_00a67520:
                    psVar19 = (short *)(lVar38 + (ulong)*(uint *)(lVar39 + uVar37 * 0x18 + 8) * 2);
LAB_00a67534:
                    uVar17 = uVar37;
                    uVar37 = 0;
                  }
                  goto LAB_00a66fa8;
                }
                if ((int)uVar37 != 0) goto LAB_00a67520;
LAB_00a66fdc:
                uVar28 = (ulong)(ushort)(*psVar34 + (short)uVar28);
                if (*psVar34 == 0) {
                  psVar19 = (short *)0x0;
                  psVar34 = (short *)0x0;
                  goto LAB_00a66fa8;
                }
                psVar34 = psVar34 + 1;
                psVar19 = (short *)0x0;
                if (psVar34 == (short *)0x0) goto LAB_00a66fa8;
                uVar17 = (ulong)*(ushort *)(*(long *)(lVar27 + 0x30) + uVar28 * 4);
                uVar37 = (ulong)*(ushort *)(*(long *)(lVar27 + 0x30) + uVar28 * 4 + 2);
                psVar19 = (short *)(lVar38 + (ulong)*(uint *)(lVar39 + uVar17 * 0x18 + 8) * 2);
                if (psVar34 == (short *)0x0) break;
              } while( true );
            }
            puVar18 = puVar18 + 4;
          } while (puVar43 != puVar18);
        }
        *(undefined4 *)(param_1 + 0x680) = 2;
        puVar44 = *(undefined8 **)(uVar41 + 0x20);
        if ((undefined8 *)(uVar41 + 0x18) != puVar44) {
          do {
            pcVar33 = (char *)puVar44[5];
            pcVar1 = pcVar33 + (ulong)*(uint *)(puVar44 + 6) * 0x20;
            if (pcVar33 != pcVar1) {
              bVar10 = false;
              local_3d0 = 0;
              bVar9 = false;
              do {
                while (cVar11 = *pcVar33, cVar11 != '\x05') {
                  if (cVar11 == '\f') {
                    puVar26 = *(uint **)(pcVar33 + 0x10);
                    if (uVar6 < 2) {
                      uVar12 = 0;
                      uVar46 = uVar6;
                    }
                    else {
                      if (uVar6 - 2 < 6) {
                        uVar46 = 0;
                        puVar35 = puVar26;
                        uVar12 = uVar6;
LAB_00a67738:
                        __s_00[uVar46] =
                             __s_00[uVar46] | (ulong)~puVar35[1] << 0x20 | (ulong)~*puVar35;
                        if (1 < uVar12 - 2) {
                          __s_00[uVar46 + 1] =
                               __s_00[uVar46 + 1] | (ulong)~puVar35[3] << 0x20 | (ulong)~puVar35[2];
                          if (1 < uVar12 - 4) {
                            __s_00[uVar46 + 2] =
                                 __s_00[uVar46 + 2] | (ulong)~puVar35[5] << 0x20 |
                                 (ulong)~puVar35[4];
                          }
                        }
                      }
                      else {
                        uVar12 = 0;
                        puVar22 = __s_00;
                        puVar35 = puVar26;
                        do {
                          uVar46 = *puVar35;
                          uVar54 = puVar35[1];
                          uVar47 = puVar35[2];
                          uVar55 = puVar35[3];
                          uVar50 = puVar35[4];
                          uVar56 = puVar35[5];
                          uVar51 = puVar35[6];
                          uVar57 = puVar35[7];
                          puVar35 = puVar35 + 8;
                          uVar12 = uVar12 + 1;
                          uVar61 = puVar22[1];
                          uVar60 = *puVar22;
                          uVar59 = puVar22[3];
                          uVar58 = puVar22[2];
                          bVar48 = ~(byte)(uVar47 >> 8);
                          bVar49 = ~(byte)(uVar47 >> 0x10);
                          bVar52 = ~(byte)(uVar51 >> 8);
                          bVar53 = ~(byte)(uVar51 >> 0x10);
                          uVar37 = (ulong)CONCAT16(bVar49,CONCAT15(bVar48,CONCAT14(~(byte)uVar47,
                                                                                   CONCAT13(~(byte)(
                                                  uVar46 >> 0x18),
                                                  CONCAT12(~(byte)(uVar46 >> 0x10),
                                                           CONCAT11(~(byte)(uVar46 >> 8),
                                                                    ~(byte)uVar46)))))) & 0xffffffff
                          ;
                          uVar17 = (ulong)CONCAT16(bVar53,CONCAT15(bVar52,CONCAT14(~(byte)uVar51,
                                                                                   CONCAT13(~(byte)(
                                                  uVar50 >> 0x18),
                                                  CONCAT12(~(byte)(uVar50 >> 0x10),
                                                           CONCAT11(~(byte)(uVar50 >> 8),
                                                                    ~(byte)uVar50)))))) & 0xffffffff
                          ;
                          puVar22[1] = CONCAT17(~(byte)(uVar55 >> 0x18) |
                                                (byte)((ulong)uVar61 >> 0x38),
                                                CONCAT16(~(byte)(uVar55 >> 0x10) |
                                                         (byte)((ulong)uVar61 >> 0x30),
                                                         CONCAT15(~(byte)(uVar55 >> 8) |
                                                                  (byte)((ulong)uVar61 >> 0x28),
                                                                  CONCAT14(~(byte)uVar55 |
                                                                           (byte)((ulong)uVar61 >>
                                                                                 0x20),
                                                                           CONCAT13(~(byte)(uVar47 
                                                  >> 0x18) | (byte)((ulong)uVar61 >> 0x18),
                                                  CONCAT12(bVar49 | (byte)((ulong)uVar61 >> 0x10),
                                                           CONCAT11(bVar48 | (byte)((ulong)uVar61 >>
                                                                                   8),
                                                                    ~(byte)uVar47 | (byte)uVar61))))
                                                  )));
                          *puVar22 = CONCAT17(~(byte)(uVar54 >> 0x18) |
                                              (byte)((ulong)uVar60 >> 0x38),
                                              CONCAT16(~(byte)(uVar54 >> 0x10) |
                                                       (byte)((ulong)uVar60 >> 0x30),
                                                       CONCAT15(~(byte)(uVar54 >> 8) |
                                                                (byte)((ulong)uVar60 >> 0x28),
                                                                CONCAT14(~(byte)uVar54 |
                                                                         (byte)((ulong)uVar60 >>
                                                                               0x20),
                                                                         CONCAT13((byte)(uVar37 >>
                                                                                        0x18) |
                                                                                  (byte)((ulong)
                                                  uVar60 >> 0x18),
                                                  CONCAT12((byte)(uVar37 >> 0x10) |
                                                           (byte)((ulong)uVar60 >> 0x10),
                                                           CONCAT11((byte)(uVar37 >> 8) |
                                                                    (byte)((ulong)uVar60 >> 8),
                                                                    (byte)uVar37 | (byte)uVar60)))))
                                                  ));
                          puVar22[3] = CONCAT17(~(byte)(uVar57 >> 0x18) |
                                                (byte)((ulong)uVar59 >> 0x38),
                                                CONCAT16(~(byte)(uVar57 >> 0x10) |
                                                         (byte)((ulong)uVar59 >> 0x30),
                                                         CONCAT15(~(byte)(uVar57 >> 8) |
                                                                  (byte)((ulong)uVar59 >> 0x28),
                                                                  CONCAT14(~(byte)uVar57 |
                                                                           (byte)((ulong)uVar59 >>
                                                                                 0x20),
                                                                           CONCAT13(~(byte)(uVar51 
                                                  >> 0x18) | (byte)((ulong)uVar59 >> 0x18),
                                                  CONCAT12(bVar53 | (byte)((ulong)uVar59 >> 0x10),
                                                           CONCAT11(bVar52 | (byte)((ulong)uVar59 >>
                                                                                   8),
                                                                    ~(byte)uVar51 | (byte)uVar59))))
                                                  )));
                          puVar22[2] = CONCAT17(~(byte)(uVar56 >> 0x18) |
                                                (byte)((ulong)uVar58 >> 0x38),
                                                CONCAT16(~(byte)(uVar56 >> 0x10) |
                                                         (byte)((ulong)uVar58 >> 0x30),
                                                         CONCAT15(~(byte)(uVar56 >> 8) |
                                                                  (byte)((ulong)uVar58 >> 0x28),
                                                                  CONCAT14(~(byte)uVar56 |
                                                                           (byte)((ulong)uVar58 >>
                                                                                 0x20),
                                                                           CONCAT13((byte)(uVar17 >>
                                                                                          0x18) |
                                                                                    (byte)((ulong)
                                                  uVar58 >> 0x18),
                                                  CONCAT12((byte)(uVar17 >> 0x10) |
                                                           (byte)((ulong)uVar58 >> 0x10),
                                                           CONCAT11((byte)(uVar17 >> 8) |
                                                                    (byte)((ulong)uVar58 >> 8),
                                                                    (byte)uVar17 | (byte)uVar58)))))
                                                  ));
                          puVar22 = puVar22 + 4;
                        } while (uVar12 < uVar15);
                        if (uVar45 != uVar7 + 1) {
                          puVar35 = puVar26 + (ulong)uVar45 * 2;
                          uVar12 = uVar6 + uVar15 * -8;
                          uVar46 = uVar45;
                          goto LAB_00a67738;
                        }
                      }
                      puVar26 = puVar26 + ((ulong)uVar7 + 1) * 2;
                      uVar12 = uVar7 + 1;
                      uVar46 = uVar6 & 1;
                    }
                    if (uVar46 != 0) {
                      __s_00[uVar12] = __s_00[uVar12] | (ulong)~*puVar26;
                    }
                    if ((uVar13 & 0x3f) != 0) {
                      __s_00[uVar5 - 1] = __s_00[uVar5 - 1] & ~(-1L << (uVar13 & 0x3f));
                    }
                  }
                  else if ((cVar11 == '\0') && (uVar12 = *(uint *)(pcVar33 + 4), uVar12 != 0)) {
                    if ((pcVar33[3] & 1U) == 0) {
                      uVar17 = 1L << (uVar12 & 0x3f);
                      if ((uVar17 & *(ulong *)((long)__s + (ulong)(uVar12 >> 6) * 8)) != 0)
                      goto LAB_00a67168;
                      if ((uVar17 & __s_00[uVar12 >> 6]) != 0) {
                        bVar9 = true;
                      }
                    }
                    else if (((byte)pcVar33[3] >> 1 & 1) == 0) {
                      if (local_3d0 == 0) {
                        local_3d0 = uVar12;
                      }
                      else {
                        bVar10 = true;
                      }
                      lVar27 = *(long *)(param_1 + 0x80) + 8;
                      if (*(long *)(param_1 + 0x80) == 0) {
                        lVar27 = 0;
                      }
                      FUN_00a64b9c(&local_310,uVar12,lVar27);
                      plVar40 = (long *)CONCAT44(iStack_304,local_308);
                      psVar34 = local_2f0;
LAB_00a67a5c:
                      if (psVar34 != (short *)0x0) {
                        uVar17 = (ulong)(local_2e0 >> 6);
                        uVar37 = 1L << (local_2e0 & 0x3f);
                        if ((uVar37 & *(ulong *)((long)__s + uVar17 * 8)) != 0) {
                          __s_00[uVar17] = __s_00[uVar17] | uVar37;
                        }
                        uVar46 = (uint)local_2e0;
                        do {
                          uVar2 = local_2e6;
                          psVar19 = local_2d8 + 1;
                          local_2e0 = (short)uVar46 + *local_2d8;
                          if (*local_2d8 == 0) {
                            local_2d8 = (short *)0x0;
LAB_00a67aac:
                            uVar17 = (ulong)local_2e6;
                            local_2e8 = local_2e6;
                            local_2e6 = 0;
                            if (uVar2 != 0) {
                              local_2e0 = uVar2;
                              local_2d8 = (short *)(plVar40[6] +
                                                   (ulong)*(uint *)(*plVar40 + uVar17 * 0x18 + 8) *
                                                   2);
                              goto LAB_00a67ba8;
                            }
                            local_2f0 = psVar34 + 1;
                            local_2f8 = *psVar34 + local_2f8;
                            if (*psVar34 == 0) {
                              local_2f0 = (short *)0x0;
                              break;
                            }
                            if (local_2f0 == (short *)0x0) break;
                            local_2e8 = *(ushort *)(plVar40[5] + (ulong)local_2f8 * 4);
                            local_2e6 = *(ushort *)(plVar40[5] + (ulong)local_2f8 * 4 + 2);
                            uVar46 = (uint)local_2e8;
                            local_2d8 = (short *)(plVar40[6] +
                                                 (ulong)*(uint *)(*plVar40 + (ulong)uVar46 * 0x18 +
                                                                 8) * 2);
                            psVar34 = local_2f0;
                            local_2e0 = local_2e8;
                          }
                          else {
                            local_2d8 = psVar19;
                            if (psVar19 == (short *)0x0) goto LAB_00a67aac;
LAB_00a67ba8:
                            uVar46 = (uint)local_2e0;
                          }
                          if ((local_300 != '\0') || (uVar46 != (uint)local_310)) goto LAB_00a67a5c;
                          uVar46 = (uint)local_310;
                        } while( true );
                      }
                      lVar27 = *(long *)(param_1 + 0x80) + 8;
                      if (*(long *)(param_1 + 0x80) == 0) {
                        lVar27 = 0;
                      }
                      FUN_00a64b9c(&local_310,uVar12,lVar27);
                      plVar40 = (long *)CONCAT44(iStack_304,local_308);
                      psVar34 = local_2f0;
LAB_00a67b10:
                      if (psVar34 != (short *)0x0) {
                        *(ulong *)((long)__s + (ulong)(local_2e0 >> 6) * 8) =
                             *(ulong *)((long)__s + (ulong)(local_2e0 >> 6) * 8) |
                             1L << (local_2e0 & 0x3f);
                        uVar46 = (uint)local_2e0;
                        do {
                          uVar2 = local_2e6;
                          psVar19 = local_2d8 + 1;
                          local_2e0 = (short)uVar46 + *local_2d8;
                          if (*local_2d8 == 0) {
                            local_2d8 = (short *)0x0;
LAB_00a67b54:
                            uVar17 = (ulong)local_2e6;
                            local_2e8 = local_2e6;
                            local_2e6 = 0;
                            if (uVar2 != 0) {
                              local_2e0 = uVar2;
                              local_2d8 = (short *)(plVar40[6] +
                                                   (ulong)*(uint *)(*plVar40 + uVar17 * 0x18 + 8) *
                                                   2);
                              goto LAB_00a67bc4;
                            }
                            local_2f0 = psVar34 + 1;
                            local_2f8 = *psVar34 + local_2f8;
                            if (*psVar34 == 0) {
                              local_2f0 = (short *)0x0;
                              break;
                            }
                            if (local_2f0 == (short *)0x0) break;
                            local_2e8 = *(ushort *)(plVar40[5] + (ulong)local_2f8 * 4);
                            local_2e6 = *(ushort *)(plVar40[5] + (ulong)local_2f8 * 4 + 2);
                            uVar46 = (uint)local_2e8;
                            local_2d8 = (short *)(plVar40[6] +
                                                 (ulong)*(uint *)(*plVar40 + (ulong)uVar46 * 0x18 +
                                                                 8) * 2);
                            psVar34 = local_2f0;
                            local_2e0 = local_2e8;
                          }
                          else {
                            local_2d8 = psVar19;
                            if (psVar19 == (short *)0x0) goto LAB_00a67b54;
LAB_00a67bc4:
                            uVar46 = (uint)local_2e0;
                          }
                          if ((local_300 != '\0') || (uVar46 != (uint)local_310)) goto LAB_00a67b10;
                          uVar46 = (uint)local_310;
                        } while( true );
                      }
                      if ((1L << (uVar12 & 0x3f) & __s_00[uVar12 >> 6]) != 0) {
                        bVar10 = true;
                      }
                    }
                    else {
                      lVar27 = *(long *)(param_1 + 0x80) + 8;
                      if (*(long *)(param_1 + 0x80) == 0) {
                        lVar27 = 0;
                      }
                      FUN_00a64b9c(&local_310,uVar12,lVar27);
                      plVar40 = (long *)CONCAT44(iStack_304,local_308);
                      psVar34 = local_2f0;
LAB_00a6786c:
                      if (psVar34 != (short *)0x0) {
                        __s_00[local_2e0 >> 6] = __s_00[local_2e0 >> 6] | 1L << (local_2e0 & 0x3f);
                        uVar12 = (uint)local_2e0;
                        do {
                          uVar2 = local_2e6;
                          psVar19 = local_2d8 + 1;
                          local_2e0 = (short)uVar12 + *local_2d8;
                          if (*local_2d8 == 0) {
                            local_2d8 = (short *)0x0;
LAB_00a678b0:
                            uVar17 = (ulong)local_2e6;
                            local_2e8 = local_2e6;
                            local_2e6 = 0;
                            if (uVar2 != 0) {
                              local_2e0 = uVar2;
                              local_2d8 = (short *)(plVar40[6] +
                                                   (ulong)*(uint *)(*plVar40 + uVar17 * 0x18 + 8) *
                                                   2);
                              goto LAB_00a67904;
                            }
                            local_2f0 = psVar34 + 1;
                            local_2f8 = *psVar34 + local_2f8;
                            if (*psVar34 == 0) {
                              local_2f0 = (short *)0x0;
                              break;
                            }
                            if (local_2f0 == (short *)0x0) break;
                            local_2e8 = *(ushort *)(plVar40[5] + (ulong)local_2f8 * 4);
                            local_2e6 = *(ushort *)(plVar40[5] + (ulong)local_2f8 * 4 + 2);
                            uVar12 = (uint)local_2e8;
                            local_2d8 = (short *)(plVar40[6] +
                                                 (ulong)*(uint *)(*plVar40 + (ulong)uVar12 * 0x18 +
                                                                 8) * 2);
                            psVar34 = local_2f0;
                            local_2e0 = local_2e8;
                          }
                          else {
                            local_2d8 = psVar19;
                            if (psVar19 == (short *)0x0) goto LAB_00a678b0;
LAB_00a67904:
                            uVar12 = (uint)local_2e0;
                          }
                          if ((local_300 != '\0') || (uVar12 != (uint)local_310)) goto LAB_00a6786c;
                          uVar12 = (uint)local_310;
                        } while( true );
                      }
                      if ((pcVar33[3] & (byte)pcVar33[3] >> 2 & 1) == 0) {
                        bVar10 = true;
                      }
                    }
                  }
                  pcVar33 = pcVar33 + 0x20;
                  if (pcVar1 == pcVar33) goto LAB_00a67174;
                }
                iVar14 = *(int *)(pcVar33 + 0x10);
                local_314 = iVar14;
                if (local_218 == 0) {
                  for (piVar32 = local_2d0; piVar32 != local_2d0 + local_2c8; piVar32 = piVar32 + 1)
                  {
                    if (iVar14 == *piVar32) {
                      bVar9 = local_2d0 + local_2c8 != piVar32;
                      goto LAB_00a6713c;
                    }
                  }
                }
                else if (local_230 != (_Rb_tree_node *)0x0) {
                  p_Var8 = local_230;
                  p_Var29 = (_Rb_tree_node *)local_238;
                  do {
                    while (p_Var20 = p_Var8, *(int *)(p_Var20 + 0x20) < iVar14) {
                      p_Var8 = *(_Rb_tree_node **)(p_Var20 + 0x18);
                      if (*(_Rb_tree_node **)(p_Var20 + 0x18) == (_Rb_tree_node *)0x0)
                      goto LAB_00a67120;
                    }
                    p_Var8 = *(_Rb_tree_node **)(p_Var20 + 0x10);
                    p_Var29 = p_Var20;
                  } while (*(_Rb_tree_node **)(p_Var20 + 0x10) != (_Rb_tree_node *)0x0);
LAB_00a67120:
                  if (p_Var29 != (_Rb_tree_node *)local_238) {
                    bVar9 = *(int *)(p_Var29 + 0x20) <= iVar14;
LAB_00a6713c:
                    if (bVar9) goto LAB_00a67168;
                  }
                }
                if (*(char *)(*(long *)(*(long *)(param_1 + 0x88) + 8) +
                              (ulong)(uint)(iVar14 + *(int *)(*(long *)(param_1 + 0x88) + 0x20)) *
                              0x28 + 0x15) == '\0') goto LAB_00a67168;
                if ((*(short *)puVar44[3] != 1) ||
                   (((uint)*(undefined8 *)(puVar44[5] + 0x30) >> 4 & 1) == 0)) {
                  if (((*(ushort *)((long)puVar44 + 0x36) & 0xc) == 0) ||
                     ((*(ushort *)((long)puVar44 + 0x36) & 4) != 0)) {
                    if ((*(ulong *)((short *)puVar44[3] + 4) >> 0x12 & 1) != 0) goto LAB_00a675d4;
                  }
                  else {
                    cVar11 = FUN_00a59d64(puVar44,0x40000,1);
                    if (cVar11 != '\0') goto LAB_00a675d4;
                  }
                  goto LAB_00a67168;
                }
LAB_00a675d4:
                local_310 = (undefined8 *)puVar44[8];
                puVar23 = puVar44 + 8;
                if (((ulong)local_310 & 0xfffffffffffffff8) == 0) {
LAB_00a675ec:
                  if (local_218 == 0) {
                    piVar32 = local_2d0 + local_2c8;
                    if (local_2d0 == piVar32) {
LAB_00a67638:
                      if (0x1f < local_2c8) {
                        do {
                          std::
                          _Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::
                          _M_insert_unique<int_const&>
                                    (a_Stack_240,local_2d0 + ((ulong)local_2c8 - 1));
                          local_2c8 = local_2c8 - 1;
                        } while (local_2c8 != 0);
                        goto LAB_00a67678;
                      }
                      if (local_2c4 <= local_2c8) {
                        FUN_00ffe354(&local_2d0,local_2c0,0,4);
                        piVar32 = local_2d0 + local_2c8;
                      }
                      *piVar32 = local_314;
                      local_2c8 = local_2c8 + 1;
                    }
                    else if (*local_2d0 != local_314) {
                      piVar21 = local_2d0;
                      do {
                        piVar21 = piVar21 + 1;
                        if (piVar32 == piVar21) goto LAB_00a67638;
                      } while (*piVar21 != local_314);
                    }
                  }
                  else {
LAB_00a67678:
                    std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::
                    _M_insert_unique<int_const&>(a_Stack_240,&local_314);
                  }
                }
                else {
                  if ((puVar44[8] & 7) != 0) {
                    local_310 = (undefined8 *)*puVar23;
                    if (((uint)local_310 & 7) == 3) {
                      local_310 = (undefined8 *)*puVar23;
                      if (((int *)((ulong)local_310 & 0xfffffffffffffff8) != (int *)0x0) &&
                         (*(int *)((ulong)local_310 & 0xfffffffffffffff8) != 0)) goto LAB_00a67e30;
                    }
                    goto LAB_00a675ec;
                  }
                  if ((*puVar23 & 7) == 0) {
                    puVar44[8] = *puVar23 & 0xfffffffffffffff8;
                  }
                  else {
                    puVar44[8] = 0;
                  }
LAB_00a67e30:
                  local_310 = (undefined8 *)*puVar23;
                  if (((ulong)local_310 & 0xfffffffffffffff8) != 0) {
                    if ((*puVar23 & 7) == 0) {
                      local_310 = (undefined8 *)*puVar23;
                      if (((ulong)local_310 & 7) == 0) {
                        local_310 = (undefined8 *)*puVar23;
                        uVar17 = (ulong)local_310 & 0xfffffffffffffff8;
                      }
                      else {
                        uVar17 = 0;
                      }
                      puVar44[8] = uVar17;
                      lVar27 = 8;
LAB_00a67e88:
                      puVar24 = (ulong *)((long)puVar23 + lVar27);
                      for (; puVar24 != puVar23; puVar23 = puVar23 + 1) {
                        if ((((((ushort)((ulong *)*puVar23)[4] >> 1 & 1) != 0) &&
                             (uVar17 = *(ulong *)*puVar23, ((uint)uVar17 >> 2 & 1) != 0)) &&
                            (uVar17 = uVar17 & 0xfffffffffffffff8, uVar17 != 0)) &&
                           ((*(int *)(uVar17 + 8) == 4 && (iVar14 == *(int *)(uVar17 + 0x10)))))
                        goto LAB_00a675ec;
                      }
                    }
                    else {
                      local_310 = (undefined8 *)*puVar23;
                      if (((uint)local_310 & 7) == 3) {
                        local_310 = (undefined8 *)*puVar23;
                        piVar32 = (int *)((ulong)local_310 & 0xfffffffffffffff8);
                        if (piVar32 != (int *)0x0) {
                          puVar23 = (ulong *)(piVar32 + 2);
                          lVar27 = (long)*piVar32 << 3;
                          goto LAB_00a67e88;
                        }
                      }
                    }
                  }
                }
LAB_00a67168:
                bVar9 = true;
                pcVar33 = pcVar33 + 0x20;
              } while (pcVar1 != pcVar33);
LAB_00a67174:
              if (bVar10 < (local_3d0 != 0)) {
                local_314 = -0x80000000;
                if ((bVar9) || (cVar11 = FUN_00a655bc(param_1,puVar44), cVar11 == '\0')) {
                  pcVar31 = *(code **)(**(long **)(param_1 + 0x70) + 0x40);
                  if ((pcVar31 == (code *)&LAB_006615c0) ||
                     ((iVar14 = (*pcVar31)(*(long **)(param_1 + 0x70),puVar44,&local_314),
                      iVar14 == 0 ||
                      (*(char *)(*(long *)(*(long *)(param_1 + 0x88) + 8) +
                                 (ulong)(uint)(local_314 +
                                              *(int *)(*(long *)(param_1 + 0x88) + 0x20)) * 0x28 +
                                0x15) == '\0')))) goto LAB_00a671f4;
                  uVar17 = (ulong)local_208;
                  local_308 = local_3d0;
                  iStack_304 = local_314;
                  local_310 = puVar44;
                  if (local_204 <= local_208) goto LAB_00a67d2c;
                }
                else {
                  uVar17 = (ulong)local_208;
                  local_308 = local_3d0;
                  iStack_304 = local_314;
                  local_310 = puVar44;
                  if (local_204 <= local_208) {
LAB_00a67d2c:
                    local_308 = local_3d0;
                    local_310 = puVar44;
                    iStack_304 = local_314;
                    FUN_00ffe354(&local_210,local_200,0);
                    uVar17 = (ulong)local_208;
                  }
                }
                local_210[uVar17 * 2] = local_310;
                (local_210 + uVar17 * 2)[1] = CONCAT44(iStack_304,local_308);
                local_208 = local_208 + 1;
              }
            }
LAB_00a671f4:
            if (((uint)*puVar44 >> 2 & 1) == 0) {
              while ((*(ushort *)((long)puVar44 + 0x36) >> 3 & 1) != 0) {
                puVar44 = (undefined8 *)puVar44[1];
              }
            }
            puVar44 = (undefined8 *)puVar44[1];
          } while ((undefined8 *)(uVar41 + 0x18) != puVar44);
        }
      }
      else {
        uVar12 = iVar14 - 1;
        uVar17 = (ulong)(((uint)(uVar41 >> 4) & 0xfffffff ^ (uint)uVar41 >> 9) & uVar12);
        lVar30 = uVar17 * 0x10;
        if (uVar41 != *(ulong *)(lVar27 + lVar30)) {
          if (*(ulong *)(lVar27 + lVar30) != 0xfffffffffffffff8) {
            iVar14 = 1;
            do {
              uVar46 = (int)uVar17 + iVar14;
              iVar14 = iVar14 + 1;
              uVar17 = (ulong)(uVar46 & uVar12);
              lVar30 = uVar17 * 0x10;
              if (uVar41 == *(ulong *)(lVar27 + lVar30)) goto LAB_00a66ef0;
            } while (*(ulong *)(lVar27 + lVar30) != 0xfffffffffffffff8);
          }
          goto LAB_00a66f08;
        }
LAB_00a66ef0:
        lVar27 = *(long *)(lVar27 + lVar30 + 8);
        if ((lVar27 == 0) || (*(char *)(**(long **)(lVar27 + 0x20) + 0xb4) == '\0'))
        goto LAB_00a66f08;
      }
      local_3a0 = local_3a0 + 1;
    } while (puVar25 != local_3a0);
  }
  __s_01 = malloc(__size);
  if (__s_01 == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  if (uVar5 != 0) {
    memset(__s_01,0,__size);
  }
  lVar27 = FUN_00a243c4(lVar16);
  if (lVar27 != lVar16 + 0x18) {
    pcVar33 = *(char **)(lVar27 + 0x28);
    pcVar1 = pcVar33 + (ulong)*(uint *)(lVar27 + 0x30) * 0x20;
    if (pcVar33 != pcVar1) {
      do {
        if ((*pcVar33 == '\0') && (*(int *)(pcVar33 + 4) != 0)) {
          lVar16 = *(long *)(param_1 + 0x80) + 8;
          if (*(long *)(param_1 + 0x80) == 0) {
            lVar16 = 0;
          }
          FUN_00a64b9c(&local_310,*(int *)(pcVar33 + 4),lVar16);
          plVar40 = (long *)CONCAT44(iStack_304,local_308);
          psVar34 = local_2f0;
LAB_00a672e0:
          if (psVar34 != (short *)0x0) {
            *(ulong *)((long)__s_01 + (ulong)(local_2e0 >> 6) * 8) =
                 *(ulong *)((long)__s_01 + (ulong)(local_2e0 >> 6) * 8) | 1L << (local_2e0 & 0x3f);
            uVar13 = (uint)local_2e0;
            do {
              uVar2 = local_2e6;
              psVar19 = local_2d8 + 1;
              local_2e0 = (short)uVar13 + *local_2d8;
              if (*local_2d8 == 0) {
                local_2d8 = (short *)0x0;
LAB_00a67328:
                local_2e8 = local_2e6;
                local_2e6 = 0;
                if (uVar2 != 0) {
                  local_2e0 = uVar2;
                  local_2d8 = (short *)(plVar40[6] +
                                       (ulong)*(uint *)(*plVar40 + (ulong)uVar2 * 0x18 + 8) * 2);
                  goto LAB_00a67818;
                }
                local_2f0 = psVar34 + 1;
                local_2f8 = *psVar34 + local_2f8;
                if (*psVar34 == 0) {
                  local_2f0 = (short *)0x0;
                  break;
                }
                if (local_2f0 == (short *)0x0) break;
                local_2e8 = *(ushort *)(plVar40[5] + (ulong)local_2f8 * 4);
                local_2e6 = *(ushort *)(plVar40[5] + (ulong)local_2f8 * 4 + 2);
                uVar13 = (uint)local_2e8;
                local_2d8 = (short *)(plVar40[6] +
                                     (ulong)*(uint *)(*plVar40 + (ulong)uVar13 * 0x18 + 8) * 2);
                psVar34 = local_2f0;
                local_2e0 = local_2e8;
              }
              else {
                local_2d8 = psVar19;
                if (psVar19 == (short *)0x0) goto LAB_00a67328;
LAB_00a67818:
                uVar13 = (uint)local_2e0;
              }
              if ((local_300 != '\0') || (uVar13 != (uint)local_310)) goto LAB_00a672e0;
              uVar13 = (uint)local_310;
            } while( true );
          }
        }
        pcVar33 = pcVar33 + 0x20;
      } while (pcVar1 != pcVar33);
    }
  }
  puVar44 = local_210 + (ulong)local_208 * 2;
  if (local_210 != puVar44) {
    puVar22 = local_210;
    do {
      while (iVar14 = *(int *)((long)puVar22 + 0xc), iVar14 != -0x80000000) {
        if (local_218 == 0) {
          for (piVar32 = local_2d0; piVar32 != local_2d0 + local_2c8; piVar32 = piVar32 + 1) {
            if (iVar14 == *piVar32) {
              bVar10 = local_2d0 + local_2c8 != piVar32;
              goto LAB_00a673f8;
            }
          }
          break;
        }
        if (local_230 == (_Rb_tree_node *)0x0) break;
        p_Var8 = local_230;
        p_Var29 = (_Rb_tree_node *)local_238;
        do {
          while (p_Var20 = p_Var8, *(int *)(p_Var20 + 0x20) < iVar14) {
            p_Var8 = *(_Rb_tree_node **)(p_Var20 + 0x18);
            if (*(_Rb_tree_node **)(p_Var20 + 0x18) == (_Rb_tree_node *)0x0) goto LAB_00a673dc;
          }
          p_Var8 = *(_Rb_tree_node **)(p_Var20 + 0x10);
          p_Var29 = p_Var20;
        } while (*(_Rb_tree_node **)(p_Var20 + 0x10) != (_Rb_tree_node *)0x0);
LAB_00a673dc:
        if (p_Var29 == (_Rb_tree_node *)local_238) break;
        bVar10 = *(int *)(p_Var29 + 0x20) <= iVar14;
LAB_00a673f8:
        if (!bVar10) break;
LAB_00a67494:
        puVar22 = puVar22 + 2;
        if (puVar22 == puVar44) goto LAB_00a674a8;
      }
      uVar13 = *(uint *)(puVar22 + 1);
      uVar41 = 1L << (uVar13 & 0x3f);
      if (((uVar41 & __s_00[uVar13 >> 6]) != 0) ||
         ((uVar41 & *(ulong *)((long)__s_01 + (ulong)(uVar13 >> 6) * 8)) != 0)) goto LAB_00a67494;
      puVar25 = (ulong *)*puVar22;
      pcVar33 = (char *)puVar25[5];
      pcVar1 = pcVar33 + (ulong)(uint)puVar25[6] * 0x20;
      for (; pcVar33 != pcVar1; pcVar33 = pcVar33 + 0x20) {
        if (((*pcVar33 == '\0') && ((pcVar33[3] & 1U) == 0)) &&
           (uVar5 = *(uint *)(pcVar33 + 4), uVar5 != 0)) {
          uVar41 = 1L << (uVar5 & 0x3f);
          if (((uVar41 & *(ulong *)((long)__s + (ulong)(uVar5 >> 6) * 8)) != 0) ||
             ((uVar41 & __s_00[uVar5 >> 6]) != 0)) goto LAB_00a67494;
        }
      }
      uVar41 = FUN_00a64b18(param_1);
      uVar17 = puVar25[4];
      puVar23 = (ulong *)FUN_00a243c4();
      if (puVar25 != puVar23) {
        puVar24 = puVar25;
        if ((((uint)*puVar25 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar25 + 0x36) >> 3 & 1) != 0))
        {
          do {
            puVar24 = (ulong *)puVar24[1];
          } while ((*(ushort *)((long)puVar24 + 0x36) >> 3 & 1) != 0);
        }
        puVar24 = (ulong *)puVar24[1];
        if ((puVar25 != puVar24) && (puVar23 != puVar24)) {
          if (uVar41 != uVar17) {
            thunk_FUN_00a24168(uVar41 + 0x10,uVar17 + 0x10,puVar25,puVar24);
          }
          if ((puVar25 != puVar24) && (puVar23 != puVar24)) {
            uVar41 = *puVar24;
            *(ulong **)((*puVar25 & 0xfffffffffffffff8) + 8) = puVar24;
            *puVar24 = *puVar24 & 7 | *puVar25 & 0xfffffffffffffff8;
            uVar17 = *puVar23;
            *(ulong **)((uVar41 & 0xfffffffffffffff8) + 8) = puVar23;
            *puVar25 = *puVar25 & 7 | uVar17 & 0xfffffffffffffff8;
            *(ulong **)((uVar17 & 0xfffffffffffffff8) + 8) = puVar25;
            *puVar23 = *puVar23 & 7 | uVar41 & 0xfffffffffffffff8;
          }
        }
      }
      plVar40 = *(long **)(*(long *)(param_1 + 0x1d8) + 0x20);
      plVar42 = *(long **)(*(long *)(param_1 + 0x1d8) + 0x28);
      if (plVar40 != plVar42) {
        do {
          lVar16 = *plVar40;
          cVar11 = FUN_00a24b68(lVar16,(short)uVar13,0xffffffff);
          if (cVar11 == '\0') {
            local_310 = (undefined8 *)CONCAT62(local_310._2_6_,(short)uVar13);
            local_310 = (undefined8 *)CONCAT44(0xffffffff,(uint)local_310);
            puVar36 = *(undefined8 **)(lVar16 + 0xa0);
            if (puVar36 == *(undefined8 **)(lVar16 + 0xa8)) {
              FUN_0060afc0(lVar16 + 0x98,&local_310);
            }
            else {
              lVar27 = 0;
              if (puVar36 != (undefined8 *)0x0) {
                *puVar36 = local_310;
                lVar27 = *(long *)(lVar16 + 0xa0);
              }
              *(long *)(lVar16 + 0xa0) = lVar27 + 8;
            }
          }
          for (puVar36 = *(undefined8 **)(lVar16 + 0x20); puVar36 != (undefined8 *)(lVar16 + 0x18);
              puVar36 = (undefined8 *)puVar36[1]) {
            pcVar33 = (char *)puVar36[5];
            pcVar1 = pcVar33 + (ulong)*(uint *)(puVar36 + 6) * 0x20;
            for (; pcVar33 != pcVar1; pcVar33 = pcVar33 + 0x20) {
              if (((*pcVar33 == '\0') && (uVar5 = *(uint *)(pcVar33 + 4), uVar5 != 0)) &&
                 ((pcVar33[3] & 1U) == 0)) {
                if (uVar13 == uVar5) {
LAB_00a6804c:
                  pcVar33[3] = pcVar33[3] & 0xfb;
                }
                else {
                  lVar30 = *(long *)(*(long *)(param_1 + 0x80) + 0x38);
                  lVar27 = (ulong)*(uint *)(*(long *)(*(long *)(param_1 + 0x80) + 8) +
                                            (ulong)uVar13 * 0x18 + 8) * 2;
                  puVar18 = (ushort *)(lVar30 + lVar27 + 2);
                  uVar15 = (uint)*(ushort *)(lVar30 + lVar27);
                  if (uVar15 == 0) {
                    puVar18 = (ushort *)0x0;
                  }
                  uVar15 = (uVar13 & 0xffff) + uVar15 & 0xffff;
                  while (puVar18 != (ushort *)0x0) {
                    if (uVar5 == uVar15) goto LAB_00a6804c;
                    uVar2 = *puVar18;
                    uVar15 = uVar2 + uVar15 & 0xffff;
                    puVar18 = puVar18 + 1;
                    if (uVar2 == 0) {
                      puVar18 = (ushort *)0x0;
                    }
                  }
                }
              }
            }
            if (((uint)*puVar36 >> 2 & 1) == 0) {
              while ((*(ushort *)((long)puVar36 + 0x36) >> 3 & 1) != 0) {
                puVar36 = (undefined8 *)puVar36[1];
              }
            }
          }
          plVar40 = plVar40 + 1;
        } while (plVar42 != plVar40);
      }
      do {
        cVar11 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(0x13baf78,0x10);
        if (bVar10) {
          cVar11 = ExclusiveMonitorsStatus();
          DAT_013baf78 = DAT_013baf78 + 1;
        }
      } while (cVar11 != '\0');
      if (DAT_013baf7c == '\0') {
        FUN_01002ae4(&PTR_s_machinelicm_013baf60);
        *(undefined1 *)(param_1 + 0x1d0) = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x1d0) = 1;
      }
      puVar22 = puVar22 + 2;
    } while (puVar22 != puVar44);
  }
LAB_00a674a8:
  free(__s_01);
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
            (a_Stack_240,local_230);
  if (local_2d0 != local_2c0) {
    free(local_2d0);
  }
  if (local_210 != local_200) {
    free(local_210);
  }
  free(__s_00);
  free(__s);
  return;
}

