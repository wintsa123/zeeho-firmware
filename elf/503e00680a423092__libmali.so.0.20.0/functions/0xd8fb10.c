// 功能：功能未能确认；可见对 std::__detail::_List_node_base::_M_hook、memcpy 的调用。
// rea decompile_all
// name: FUN_00d8fb10
// address: 0xd8fb10
// body: available
// range: 0xd8fb10-0xd90a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8fb10(long param_1,long param_2)

{
  ulong *puVar1;
  long lVar2;
  uint uVar3;
  ulong *puVar4;
  undefined1 auVar5 [16];
  code *pcVar6;
  char cVar7;
  uint uVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  _List_node_base *this;
  long lVar12;
  long lVar13;
  ulong *puVar14;
  long lVar15;
  long *plVar16;
  uint *puVar17;
  void *pvVar18;
  uint *puVar19;
  ulong uVar20;
  byte bVar21;
  long *plVar22;
  uint *puVar23;
  uint *puVar24;
  long lVar25;
  ulong uVar26;
  ulong *puVar27;
  long lVar28;
  size_t sVar29;
  int iVar30;
  uint uVar31;
  ulong uVar32;
  ulong *puVar33;
  uint uVar34;
  byte *pbVar35;
  uint *puVar36;
  uint uVar37;
  _List_node_base *p_Var38;
  long *plVar39;
  long lVar40;
  long lVar41;
  undefined1 auVar42 [16];
  ulong local_78;
  ulong *local_70;
  undefined4 local_68 [2];
  void *local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  void *local_48;
  undefined8 local_40;
  undefined8 local_38;
  long *local_30;
  long *local_28;
  undefined8 local_20;
  void *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_68[0] = 0;
  local_50 = 0;
  local_60 = (void *)0x0;
  local_58 = 0;
  local_54 = 0;
  local_48 = (void *)0x0;
  local_40 = 0;
  local_38 = 0;
  local_30 = (long *)0x0;
  local_28 = (long *)0x0;
  local_20 = 0;
  local_18 = (void *)0x0;
  local_10 = 0;
  local_8 = 0;
  FUN_007030bc(local_68,*(undefined8 *)(param_2 + 0x38));
  FUN_00703850(local_68);
  if (local_28 == local_30) {
LAB_00d8fca4:
    if (local_18 != (void *)0x0) {
      operator_delete(local_18);
    }
    if (local_30 != (long *)0x0) {
      operator_delete(local_30);
    }
    if (local_48 != (void *)0x0) {
      operator_delete(local_48);
    }
    operator_delete(local_60);
    return;
  }
LAB_00d8fbc0:
  plVar16 = local_28;
  puVar9 = *(ulong **)*local_30;
  if (puVar9 != (ulong *)0x0) {
    bVar21 = (byte)puVar9[4] & 0xf;
    switch(bVar21) {
    case 0:
    case 2:
    case 4:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
      goto LAB_00d8fff4;
    default:
      break;
    }
  }
switchD_00d8fcfc_caseD_1:
  plVar22 = local_30;
  do {
    plVar22 = plVar22 + 1;
    lVar25 = *(long *)(param_1 + 0xf0);
    if (*(int *)(param_1 + 0x100) != 0) {
      uVar8 = *(int *)(param_1 + 0x100) - 1;
      uVar10 = (ulong)(((uint)((ulong)puVar9 >> 4) & 0xfffffff ^ (uint)puVar9 >> 9) & uVar8);
      lVar11 = uVar10 * 0x10;
      if (*(ulong **)(lVar25 + lVar11) == puVar9) {
LAB_00d8fc54:
        pbVar35 = (byte *)(((undefined8 *)(lVar25 + lVar11))[1] & 0xfffffffffffffff8);
        if (pbVar35 != (byte *)0x0) {
          if ((*pbVar35 & 1) == 0) {
            operator_delete(*(void **)(pbVar35 + 8));
          }
          operator_delete(pbVar35);
        }
        *(undefined8 *)(lVar25 + lVar11) = 0xfffffffffffffff0;
        *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + -1;
        *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
      }
      else if (*(ulong **)(lVar25 + lVar11) != (ulong *)&DAT_fffffffffffffff8) {
        iVar30 = 1;
        do {
          uVar37 = (int)uVar10 + iVar30;
          iVar30 = iVar30 + 1;
          uVar10 = (ulong)(uVar37 & uVar8);
          lVar11 = uVar10 * 0x10;
          if (*(ulong **)(lVar25 + lVar11) == puVar9) goto LAB_00d8fc54;
        } while (*(ulong **)(lVar25 + lVar11) != (ulong *)&DAT_fffffffffffffff8);
      }
    }
    if (plVar16 == plVar22) goto LAB_00d8fc8c;
    puVar9 = *(ulong **)*plVar22;
  } while( true );
LAB_00d8fff4:
  switch(bVar21) {
  case 2:
  case 4:
  case 9:
  case 10:
    goto switchD_00d8fcfc_caseD_1;
  }
  lVar25 = param_1 + 0xf0;
  local_70 = puVar9;
  lVar11 = FUN_00d8dbe4(lVar25,&local_70);
  p_Var38 = *(_List_node_base **)(param_1 + 0x120);
  this = operator_new(0x40);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x18) = 2;
  *(undefined8 *)(this + 0x20) = 0;
  *(ulong **)(this + 0x28) = puVar9;
  if ((puVar9 != (ulong *)&DAT_fffffffffffffff0) && (puVar9 != (ulong *)&DAT_fffffffffffffff8)) {
    FUN_00f0ea28();
  }
  *(undefined ***)(this + 0x10) = &PTR_LAB_013ac1d0;
  *(long *)(this + 0x30) = param_1;
  *(undefined8 *)(this + 0x38) = 0;
  std::__detail::_List_node_base::_M_hook(this,p_Var38);
  *(long *)(*(long *)(param_1 + 0x120) + 0x38) = *(long *)(param_1 + 0x120);
  uVar8 = (uint)((long)local_28 - (long)local_30 >> 3);
  if (uVar8 == 0) {
LAB_00d8fe18:
    plVar16 = local_28;
    uVar10 = *(ulong *)(lVar11 + 8);
    if (local_30 == local_28) {
      uVar26 = uVar10 & 7;
      uVar8 = (uint)uVar26 & 3;
    }
    else {
      uVar26 = uVar10 & 7;
      plVar39 = (long *)*local_30;
      plVar22 = local_30;
      if (((uint)uVar26 & 3) == 3) {
        uVar8 = 3;
      }
      else {
        do {
          cVar7 = FUN_00e78644(*plVar39 + 0x70,0x23);
          if (cVar7 == '\0') {
            lVar2 = *plVar39 + 0x48;
            lVar40 = *(long *)(*plVar39 + 0x50);
            if (lVar2 == lVar40) {
              lVar12 = 0;
            }
            else {
              do {
                if (lVar40 == 0) {
LAB_00d9000c:
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1000,0xd90014);
                  (*pcVar6)();
                }
                lVar12 = *(long *)(lVar40 + 0x18);
                lVar41 = lVar40 + 0x10;
                if (lVar41 != lVar12) break;
                lVar40 = *(long *)(lVar40 + 8);
                lVar12 = lVar41;
              } while (lVar2 != lVar40);
            }
LAB_00d8feb8:
            if (lVar2 != lVar40) {
              lVar41 = 0;
              if (lVar12 != 0) {
                lVar41 = lVar12 + -0x18;
              }
              uVar10 = *(ulong *)(lVar11 + 8);
              uVar26 = uVar10 & 7;
              uVar8 = (uint)uVar26 & 3;
              if (uVar8 != 3) {
                if ((*(char *)(lVar41 + 0x10) == 'O') || (*(char *)(lVar41 + 0x10) == '\x1d')) {
                  cVar7 = FUN_00dbacb4(lVar41,*(undefined8 *)(param_1 + 0x10),0);
                  if ((cVar7 == '\0') &&
                     (lVar13 = FUN_00dbaf68(lVar41,*(undefined8 *)(param_1 + 0x10)), lVar13 == 0)) {
                    lVar13 = *(long *)(lVar41 + -0x18);
                    if (((lVar13 == 0) || (*(char *)(lVar13 + 0x10) != '\0')) ||
                       ((*(byte *)(lVar13 + 0x21) >> 5 & 1) == 0)) goto LAB_00d8ff30;
                    if ((*(char *)(lVar41 + 0x10) == 'O') && (*(int *)(lVar13 + 0x24) - 0x22U < 4))
                    {
                      lVar12 = *(long *)(lVar12 + 8);
                      goto LAB_00d8ff34;
                    }
                  }
                  *(ulong *)(lVar11 + 8) = *(ulong *)(lVar11 + 8) | 3;
                  lVar12 = *(long *)(lVar12 + 8);
                }
                else {
                  cVar7 = FUN_00ecea08(lVar41);
                  if (cVar7 != '\0') {
                    *(ulong *)(lVar11 + 8) = *(ulong *)(lVar11 + 8) | 1;
                  }
                  cVar7 = FUN_00eceafc(lVar41);
                  if (cVar7 != '\0') {
                    *(ulong *)(lVar11 + 8) = *(ulong *)(lVar11 + 8) | 2;
                  }
LAB_00d8ff30:
                  lVar12 = *(long *)(lVar12 + 8);
                }
LAB_00d8ff34:
                if (lVar40 == 0) goto LAB_00d8ff60;
                do {
                  lVar41 = lVar40 + -0x18;
                  while( true ) {
                    if ((lVar12 != lVar41 + 0x28) ||
                       (lVar40 = *(long *)(lVar40 + 8), lVar2 == lVar40)) goto LAB_00d8feb8;
                    if (lVar40 == 0) goto LAB_00d9000c;
                    lVar12 = *(long *)(lVar40 + 0x18);
                    if (lVar40 != 0) break;
LAB_00d8ff60:
                    lVar41 = 0;
                  }
                } while( true );
              }
              break;
            }
          }
          uVar10 = *(ulong *)(lVar11 + 8);
          plVar22 = plVar22 + 1;
          uVar26 = uVar10 & 7;
          uVar8 = (uint)uVar26 & 3;
        } while ((plVar22 != plVar16) && (plVar39 = (long *)*plVar22, uVar8 != 3));
      }
    }
    if (uVar8 >> 1 == 0) {
      FUN_007a21bc(&PTR_s_globalsmodref_aa_013bc480);
      uVar10 = *(ulong *)(lVar11 + 8);
      uVar26 = uVar10 & 7;
      uVar8 = (uint)uVar26 & 3;
    }
    if (uVar8 == 0) {
      FUN_007a21bc(&PTR_s_globalsmodref_aa_013bc4a0);
      uVar10 = *(ulong *)(lVar11 + 8);
      uVar26 = uVar10 & 7;
    }
    puVar36 = (uint *)(uVar10 & 0xfffffffffffffff8);
    if (puVar36 != (uint *)0x0) {
      puVar17 = operator_new(0x108);
      puVar19 = puVar17 + 2;
      *(byte *)puVar17 = (byte)*puVar17 | 1;
      puVar17[1] = 0;
      uVar8 = *puVar17;
      *puVar17 = uVar8 & 1;
      if ((uVar8 & 1) == 0) {
        puVar24 = *(uint **)(puVar17 + 2);
        puVar23 = puVar24 + (ulong)puVar17[4] * 4;
        if (puVar23 != puVar24) goto LAB_00d90630;
LAB_00d9087c:
        operator_delete(puVar23);
      }
      else {
        puVar23 = puVar17 + 0x42;
        puVar24 = puVar19;
        if (puVar23 != puVar19) {
LAB_00d90630:
          do {
            if (puVar24 != (uint *)0x0) {
              puVar24[0] = 0xfffffff8;
              puVar24[1] = 0xffffffff;
            }
            puVar24 = puVar24 + 4;
          } while (puVar23 != puVar24);
          if ((*puVar17 & 1) == 0) {
            puVar23 = *(uint **)puVar19;
            goto LAB_00d9087c;
          }
        }
      }
      uVar8 = *puVar17;
      *(byte *)puVar17 = (byte)uVar8 | 1;
      puVar23 = puVar36 + 2;
      if (((*puVar36 & 1) == 0) && (0x10 < puVar36[4])) {
        *(byte *)puVar17 = (byte)uVar8 & 0xfe;
        if ((*puVar36 & 1) == 0) {
          uVar8 = puVar36[4];
          uVar10 = (ulong)uVar8 << 4;
        }
        else {
          uVar10 = 0x100;
          uVar8 = 0x10;
        }
        pvVar18 = operator_new(uVar10);
        puVar17[4] = uVar8;
        *(void **)(puVar17 + 2) = pvVar18;
      }
      *puVar17 = *puVar17 & 1 | *puVar36 & 0xfffffffe;
      puVar17[1] = puVar36[1];
      if ((*puVar17 & 1) == 0) {
        puVar19 = *(uint **)puVar19;
      }
      if ((*puVar36 & 1) == 0) {
        puVar23 = *(uint **)(puVar36 + 2);
      }
      sVar29 = 0x100;
      if ((*puVar17 & 1) == 0) {
        sVar29 = (ulong)puVar17[4] << 4;
      }
      uVar26 = (ulong)puVar17 | uVar26;
      memcpy(puVar19,puVar23,sVar29);
    }
    uVar8 = (uint)((long)local_28 - (long)local_30 >> 3);
    if (uVar8 != 1) {
      uVar10 = 1;
      puVar36 = (uint *)(uVar26 & 0xfffffffffffffff8);
      do {
        local_70 = *(ulong **)local_30[uVar10];
        lVar11 = FUN_00d8dbe4(lVar25,&local_70);
        pbVar35 = (byte *)(*(ulong *)(lVar11 + 8) & 0xfffffffffffffff8);
        if (pbVar35 != (byte *)0x0) {
          if ((*pbVar35 & 1) == 0) {
            operator_delete(*(void **)(pbVar35 + 8));
          }
          operator_delete(pbVar35);
        }
        *(ulong *)(lVar11 + 8) = uVar26 & 7;
        if (puVar36 != (uint *)0x0) {
          puVar17 = operator_new(0x108);
          puVar19 = puVar17 + 2;
          *(byte *)puVar17 = (byte)*puVar17 | 1;
          puVar17[1] = 0;
          uVar37 = *puVar17;
          *puVar17 = uVar37 & 1;
          if ((uVar37 & 1) == 0) {
            puVar24 = *(uint **)(puVar17 + 2);
            puVar23 = puVar24 + (ulong)puVar17[4] * 4;
            if (puVar23 != puVar24) goto LAB_00d9078c;
            operator_delete(puVar23);
          }
          else {
            puVar23 = puVar17 + 0x42;
            puVar24 = puVar19;
            if (puVar23 != puVar19) {
LAB_00d9078c:
              do {
                if (puVar24 != (uint *)0x0) {
                  puVar24[0] = 0xfffffff8;
                  puVar24[1] = 0xffffffff;
                }
                puVar24 = puVar24 + 4;
              } while (puVar23 != puVar24);
              if ((*puVar17 & 1) == 0) {
                operator_delete(*(void **)puVar19);
              }
            }
          }
          uVar37 = *puVar17;
          *(byte *)puVar17 = (byte)uVar37 | 1;
          puVar23 = puVar36 + 2;
          if (((*puVar36 & 1) == 0) && (0x10 < puVar36[4])) {
            *(byte *)puVar17 = (byte)uVar37 & 0xfe;
            if ((*puVar36 & 1) == 0) {
              uVar37 = puVar36[4];
              uVar20 = (ulong)uVar37 << 4;
            }
            else {
              uVar20 = 0x100;
              uVar37 = 0x10;
            }
            pvVar18 = operator_new(uVar20);
            puVar17[4] = uVar37;
            *(void **)(puVar17 + 2) = pvVar18;
          }
          *puVar17 = *puVar17 & 1 | *puVar36 & 0xfffffffe;
          puVar17[1] = puVar36[1];
          if ((*puVar17 & 1) == 0) {
            puVar19 = *(uint **)puVar19;
          }
          if ((*puVar36 & 1) == 0) {
            puVar23 = *(uint **)puVar23;
          }
          sVar29 = 0x100;
          if ((*puVar17 & 1) == 0) {
            sVar29 = (ulong)puVar17[4] << 4;
          }
          memcpy(puVar19,puVar23,sVar29);
          *(ulong *)(lVar11 + 8) = (ulong)puVar17 | *(ulong *)(lVar11 + 8) & 7;
        }
        uVar37 = (int)uVar10 + 1;
        uVar10 = (ulong)uVar37;
      } while (uVar8 != uVar37);
    }
    pbVar35 = (byte *)(uVar26 & 0xfffffffffffffff8);
    if (pbVar35 != (byte *)0x0) {
      if ((*pbVar35 & 1) == 0) {
        operator_delete(*(void **)(pbVar35 + 8));
      }
      operator_delete(pbVar35);
    }
LAB_00d8fc8c:
    FUN_00703850(local_68);
    if (local_28 == local_30) goto LAB_00d8fca4;
    goto LAB_00d8fbc0;
  }
  uVar37 = 0;
  puVar1 = puVar9 + 0xe;
  lVar2 = param_2 + 0x10;
  do {
    cVar7 = FUN_00ec8d54(puVar9);
    if ((cVar7 == '\0') && (cVar7 = FUN_00e78644(puVar1,0x23), cVar7 == '\0')) {
      lVar40 = *(long *)(local_30[uVar37] + 8);
      lVar12 = *(long *)(local_30[uVar37] + 0x10);
      if (lVar40 != lVar12) {
        uVar34 = 0;
        do {
          uVar10 = **(ulong **)(lVar40 + 0x18);
          if (uVar10 == 0) goto LAB_00d903bc;
          puVar14 = (ulong *)FUN_00d8b0c4(param_1,uVar10);
          if (puVar14 == (ulong *)0x0) {
            lVar13 = *(long *)(param_2 + 0x18);
            lVar28 = lVar2;
            lVar41 = lVar2;
            if (*(long *)(param_2 + 0x18) != 0) {
              do {
                while (lVar15 = lVar13, uVar10 <= *(ulong *)(lVar15 + 0x20)) {
                  lVar13 = *(long *)(lVar15 + 0x10);
                  lVar28 = lVar15;
                  if (*(long *)(lVar15 + 0x10) == 0) goto LAB_00d90434;
                }
                lVar13 = *(long *)(lVar15 + 0x18);
              } while (*(long *)(lVar15 + 0x18) != 0);
LAB_00d90434:
              if ((lVar2 != lVar28) && (*(ulong *)(lVar28 + 0x20) <= uVar10)) {
                lVar41 = lVar28;
              }
            }
            lVar41 = *(long *)(lVar41 + 0x28);
            lVar13 = (long)local_28 - (long)local_30;
            plVar16 = local_30;
            if (lVar13 >> 5 < 1) {
LAB_00d904ec:
              lVar13 = lVar13 >> 3;
              if (lVar13 == 2) {
LAB_00d9059c:
                if (lVar41 != *plVar16) {
                  plVar16 = plVar16 + 1;
LAB_00d905ac:
                  if (lVar41 != *plVar16) goto LAB_00d90504;
                }
                goto LAB_00d90564;
              }
              if (lVar13 == 3) {
                if (lVar41 == *plVar16) goto LAB_00d90564;
                plVar16 = plVar16 + 1;
                goto LAB_00d9059c;
              }
              if (lVar13 == 1) goto LAB_00d905ac;
            }
            else {
              if (lVar41 != *local_30) {
                if (lVar41 == local_30[1]) {
                  plVar16 = local_30 + 1;
                }
                else if (lVar41 == local_30[2]) {
                  plVar16 = local_30 + 2;
                }
                else {
                  plVar22 = local_30;
                  if (lVar41 != local_30[3]) {
                    while (plVar16 = plVar22 + 4, plVar16 != local_30 + (lVar13 >> 5) * 4) {
                      if (lVar41 == plVar22[4]) goto LAB_00d90564;
                      if (lVar41 == plVar22[5]) {
                        plVar16 = plVar22 + 5;
                        goto LAB_00d90564;
                      }
                      if (lVar41 == plVar22[6]) {
                        plVar16 = plVar22 + 6;
                        goto LAB_00d90564;
                      }
                      if (lVar41 == plVar22[7]) {
                        plVar16 = plVar22 + 7;
                        goto LAB_00d90564;
                      }
                      plVar22 = plVar16;
                    }
                    lVar13 = (long)local_28 - (long)(local_30 + (lVar13 >> 5) * 4);
                    goto LAB_00d904ec;
                  }
                  plVar16 = local_30 + 3;
                }
              }
LAB_00d90564:
              if (plVar16 != local_28) goto LAB_00d90214;
            }
LAB_00d90504:
            uVar34 = 1;
            uVar31 = 1;
          }
          else {
            uVar10 = *puVar14 & 3 | *(ulong *)(lVar11 + 8) & 7 |
                     *(ulong *)(lVar11 + 8) & 0xfffffffffffffff8;
            *(ulong *)(lVar11 + 8) = uVar10;
            uVar26 = *puVar14;
            if (((uint)uVar26 >> 2 & 1) != 0) {
              *(ulong *)(lVar11 + 8) = uVar10 | 4;
              uVar26 = *puVar14;
            }
            puVar36 = (uint *)(uVar26 & 0xfffffffffffffff8);
            if (puVar36 != (uint *)0x0) {
              if (*puVar36 >> 1 == 0) {
                auVar42 = FUN_00d8b440(puVar36);
                bVar21 = (byte)*puVar36 & 1;
              }
              else {
                bVar21 = (byte)*puVar36 & 1;
                if (((byte)*puVar36 & 1) == 0) {
                  puVar19 = *(uint **)(puVar36 + 2);
                  puVar17 = puVar19 + (ulong)puVar36[4] * 4;
                  if (puVar17 == puVar19) goto LAB_00d903b0;
                }
                else {
                  puVar19 = puVar36 + 2;
                  puVar17 = puVar36 + 0x42;
                  if (puVar17 == puVar19) {
LAB_00d903b0:
                    auVar42._8_8_ = puVar17;
                    auVar42._0_8_ = puVar19;
                    goto LAB_00d90170;
                  }
                }
                auVar42._8_8_ = puVar17;
                auVar42._0_8_ = puVar19;
                if ((*(long *)puVar19 == -8) || (*(long *)puVar19 == -0x10)) {
                  puVar19 = puVar19 + 4;
                  do {
                    auVar5._8_8_ = puVar17;
                    auVar5._0_8_ = puVar19;
                    auVar42._0_8_ = puVar19;
                    if (puVar17 == puVar19) break;
                    puVar23 = puVar19 + 4;
                    lVar41 = *(long *)puVar19;
                    puVar19 = puVar23;
                  } while ((lVar41 == -8) || (auVar42 = auVar5, lVar41 == -0x10));
                }
              }
LAB_00d90170:
              puVar14 = (ulong *)(puVar36 + 0x42);
              puVar4 = auVar42._0_8_;
              if (bVar21 == 0) {
                puVar14 = (ulong *)(*(long *)(puVar36 + 2) + (ulong)puVar36[4] * 0x10);
              }
joined_r0x00d90188:
              if (puVar14 != puVar4) {
                uVar26 = *puVar4;
                puVar19 = (uint *)(*(ulong *)(lVar11 + 8) & 0xfffffffffffffff8);
                uVar10 = puVar4[1];
                puVar36 = puVar19 + 2;
                if (puVar19 == (uint *)0x0) {
                  puVar19 = operator_new(0x108);
                  puVar36 = puVar19 + 2;
                  *(byte *)puVar19 = (byte)*puVar19 | 1;
                  puVar19[1] = 0;
                  uVar31 = *puVar19;
                  *puVar19 = uVar31 & 1;
                  if ((uVar31 & 1) == 0) {
                    puVar17 = *(uint **)(puVar19 + 2);
                    lVar41 = (ulong)puVar19[4] << 4;
                  }
                  else {
                    lVar41 = 0x100;
                    puVar17 = puVar36;
                  }
                  puVar23 = (uint *)((long)puVar17 + lVar41);
                  for (; puVar23 != puVar17; puVar17 = puVar17 + 4) {
                    if (puVar17 != (uint *)0x0) {
                      puVar17[0] = 0xfffffff8;
                      puVar17[1] = 0xffffffff;
                    }
                  }
                  *(ulong *)(lVar11 + 8) = (ulong)puVar19 | *(ulong *)(lVar11 + 8) & 7;
                }
                local_78 = uVar26;
                if ((*puVar19 & 1) == 0) {
                  puVar17 = *(uint **)puVar36;
                  if (puVar36[2] != 0) {
                    uVar31 = puVar36[2] - 1;
                    goto LAB_00d901bc;
                  }
                  uVar26 = (ulong)*puVar19;
                  uVar31 = 0;
                  puVar33 = (ulong *)0x0;
                  iVar30 = (*puVar19 >> 1) + 1;
LAB_00d902d8:
                  if ((uint)(iVar30 * 4) < uVar31 * 3) {
LAB_00d90260:
                    puVar27 = puVar33;
                    if ((uVar31 - puVar19[1]) - iVar30 <= uVar31 >> 3) goto LAB_00d902f0;
                  }
                  else {
LAB_00d902ec:
                    uVar31 = uVar31 * 2;
LAB_00d902f0:
                    FUN_00d8d65c(puVar19,uVar31);
                    FUN_00d8cc14(puVar19,&local_78,&local_70);
                    uVar26 = (ulong)*puVar19;
                    puVar27 = local_70;
                  }
                  *puVar19 = (uint)uVar26 & 1 | ((int)(uVar26 >> 1) + 1) * 2;
                  if (*puVar27 != 0xfffffffffffffff8) {
                    puVar19[1] = puVar19[1] - 1;
                  }
                  bVar21 = 0;
                  *(undefined1 *)(puVar27 + 1) = 0;
                  *puVar27 = local_78;
                }
                else {
                  uVar31 = 0xf;
                  puVar17 = puVar36;
LAB_00d901bc:
                  uVar20 = (ulong)(uVar31 & ((uint)(uVar26 >> 4) & 0xfffffff ^ (uint)uVar26 >> 9));
                  puVar27 = (ulong *)(puVar17 + uVar20 * 4);
                  uVar32 = *(ulong *)(puVar17 + uVar20 * 4);
                  if (uVar26 != uVar32) {
                    if (uVar32 == 0xfffffffffffffff8) {
                      uVar31 = *puVar19;
                      puVar33 = puVar27;
                    }
                    else {
                      iVar30 = 1;
                      puVar33 = (ulong *)0x0;
                      do {
                        if ((puVar33 == (ulong *)0x0) && (uVar32 == 0xfffffffffffffff0)) {
                          puVar33 = puVar27;
                        }
                        uVar3 = (int)uVar20 + iVar30;
                        iVar30 = iVar30 + 1;
                        uVar20 = (ulong)(uVar3 & uVar31);
                        puVar27 = (ulong *)(puVar17 + uVar20 * 4);
                        uVar32 = *(ulong *)(puVar17 + uVar20 * 4);
                        if (uVar26 == uVar32) goto LAB_00d901dc;
                      } while (uVar32 != 0xfffffffffffffff8);
                      uVar31 = *puVar19;
                      if (puVar33 == (ulong *)0x0) {
                        puVar33 = puVar27;
                      }
                    }
                    iVar30 = (uVar31 >> 1) + 1;
                    uVar26 = (ulong)uVar31;
                    if ((*puVar19 & 1) == 0) {
                      uVar31 = puVar36[2];
                      goto LAB_00d902d8;
                    }
                    uVar31 = 0x10;
                    if (0x2f < (uint)(iVar30 * 4)) goto LAB_00d902ec;
                    goto LAB_00d90260;
                  }
LAB_00d901dc:
                  bVar21 = (byte)puVar27[1];
                }
                *(byte *)(puVar27 + 1) = bVar21 | (byte)uVar10;
                puVar33 = puVar4 + 2;
                do {
                  puVar27 = puVar33;
                  puVar4 = auVar42._8_8_;
                  if (puVar27 == auVar42._8_8_) break;
                  puVar33 = puVar27 + 2;
                } while ((*puVar27 == 0xfffffffffffffff8) ||
                        (puVar4 = puVar27, *puVar27 == 0xfffffffffffffff0));
                goto joined_r0x00d90188;
              }
            }
LAB_00d90214:
            uVar31 = uVar34 | lVar12 == lVar40 + 0x20;
          }
          lVar40 = lVar40 + 0x20;
        } while (uVar31 == 0);
        goto LAB_00d8fdec;
      }
LAB_00d8fde8:
      uVar34 = 0;
    }
    else {
      cVar7 = FUN_00e78644(puVar1,0x24);
      if (cVar7 != '\0') goto LAB_00d8fde8;
      cVar7 = FUN_00e78644(puVar1,0x24);
      if ((cVar7 == '\0') && (cVar7 = FUN_00e78644(puVar1,0x25), cVar7 == '\0')) {
        *(ulong *)(lVar11 + 8) = *(ulong *)(lVar11 + 8) | 3;
        uVar34 = (uint)(((ulong)*(byte *)((long)puVar9 + 0x21) ^ 0x20) >> 5) & 1;
      }
      else {
        *(ulong *)(lVar11 + 8) = *(ulong *)(lVar11 + 8) | 1;
        if (((*(byte *)((long)puVar9 + 0x21) >> 5 & 1) != 0) ||
           (cVar7 = FUN_00e78644(puVar1,4), cVar7 != '\0')) goto LAB_00d8fde8;
        uVar34 = 0;
        *(ulong *)(lVar11 + 8) = *(ulong *)(lVar11 + 8) | 4;
      }
    }
LAB_00d8fdec:
    uVar37 = uVar37 + 1;
  } while (uVar34 < (uVar8 != uVar37));
  if (uVar34 == 0) goto LAB_00d8fe18;
LAB_00d903bc:
  plVar16 = local_28;
  plVar22 = local_30;
  if (local_30 == local_28) goto LAB_00d8fc8c;
  do {
    plVar39 = plVar22 + 1;
    local_70 = *(ulong **)*plVar22;
    FUN_00d8b468(lVar25,&local_70);
    plVar22 = plVar39;
  } while (plVar16 != plVar39);
  FUN_00703850(local_68);
  if (local_28 == local_30) goto LAB_00d8fca4;
  goto LAB_00d8fbc0;
}

