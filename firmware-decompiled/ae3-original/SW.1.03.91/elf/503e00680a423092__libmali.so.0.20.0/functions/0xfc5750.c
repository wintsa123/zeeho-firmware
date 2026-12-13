// 功能：功能未能确认；可见对 memcmp、qsort 的调用。
// rea decompile_all
// name: FUN_00fc5750
// address: 0xfc5750
// body: available
// range: 0xfc5750-0xfc68c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fc5750(long *param_1,undefined8 *param_2,undefined8 param_3,long *param_4,long *param_5,
                 long param_6)

{
  _Rb_tree_node_base *p_Var1;
  undefined1 *puVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  code *pcVar9;
  bool bVar10;
  char cVar11;
  byte bVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  ulong uVar18;
  ulong *puVar19;
  long lVar20;
  undefined8 *puVar21;
  _Rb_tree_node_base *p_Var22;
  long lVar23;
  _Rb_tree_node_base *p_Var24;
  undefined *puVar25;
  char *pcVar26;
  long *plVar27;
  long *plVar28;
  ulong uVar29;
  _Rb_tree_node_base *p_Var30;
  long *plVar31;
  bool bVar32;
  long lVar33;
  undefined8 *puVar34;
  long lVar35;
  ulong *puVar36;
  ulong uVar37;
  undefined8 uVar38;
  ulong uVar39;
  long *plVar40;
  long *plVar41;
  long lVar42;
  long *plVar43;
  _Rb_tree_node_base *p_Var44;
  long lVar45;
  ulong uVar46;
  uint uVar47;
  undefined1 auVar48 [16];
  long *local_148;
  long *local_138;
  long *local_120;
  int local_118;
  size_t local_108;
  size_t local_100;
  long *local_f8;
  long *local_f0;
  ulong local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined1 local_50;
  undefined1 local_4f;
  char *local_48;
  undefined8 *local_40;
  undefined1 local_38;
  undefined1 local_37;
  long *local_30;
  byte local_28;
  uint *local_20;
  uint *local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  uVar17 = *param_2;
  local_20 = (uint *)0x0;
  local_18 = (uint *)0x0;
  local_28 = *(byte *)(*(long *)(*param_1 + 8) + 0xc) >> 1 & 1;
  local_10 = 0;
  local_8 = 0;
  local_4f = 1;
  local_60 = ".symtab";
  local_50 = 3;
  local_38 = 1;
  local_37 = 1;
  uVar13 = 0x18;
  if ((*(byte *)(*(long *)(*param_1 + 8) + 0xc) & 2) == 0) {
    uVar13 = 0x10;
  }
  local_30 = param_1;
  uVar18 = FUN_00f73be4(uVar17,&local_60,2,0,uVar13,&local_48,0xffffffff,0);
  uVar13 = 8;
  if ((*(byte *)(*(long *)(*param_1 + 8) + 0xc) & 2) == 0) {
    uVar13 = 4;
  }
  *(undefined4 *)(uVar18 + 0x18) = uVar13;
  puVar19 = (ulong *)param_1[0xd];
  local_68 = uVar18;
  if (puVar19 == (ulong *)param_1[0xe]) {
    FUN_00fc3078(param_1 + 0xc,&local_68);
  }
  else {
    if (puVar19 == (ulong *)0x0) {
      lVar20 = 0;
    }
    else {
      *puVar19 = uVar18;
      lVar20 = param_1[0xd];
    }
    param_1[0xd] = lVar20 + 8;
  }
  uVar38 = *(undefined8 *)(local_68 + 0x98);
  uVar39 = *(ulong *)(local_68 + 0xa0);
  plVar43 = param_1 + 4;
  lVar20 = FUN_01007460(uVar38,uVar39);
  FUN_00fa33d0(plVar43,uVar38,uVar39 & 0xffffffff | lVar20 << 0x20);
  plVar40 = (long *)param_1[1];
  *(int *)(param_1 + 0xb) = (int)(param_1[0xd] - param_1[0xc] >> 3);
  uVar47 = *(uint *)(uVar18 + 0x18);
  lVar20 = (**(code **)(*plVar40 + 0x40))(plVar40);
  uVar39 = (ulong)uVar47;
  lVar20 = lVar20 + (plVar40[3] - plVar40[1]);
  iVar16 = 0;
  if (uVar39 != 0) {
    iVar16 = (int)(((uVar39 - 1) + lVar20) / uVar39);
  }
  FUN_01020b34(param_1[1],iVar16 * uVar47 - (int)lVar20);
  plVar40 = (long *)param_1[1];
  lVar20 = (**(code **)(*plVar40 + 0x40))(plVar40);
  lVar20 = lVar20 + (plVar40[3] - plVar40[1]);
  FUN_00fc4d1c(&local_30,0,0,0,0,0,0,0);
  puVar34 = (undefined8 *)param_2[7];
  puVar21 = (undefined8 *)param_2[8];
  if (puVar21 == puVar34) {
    local_108 = 0;
    iVar16 = 0;
    local_100 = 0;
    local_f0 = (long *)0x0;
    local_138 = (long *)0x0;
    local_120 = (long *)0x0;
    local_148 = (long *)0x0;
  }
  else {
    plVar41 = (long *)0x0;
    local_120 = (long *)0x0;
    plVar40 = (long *)0x0;
    local_f8 = (long *)0x0;
    local_f0 = (long *)0x0;
    local_148 = (long *)0x0;
    bVar10 = false;
    do {
      puVar19 = (ulong *)*puVar34;
      bVar4 = *(byte *)((long)puVar19 + 9);
      cVar11 = FUN_00f9b610(puVar19);
      bVar4 = bVar4 >> 1;
      bVar12 = FUN_00f9b62c(puVar19);
      bVar32 = false;
      iVar16 = *(int *)(*param_1 + 0x38);
      lVar35 = *(long *)(*param_1 + 0x28);
      uVar47 = (uint)puVar19;
      if (iVar16 != 0) {
        uVar5 = iVar16 - 1;
        bVar32 = true;
        uVar39 = (ulong)(((uint)((ulong)puVar19 >> 4) & 0xfffffff ^ uVar47 >> 9) & uVar5);
        puVar36 = *(ulong **)(lVar35 + uVar39 * 0x10);
        if ((puVar19 != puVar36) && (bVar32 = false, puVar36 != (ulong *)&DAT_fffffffffffffff8)) {
          iVar16 = 1;
          do {
            uVar6 = (int)uVar39 + iVar16;
            iVar16 = iVar16 + 1;
            uVar39 = (ulong)(uVar6 & uVar5);
            puVar36 = *(ulong **)(lVar35 + uVar39 * 0x10);
            if (puVar19 == puVar36) {
              bVar32 = true;
              goto LAB_00fc5a54;
            }
          } while (puVar36 != (ulong *)&DAT_fffffffffffffff8);
          bVar32 = false;
        }
      }
LAB_00fc5a54:
      bVar3 = *(byte *)((long)puVar19 + 9) & 0xc;
      if (bVar3 == 8) {
        *(byte *)(puVar19 + 1) = (byte)puVar19[1] | 4;
        if (*(int *)puVar19[3] != 2) goto LAB_00fc5a64;
        if ((short)((int *)puVar19[3])[4] == 0x1b) goto LAB_00fc5a8c;
        if ((bVar4 & 1) == 0 && (cVar11 == '\0' && bVar12 == 0)) goto LAB_00fc5a68;
LAB_00fc5e20:
        if (((byte)puVar19[1] & 1) == 0) {
LAB_00fc5e28:
          iVar16 = FUN_00f9b394(puVar19);
          uVar39 = *puVar19;
          puVar25 = (undefined *)(uVar39 & 0xfffffffffffffff8);
          if (puVar25 == (undefined *)0x0) {
            if ((*(byte *)((long)puVar19 + 9) & 0xc) == 8) {
              *(byte *)(puVar19 + 1) = (byte)puVar19[1] | 4;
              puVar25 = (undefined *)FUN_00f7ffc8(puVar19[3]);
              uVar39 = (ulong)puVar25 | *puVar19 & 7;
              *puVar19 = uVar39;
            }
            else {
              puVar25 = (undefined *)0x0;
            }
          }
          if (PTR_DAT_013bca28 == puVar25) {
            uVar5 = 0xfff1;
            goto LAB_00fc5ef8;
          }
          bVar3 = *(byte *)((long)puVar19 + 9) & 0xc;
          if (bVar3 == 0xc) {
            uVar5 = 0xfff2;
            if (((uint)uVar39 >> 2 & 1) == 0) goto LAB_00fc61b4;
LAB_00fc5efc:
            puVar36 = (ulong *)puVar19[-1] + 2;
            uVar39 = *(ulong *)puVar19[-1];
            iVar15 = FUN_00f9b570(puVar19);
            if (iVar15 != 3) goto LAB_00fc5f18;
LAB_00fc61cc:
            uVar39 = 0;
            puVar36 = (ulong *)0x0;
          }
          else {
            uVar46 = uVar39 & 0xfffffffffffffff8;
            if ((uVar46 == 0) && (bVar3 == 8)) {
              *(byte *)(puVar19 + 1) = (byte)puVar19[1] | 4;
              uVar46 = FUN_00f7ffc8(puVar19[3]);
              uVar39 = uVar46 | *puVar19 & 7;
              *puVar19 = uVar39;
            }
            if (uVar46 == 0) {
              uVar5 = 0;
              if ((bVar4 & 1) < bVar12) {
                lVar35 = *param_5;
                if ((int)param_5[2] != 0) {
                  uVar6 = (int)param_5[2] - 1;
                  uVar46 = (ulong)(uVar6 & (uVar47 >> 4 ^ uVar47 >> 9));
                  lVar42 = lVar35 + uVar46 * 0x10;
                  puVar36 = *(ulong **)(lVar35 + uVar46 * 0x10);
                  if (puVar19 == puVar36) {
LAB_00fc5ed8:
                    uVar5 = *(uint *)(lVar42 + 8);
                    if (0xfeff < uVar5) {
                      bVar10 = true;
                    }
                  }
                  else {
                    if (puVar36 == (ulong *)&DAT_fffffffffffffff8) goto LAB_00fc5ef8;
                    iVar15 = 1;
                    do {
                      uVar47 = (int)uVar46 + iVar15;
                      iVar15 = iVar15 + 1;
                      uVar46 = (ulong)(uVar47 & uVar6);
                      lVar42 = lVar35 + uVar46 * 0x10;
                      puVar36 = *(ulong **)(lVar35 + uVar46 * 0x10);
                      if (puVar19 == puVar36) goto LAB_00fc5ed8;
                    } while (puVar36 != (ulong *)&DAT_fffffffffffffff8);
LAB_00fc63f0:
                    uVar5 = 0;
                  }
                }
              }
            }
            else {
              uVar46 = uVar39 & 0xfffffffffffffff8;
              if (uVar46 == 0) {
                if ((*(byte *)((long)puVar19 + 9) & 0xc) != 8) goto LAB_00fc6214;
                *(byte *)(puVar19 + 1) = (byte)puVar19[1] | 4;
                uVar46 = FUN_00f7ffc8(puVar19[3]);
                uVar39 = uVar46 | *puVar19 & 7;
                *puVar19 = uVar39;
              }
              if (uVar46 == 0) {
LAB_00fc6214:
                    /* WARNING: Does not return */
                pcVar9 = (code *)SoftwareBreakpoint(1000,0xfc621c);
                (*pcVar9)();
              }
              uVar46 = *(ulong *)(uVar46 + 0x18);
              if ((*(byte *)(uVar46 + 0x2c) >> 3 & 1) == 0) {
                if (((uint)uVar39 >> 2 & 1) == 0) {
                  local_58 = 0;
                  local_60 = (char *)0x0;
                }
                else {
                  local_60 = (char *)((undefined8 *)puVar19[-1] + 2);
                  local_58 = *(undefined8 *)puVar19[-1];
                }
                local_37 = 5;
                local_38 = 3;
                local_48 = "Undefined section reference: ";
                local_40 = &local_60;
                FUN_00f6d3ac(uVar17,0,&local_48);
                goto LAB_00fc5a8c;
              }
              if ((int)param_1[3] == 1) {
                if ((3 < *(ulong *)(uVar46 + 0xa0)) &&
                   (iVar15 = memcmp((void *)(*(long *)(uVar46 + 0x98) +
                                            (*(ulong *)(uVar46 + 0xa0) - 4)),&LAB_0130b440,4),
                   iVar15 == 0)) goto LAB_00fc5a8c;
              }
              uVar5 = 0;
              lVar35 = *param_4;
              if ((int)param_4[2] != 0) {
                uVar47 = (int)param_4[2] - 1;
                uVar29 = (ulong)(((uint)(uVar46 >> 4) & 0xfffffff ^ (uint)uVar46 >> 9) & uVar47);
                lVar42 = lVar35 + uVar29 * 0x10;
                uVar37 = *(ulong *)(lVar35 + uVar29 * 0x10);
                if (uVar46 == uVar37) goto LAB_00fc5ed8;
                if (uVar37 != 0xfffffffffffffff8) {
                  iVar15 = 1;
                  do {
                    uVar5 = (int)uVar29 + iVar15;
                    iVar15 = iVar15 + 1;
                    uVar29 = (ulong)(uVar5 & uVar47);
                    lVar42 = lVar35 + uVar29 * 0x10;
                    uVar37 = *(ulong *)(lVar35 + uVar29 * 0x10);
                    if (uVar46 == uVar37) goto LAB_00fc5ed8;
                  } while (uVar37 != 0xfffffffffffffff8);
                  goto LAB_00fc63f0;
                }
              }
            }
LAB_00fc5ef8:
            if (((uint)uVar39 >> 2 & 1) != 0) goto LAB_00fc5efc;
LAB_00fc61b4:
            uVar39 = 0;
            puVar36 = (ulong *)0x0;
            iVar15 = FUN_00f9b570(puVar19);
            if (iVar15 == 3) goto LAB_00fc61cc;
LAB_00fc5f18:
            lVar35 = FUN_01007460(puVar36,uVar39);
            FUN_00fa33d0(plVar43,puVar36,uVar39 & 0xffffffff | lVar35 << 0x20);
          }
          if (iVar16 == 0) {
            if (plVar41 != local_f0) {
              if (plVar41 != (long *)0x0) {
                *plVar41 = (long)puVar19;
                *(uint *)(plVar41 + 1) = uVar5;
                plVar41[2] = (long)puVar36;
                plVar41[3] = uVar39;
              }
              plVar41 = plVar41 + 4;
              goto LAB_00fc5a8c;
            }
            lVar35 = (long)plVar41 - (long)local_148;
            uVar46 = lVar35 >> 5;
            if (uVar46 == 0) {
              uVar29 = 0x20;
LAB_00fc66d8:
              plVar28 = operator_new(uVar29);
              plVar27 = plVar28 + 4;
            }
            else {
              uVar37 = uVar46 * 2;
              uVar29 = 0xffffffffffffffe0;
              if ((uVar37 < uVar46) || (0x7ffffffffffffff < uVar37)) goto LAB_00fc66d8;
              uVar29 = uVar46 << 6;
              plVar27 = (long *)&DAT_00000020;
              plVar28 = (long *)0x0;
              if (uVar37 != 0) goto LAB_00fc66d8;
            }
            puVar2 = (undefined1 *)((long)plVar28 + lVar35);
            if (puVar2 != (undefined1 *)0x0) {
              *(ulong **)((long)plVar28 + lVar35) = puVar19;
              *(uint *)(puVar2 + 8) = uVar5;
              *(ulong **)(puVar2 + 0x10) = puVar36;
              *(ulong *)(puVar2 + 0x18) = uVar39;
            }
            if (plVar41 != local_148) {
              plVar27 = local_148;
              plVar31 = plVar28;
              do {
                if (plVar31 != (long *)0x0) {
                  lVar35 = plVar27[1];
                  *plVar31 = *plVar27;
                  plVar31[1] = lVar35;
                  lVar35 = plVar27[3];
                  plVar31[2] = plVar27[2];
                  plVar31[3] = lVar35;
                }
                plVar27 = plVar27 + 4;
                plVar31 = plVar31 + 4;
              } while (plVar41 != plVar27);
              plVar27 = (long *)((long)plVar28 +
                                ((long)plVar41 - (long)(local_148 + 4) & 0xffffffffffffffe0U) + 0x40
                                );
            }
            if (local_148 != (long *)0x0) {
              operator_delete(local_148);
            }
            local_f0 = (long *)((long)plVar28 + uVar29);
            plVar41 = plVar27;
            local_148 = plVar28;
          }
          else {
            if (local_120 != plVar40) {
              if (plVar40 != (long *)0x0) {
                *plVar40 = (long)puVar19;
                *(uint *)(plVar40 + 1) = uVar5;
                plVar40[2] = (long)puVar36;
                plVar40[3] = uVar39;
              }
              plVar40 = plVar40 + 4;
              goto LAB_00fc5a8c;
            }
            lVar35 = (long)local_120 - (long)local_f8;
            uVar46 = lVar35 >> 5;
            if (uVar46 == 0) {
              uVar29 = 0x20;
LAB_00fc660c:
              plVar27 = operator_new(uVar29);
              plVar40 = plVar27 + 4;
            }
            else {
              uVar37 = uVar46 * 2;
              uVar29 = 0xffffffffffffffe0;
              if ((uVar37 < uVar46) || (0x7ffffffffffffff < uVar37)) goto LAB_00fc660c;
              uVar29 = uVar46 << 6;
              plVar40 = (long *)&DAT_00000020;
              plVar27 = (long *)0x0;
              if (uVar37 != 0) goto LAB_00fc660c;
            }
            puVar2 = (undefined1 *)((long)plVar27 + lVar35);
            if (puVar2 != (undefined1 *)0x0) {
              *(ulong **)((long)plVar27 + lVar35) = puVar19;
              *(uint *)(puVar2 + 8) = uVar5;
              *(ulong **)(puVar2 + 0x10) = puVar36;
              *(ulong *)(puVar2 + 0x18) = uVar39;
            }
            if (local_120 != local_f8) {
              plVar40 = local_f8;
              plVar28 = plVar27;
              do {
                if (plVar28 != (long *)0x0) {
                  lVar35 = plVar40[1];
                  *plVar28 = *plVar40;
                  plVar28[1] = lVar35;
                  lVar35 = plVar40[3];
                  plVar28[2] = plVar40[2];
                  plVar28[3] = lVar35;
                }
                plVar40 = plVar40 + 4;
                plVar28 = plVar28 + 4;
              } while (local_120 != plVar40);
              plVar40 = (long *)((long)plVar27 +
                                ((long)local_120 - (long)(local_f8 + 4) & 0xffffffffffffffe0U) +
                                0x40);
            }
            if (local_f8 != (long *)0x0) {
              operator_delete(local_f8);
            }
            local_120 = (long *)((long)plVar27 + uVar29);
            local_f8 = plVar27;
          }
        }
        else {
          uVar39 = *puVar19 & 0xfffffffffffffff8;
          if (uVar39 == 0) {
            if ((*(byte *)((long)puVar19 + 9) & 0xc) == 8) {
              *(byte *)(puVar19 + 1) = (byte)puVar19[1] | 4;
              uVar39 = FUN_00f7ffc8(puVar19[3]);
              *puVar19 = uVar39 | *puVar19 & 7;
              goto joined_r0x00fc62b8;
            }
          }
          else {
joined_r0x00fc62b8:
            if (uVar39 != 0) goto LAB_00fc5e28;
          }
          local_37 = 1;
          local_48 = "Undefined temporary symbol";
          local_38 = 3;
          FUN_00f6d3ac(uVar17,0,&local_48);
        }
      }
      else {
LAB_00fc5a64:
        if ((bVar4 & 1) != 0 || (cVar11 != '\0' || bVar12 != 0)) goto LAB_00fc5e20;
LAB_00fc5a68:
        if (!bVar32) {
          uVar39 = *puVar19;
          if (bVar3 == 8) {
            if ((uVar39 & 0xfffffffffffffff8) == 0) {
              *(byte *)(puVar19 + 1) = (byte)puVar19[1] | 4;
              uVar46 = FUN_00f7ffc8(puVar19[3]);
              uVar39 = uVar46 | *puVar19 & 7;
              *puVar19 = uVar39;
              if (uVar46 == 0) {
                FUN_00f83b90(param_3,puVar19);
                goto LAB_00fc5a8c;
              }
              goto LAB_00fc5a78;
            }
          }
          else {
LAB_00fc5a78:
            uVar39 = uVar39 & 0xfffffffffffffff8;
            if (uVar39 == 0) {
              if ((*(byte *)((long)puVar19 + 9) & 0xc) == 8) {
                *(byte *)(puVar19 + 1) = (byte)puVar19[1] | 4;
                uVar39 = FUN_00f7ffc8(puVar19[3]);
                *puVar19 = uVar39 | *puVar19 & 7;
                goto LAB_00fc5a80;
              }
            }
            else {
LAB_00fc5a80:
              if (uVar39 != 0) goto LAB_00fc5a84;
            }
            cVar11 = FUN_00f9b638(puVar19);
            if (cVar11 == '\0') goto LAB_00fc5a8c;
          }
LAB_00fc5a84:
          if (((puVar19[1] & 1) == 0) && (iVar16 = FUN_00f9b570(puVar19), iVar16 != 3))
          goto LAB_00fc5e20;
        }
      }
LAB_00fc5a8c:
      puVar34 = puVar34 + 1;
    } while (puVar21 != puVar34);
    local_138 = local_f8;
    local_120 = plVar40;
    local_f0 = plVar41;
    if (bVar10) {
      local_60 = ".symtab_shndxr";
      local_4f = 1;
      local_38 = 1;
      local_50 = 3;
      local_37 = 1;
      pcVar26 = (char *)FUN_00f73be4(uVar17,&local_60,0x12,0,4,&local_48,0xffffffff,0);
      plVar27 = (long *)param_1[0xd];
      local_48 = pcVar26;
      if (plVar27 == (long *)param_1[0xe]) {
        FUN_00fc3078(param_1 + 0xc,&local_48);
      }
      else {
        if (plVar27 == (long *)0x0) {
          lVar35 = 0;
        }
        else {
          *plVar27 = (long)pcVar26;
          lVar35 = param_1[0xd];
        }
        param_1[0xd] = lVar35 + 8;
      }
      uVar17 = *(undefined8 *)(local_48 + 0x98);
      uVar39 = *(ulong *)(local_48 + 0xa0);
      lVar35 = FUN_01007460(uVar17,uVar39);
      FUN_00fa33d0(plVar43,uVar17,uVar39 & 0xffffffff | lVar35 << 0x20);
      lVar35 = param_1[0xd];
      lVar42 = param_1[0xc];
      pcVar26[0x18] = '\x04';
      pcVar26[0x19] = '\0';
      pcVar26[0x1a] = '\0';
      pcVar26[0x1b] = '\0';
      local_100 = (long)plVar41 - (long)local_148 >> 5;
      iVar16 = (int)((ulong)(lVar35 - lVar42) >> 3);
      local_108 = (long)plVar40 - (long)local_f8 >> 5;
    }
    else {
      iVar16 = 0;
      local_100 = (long)plVar41 - (long)local_148 >> 5;
      local_108 = (long)plVar40 - (long)local_f8 >> 5;
    }
  }
  plVar40 = (long *)param_2[0x13];
  plVar41 = (long *)param_2[0x14];
  if (plVar41 == plVar40) {
    FUN_00fa4448(plVar43);
  }
  else {
    plVar27 = plVar40;
    do {
      plVar28 = plVar27 + 1;
      lVar42 = *plVar27;
      uVar39 = *(ulong *)(lVar42 + -0x18);
      lVar35 = FUN_01007460(lVar42);
      FUN_00fa33d0(plVar43,lVar42,uVar39 & 0xffffffff | lVar35 << 0x20);
      plVar27 = plVar28;
    } while (plVar41 != plVar28);
    FUN_00fa4448(plVar43);
    plVar27 = plVar40;
    do {
      plVar28 = plVar27 + 1;
      lVar42 = *plVar27;
      uVar39 = *(ulong *)(lVar42 + -0x18);
      lVar35 = FUN_01007460(lVar42);
      uVar13 = FUN_00fa32ac(plVar43,lVar42,uVar39 & 0xffffffff | lVar35 << 0x20);
      FUN_00fc4d1c(&local_30,uVar13,4,0,0,0,0xfff1,1);
      plVar27 = plVar28;
    } while (plVar41 != plVar28);
  }
  if (1 < (long)local_100) {
    qsort(local_148,local_100,0x20,FUN_00fc1680);
  }
  if (1 < (long)local_108) {
    qsort(local_138,local_108,0x20,FUN_00fc1680);
  }
  local_118 = (int)((long)plVar41 - (long)plVar40 >> 3);
  local_118 = local_118 + 1;
  if (local_148 != local_f0) {
    plVar40 = local_148;
    iVar15 = local_118;
    while( true ) {
      iVar14 = FUN_00f9b570(*plVar40);
      uVar13 = 0;
      if (iVar14 != 3) {
        lVar42 = plVar40[2];
        uVar39 = plVar40[3];
        lVar35 = FUN_01007460(lVar42);
        uVar13 = FUN_00fa32ac(plVar43,lVar42,uVar39 & 0xffffffff | lVar35 << 0x20);
      }
      local_118 = iVar15 + 1;
      *(int *)(*plVar40 + 0x10) = iVar15;
      FUN_00fc5100(&local_30,uVar13,plVar40,plVar40 + 1,param_3);
      if (local_f0 == plVar40 + 4) break;
      plVar40 = plVar40 + 4;
      iVar15 = local_118;
    }
  }
  *(int *)(param_1 + 10) = local_118;
  if (local_120 != local_138) {
    plVar40 = local_138;
    do {
      lVar42 = plVar40[2];
      uVar39 = plVar40[3];
      lVar35 = FUN_01007460(lVar42);
      uVar13 = FUN_00fa32ac(plVar43,lVar42,uVar39 & 0xffffffff | lVar35 << 0x20);
      plVar41 = plVar40 + 4;
      *(int *)(*plVar40 + 0x10) = local_118;
      FUN_00fc5100(&local_30,uVar13,plVar40,plVar40 + 1,param_3);
      plVar40 = plVar41;
      local_118 = local_118 + 1;
    } while (local_120 != plVar41);
  }
  plVar43 = (long *)param_1[1];
  p_Var1 = (_Rb_tree_node_base *)(param_6 + 8);
  lVar35 = (**(code **)(*plVar43 + 0x40))(plVar43);
  lVar35 = lVar35 + (plVar43[3] - plVar43[1]);
  p_Var22 = *(_Rb_tree_node_base **)(param_6 + 0x10);
  p_Var44 = p_Var1;
  if (*(_Rb_tree_node_base **)(param_6 + 0x10) == (_Rb_tree_node_base *)0x0) {
LAB_00fc5f6c:
    p_Var22 = operator_new(0x38);
    *(ulong *)(p_Var22 + 0x20) = uVar18;
    *(undefined8 *)(p_Var22 + 0x28) = 0;
    *(undefined8 *)(p_Var22 + 0x30) = 0;
    auVar48 = FUN_00fc5388(param_6,p_Var44,p_Var22 + 0x20);
    p_Var24 = auVar48._8_8_;
    p_Var44 = auVar48._0_8_;
    if (p_Var24 == (_Rb_tree_node_base *)0x0) {
      operator_delete(p_Var22);
      goto LAB_00fc5d94;
    }
    if ((p_Var44 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var24)) {
      bVar10 = *(ulong *)(p_Var22 + 0x20) < *(ulong *)(p_Var24 + 0x20);
    }
    else {
      bVar10 = true;
    }
    std::_Rb_tree_insert_and_rebalance(bVar10,p_Var22,p_Var24,p_Var1);
    *(long *)(param_6 + 0x28) = *(long *)(param_6 + 0x28) + 1;
    *(long *)(p_Var22 + 0x28) = lVar20;
    lVar20 = (long)local_18 - (long)local_20;
    *(long *)(p_Var22 + 0x30) = lVar35;
    puVar7 = local_20;
    puVar8 = local_18;
  }
  else {
    do {
      while (p_Var24 = p_Var22, uVar18 <= *(ulong *)(p_Var24 + 0x20)) {
        p_Var22 = *(_Rb_tree_node_base **)(p_Var24 + 0x10);
        p_Var44 = p_Var24;
        if (*(_Rb_tree_node_base **)(p_Var24 + 0x10) == (_Rb_tree_node_base *)0x0)
        goto LAB_00fc5d78;
      }
      p_Var22 = *(_Rb_tree_node_base **)(p_Var24 + 0x18);
    } while (*(_Rb_tree_node_base **)(p_Var24 + 0x18) != (_Rb_tree_node_base *)0x0);
LAB_00fc5d78:
    if ((p_Var1 == p_Var44) || (uVar18 < *(ulong *)(p_Var44 + 0x20))) goto LAB_00fc5f6c;
LAB_00fc5d94:
    *(long *)(p_Var44 + 0x28) = lVar20;
    lVar20 = (long)local_18 - (long)local_20;
    *(long *)(p_Var44 + 0x30) = lVar35;
    puVar7 = local_20;
    puVar8 = local_18;
  }
  local_20 = puVar7;
  local_18 = puVar8;
  if (lVar20 >> 2 == 0) goto joined_r0x00fc5db8;
  plVar43 = (long *)param_1[1];
  lVar20 = (**(code **)(*plVar43 + 0x40))(plVar43);
  lVar42 = plVar43[1];
  lVar35 = plVar43[3];
  uVar18 = *(ulong *)(param_1[0xc] + (ulong)(iVar16 - 1) * 8);
  for (; puVar7 != puVar8; puVar7 = puVar7 + 1) {
    uVar5 = *puVar7;
    uVar47 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
    uVar47 = uVar47 >> 0x10 | uVar47 << 0x10;
    if ((int)param_1[2] - 1U < 2) {
      uVar47 = uVar5;
    }
    uVar39 = (ulong)local_60 >> 0x20;
    local_60 = (char *)CONCAT44((int)uVar39,uVar47);
    FUN_0101f278(param_1[1],&local_60,4);
  }
  plVar43 = (long *)param_1[1];
  lVar23 = (**(code **)(*plVar43 + 0x40))(plVar43);
  lVar33 = plVar43[3];
  lVar45 = plVar43[1];
  p_Var22 = *(_Rb_tree_node_base **)(param_6 + 0x10);
  p_Var44 = p_Var1;
  if (*(_Rb_tree_node_base **)(param_6 + 0x10) == (_Rb_tree_node_base *)0x0) {
LAB_00fc60d8:
    p_Var24 = operator_new(0x38);
    p_Var22 = p_Var24 + 0x28;
    *(ulong *)(p_Var24 + 0x20) = uVar18;
    *(undefined8 *)(p_Var24 + 0x28) = 0;
    *(undefined8 *)(p_Var24 + 0x30) = 0;
    auVar48 = FUN_00fc5388(param_6,p_Var44,p_Var24 + 0x20);
    p_Var30 = auVar48._8_8_;
    p_Var44 = auVar48._0_8_;
    if (p_Var30 == (_Rb_tree_node_base *)0x0) {
      p_Var22 = p_Var44 + 0x28;
      operator_delete(p_Var24);
    }
    else {
      if ((p_Var44 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var30)) {
        bVar10 = *(ulong *)(p_Var24 + 0x20) < *(ulong *)(p_Var30 + 0x20);
      }
      else {
        bVar10 = true;
      }
      std::_Rb_tree_insert_and_rebalance(bVar10,p_Var24,p_Var30,p_Var1);
      *(long *)(param_6 + 0x28) = *(long *)(param_6 + 0x28) + 1;
      p_Var44 = p_Var24;
    }
  }
  else {
    do {
      while (p_Var24 = p_Var22, uVar18 <= *(ulong *)(p_Var24 + 0x20)) {
        p_Var22 = *(_Rb_tree_node_base **)(p_Var24 + 0x10);
        p_Var44 = p_Var24;
        if (*(_Rb_tree_node_base **)(p_Var24 + 0x10) == (_Rb_tree_node_base *)0x0)
        goto LAB_00fc60c0;
      }
      p_Var22 = *(_Rb_tree_node_base **)(p_Var24 + 0x18);
    } while (*(_Rb_tree_node_base **)(p_Var24 + 0x18) != (_Rb_tree_node_base *)0x0);
LAB_00fc60c0:
    if (p_Var1 == p_Var44) goto LAB_00fc60d8;
    p_Var22 = p_Var44 + 0x28;
    if (uVar18 < *(ulong *)(p_Var44 + 0x20)) goto LAB_00fc60d8;
  }
  *(long *)(p_Var44 + 0x28) = lVar20 + (lVar35 - lVar42);
  *(long *)(p_Var22 + 8) = lVar23 + (lVar33 - lVar45);
joined_r0x00fc5db8:
  if (local_138 != (long *)0x0) {
    operator_delete(local_138);
  }
  if (local_148 != (long *)0x0) {
    operator_delete(local_148);
  }
  if (local_20 != (uint *)0x0) {
    operator_delete(local_20);
  }
  return;
}

