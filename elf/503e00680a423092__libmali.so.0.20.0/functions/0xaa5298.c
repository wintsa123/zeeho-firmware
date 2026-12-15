// 功能：功能未能确认；可见对 std::__detail::_List_node_base::_M_hook、memmove 的调用。
// rea decompile_all
// name: FUN_00aa5298
// address: 0xaa5298
// body: available
// range: 0xaa5298-0xaa79df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00aa5298(long param_1,long param_2,undefined8 *param_3)

{
  void *pvVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  ushort uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  char cVar13;
  char cVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  _List_node_base *p_Var20;
  void *pvVar21;
  char *pcVar22;
  undefined8 *puVar23;
  undefined4 *puVar24;
  uint uVar25;
  ulong uVar26;
  code *pcVar27;
  ulong uVar28;
  long *plVar29;
  ulong *puVar30;
  ulong uVar31;
  int *piVar32;
  int iVar33;
  _List_node_base *p_Var34;
  ulong uVar35;
  ulong uVar36;
  ulong *puVar37;
  long lVar38;
  void *pvVar39;
  undefined8 *puVar40;
  undefined8 *puVar41;
  int iVar42;
  int *piVar43;
  int *piVar44;
  ulong *puVar45;
  long lVar46;
  uint uVar47;
  ulong uVar48;
  long lVar49;
  ulong uVar50;
  _List_node_base *p_Var51;
  undefined8 uVar52;
  long lVar53;
  long lVar54;
  size_t __size;
  long *plVar55;
  ulong *puVar56;
  ulong *puVar57;
  long *plVar58;
  ulong uVar59;
  ulong uVar60;
  int *piVar61;
  ulong *puVar62;
  _List_node_base *p_Var63;
  undefined1 auVar64 [12];
  undefined8 *local_120;
  uint local_108;
  long local_f8;
  ulong *local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  long *local_58;
  undefined8 local_50;
  ulong local_48;
  long local_40 [8];
  
  do {
    cVar13 = '\x01';
    bVar11 = (bool)ExclusiveMonitorPass(0x13bb0d8,0x10);
    if (bVar11) {
      cVar13 = ExclusiveMonitorsStatus();
      DAT_013bb0d8 = DAT_013bb0d8 + 1;
    }
  } while (cVar13 != '\0');
  if (DAT_013bb0dc == '\0') {
    FUN_01002ae4();
  }
  if ((param_3 == (undefined8 *)0x0) || (((uint)*param_3 >> 2 & 1) == 0)) {
    uVar9 = *(ushort *)((long)param_3 + 0x36);
    while ((uVar9 >> 3 & 1) != 0) {
      param_3 = (undefined8 *)param_3[1];
      uVar9 = *(ushort *)((long)param_3 + 0x36);
    }
  }
  puVar57 = (ulong *)param_3[1];
  lVar53 = param_2 + 0x10;
  puVar45 = *(ulong **)(param_2 + 0x20);
  FUN_00a24118(lVar53,puVar45);
  puVar37 = (ulong *)puVar45[1];
  uVar26 = *puVar45;
  *puVar37 = *puVar37 & 7 | uVar26 & 0xfffffffffffffff8;
  *(ulong **)((uVar26 & 0xfffffffffffffff8) + 8) = puVar37;
  puVar45[1] = 0;
  *puVar45 = *puVar45 & 7;
  lVar17 = *(long *)(param_2 + 0x38);
  bVar7 = *(byte *)(puVar45[5] + 3);
  uVar47 = *(uint *)(puVar45[5] + 4);
  uVar26 = (ulong)uVar47;
  uVar15 = (uint)puVar45[6];
  pcVar27 = *(code **)(**(long **)(lVar17 + 0x10) + 0x28);
  uVar10 = uVar15 - 1 >> 1;
  local_88 = puVar45;
  if (pcVar27 == (code *)&LAB_005bb2fc) {
    local_f8 = 0;
  }
  else {
    local_f8 = (*pcVar27)();
    uVar15 = (uint)local_88[6];
  }
  puVar37 = local_88;
  uVar52 = *(undefined8 *)(param_1 + 0x70);
  if (uVar15 != 1) {
    uVar60 = 1;
    uVar48 = local_88[5];
    do {
      lVar49 = uVar48 + uVar60 * 0x20;
      cVar13 = FUN_00aa3660(*(undefined4 *)(lVar49 + 4),uVar52);
      if ((cVar13 == '\0') && ((*(byte *)(lVar49 + 3) >> 4 & 1) == 0)) {
        iVar16 = *(int *)(param_1 + 0xf0);
        lVar49 = *(long *)(param_1 + 0xe0);
        if (iVar16 != 0) {
          local_108 = 1;
          local_60 = puVar37;
          uVar15 = FUN_00a5f31c();
          puVar37 = (ulong *)0x0;
          goto LAB_00aa65cc;
        }
        uVar15 = 0;
        goto LAB_00aa541c;
      }
      uVar25 = (int)uVar60 + 2;
      uVar60 = (ulong)uVar25;
    } while (uVar25 != uVar15);
  }
  uVar52 = *(undefined8 *)(param_2 + 0x38);
  bVar11 = false;
  puVar37 = (ulong *)FUN_00a510d4(uVar52,*(long *)(local_f8 + 8) + 0x240,puVar37 + 9,0);
  local_108 = 0;
  FUN_00a240d8(lVar53,puVar37);
  uVar48 = *puVar57;
  puVar37[1] = (ulong)puVar57;
  *puVar37 = *puVar37 & 7 | uVar48 & 0xfffffffffffffff8;
  *(ulong **)((uVar48 & 0xfffffffffffffff8) + 8) = puVar37;
  *puVar57 = (ulong)puVar37 | *puVar57 & 7;
  local_58 = (long *)0x0;
  local_50 = 0;
  local_48 = 0;
  local_60 = (ulong *)CONCAT44(uVar47,0x1000000);
  FUN_00a5f49c(puVar37,uVar52,&local_60);
  goto LAB_00aa5564;
LAB_00aa65cc:
  uVar15 = uVar15 & iVar16 - 1U;
  lVar18 = (ulong)uVar15 * 0x10;
  puVar45 = (ulong *)(lVar49 + lVar18);
  puVar30 = *(ulong **)(lVar49 + lVar18);
  if (((long)puVar30 - 1U < 0xfffffffffffffffd || puVar30 == (ulong *)0xfffffffffffffffe) &&
     ((long)local_88 - 1U < 0xfffffffffffffffd || local_88 == (ulong *)0xfffffffffffffffe)) {
    cVar13 = FUN_00a59df0(local_88,puVar30,3);
  }
  else {
    cVar13 = local_88 == puVar30;
  }
  if (cVar13 != '\0') {
    local_108 = (uint)puVar45[1];
    if (local_108 != 0) goto LAB_00aa6624;
    goto LAB_00aa5468;
  }
  if (*(long *)(lVar49 + lVar18) == 0) goto code_r0x00aa7768;
  cVar13 = FUN_00aa3654();
  if ((cVar13 == '\0') || (puVar37 != (ulong *)0x0)) {
    puVar45 = puVar37;
  }
  puVar37 = puVar45;
  uVar15 = local_108 + uVar15;
  local_108 = local_108 + 1;
  goto LAB_00aa65cc;
code_r0x00aa7768:
  if (puVar37 == (ulong *)0x0) {
    puVar37 = puVar45;
  }
  uVar15 = *(uint *)(param_1 + 0xf0);
  iVar16 = *(int *)(param_1 + 0xe8) + 1;
  if ((uint)(iVar16 * 4) < uVar15 * 3) {
    if ((uVar15 - *(int *)(param_1 + 0xec)) - iVar16 <= uVar15 >> 3) goto LAB_00aa5420;
    *(int *)(param_1 + 0xe8) = iVar16;
    if (*puVar37 == 0) goto LAB_00aa77c0;
LAB_00aa5450:
    *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + -1;
    *puVar37 = (ulong)local_88;
    *(undefined4 *)(puVar37 + 1) = 0;
    puVar45 = puVar37;
  }
  else {
LAB_00aa541c:
    uVar15 = uVar15 * 2;
LAB_00aa5420:
    local_120 = &local_60;
    FUN_00aa5090(param_1 + 0xe0,uVar15);
    FUN_00aa4f88(param_1 + 0xe0,&local_88,local_120);
    *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
    puVar37 = local_60;
    if (*local_60 != 0) goto LAB_00aa5450;
LAB_00aa77c0:
    *puVar37 = (ulong)local_88;
    *(undefined4 *)(puVar37 + 1) = 0;
    puVar45 = puVar37;
  }
LAB_00aa5468:
  bVar11 = false;
  local_108 = FUN_00a828cc(*(long *)(lVar17 + 0x28),
                           *(ulong *)(*(long *)(*(long *)(lVar17 + 0x28) + 0x18) +
                                     (uVar26 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8,"",0);
  *(uint *)(puVar45 + 1) = local_108;
  goto LAB_00aa6650;
LAB_00aa6624:
  do {
    cVar13 = '\x01';
    bVar11 = (bool)ExclusiveMonitorPass(0x13bb0b8,0x10);
    if (bVar11) {
      cVar13 = ExclusiveMonitorsStatus();
      DAT_013bb0b8 = DAT_013bb0b8 + 1;
    }
  } while (cVar13 != '\0');
  bVar11 = true;
  if (DAT_013bb0bc == '\0') {
    FUN_01002ae4();
  }
LAB_00aa6650:
  local_120 = &local_60;
  uVar52 = *(undefined8 *)(param_2 + 0x38);
  puVar37 = (ulong *)FUN_00a510d4(uVar52,*(long *)(local_f8 + 8) + 0x3c0,local_88 + 9,0);
  FUN_00a240d8(lVar53,puVar37);
  uVar48 = *puVar57;
  puVar37[1] = (ulong)puVar57;
  *puVar37 = *puVar37 & 7 | uVar48 & 0xfffffffffffffff8;
  *(ulong **)((uVar48 & 0xfffffffffffffff8) + 8) = puVar37;
  *puVar57 = (ulong)puVar37 | *puVar57 & 7;
  local_58 = (long *)0x0;
  local_60 = (ulong *)CONCAT44(uVar47,0x1000000);
  local_50 = 0;
  local_48 = 0;
  FUN_00a5f49c(puVar37,uVar52,local_120);
  local_58 = (long *)0x0;
  local_60 = (ulong *)((ulong)local_108 << 0x20);
  local_50 = 0;
  local_48 = 0;
  FUN_00a5f49c(puVar37,uVar52,local_120);
LAB_00aa5564:
  local_120 = &local_60;
  if (*(long *)(param_1 + 0x78) != 0) {
    puVar37 = (ulong *)(*puVar57 & 0xfffffffffffffff8);
    if ((puVar37 == (ulong *)0x0) || (((uint)*puVar37 >> 2 & 1) == 0)) {
      while ((*(ushort *)((long)puVar37 + 0x36) >> 2 & 1) != 0) {
        puVar37 = (ulong *)(*puVar37 & 0xfffffffffffffff8);
      }
      if (local_108 == 0) goto LAB_00aa5588;
LAB_00aa6484:
      uVar15 = local_108 >> 7;
      uVar52 = FUN_00a18ce8();
      lVar53 = *(long *)(param_1 + 0x78);
      p_Var20 = (_List_node_base *)(lVar53 + 0xb8);
      p_Var34 = *(_List_node_base **)(lVar53 + 0xb8);
      if (p_Var34 == p_Var20) {
        p_Var63 = operator_new(0x28);
LAB_00aa6504:
        *(undefined8 *)p_Var63 = 0;
        *(undefined8 *)(p_Var63 + 8) = 0;
        *(uint *)(p_Var63 + 0x10) = uVar15;
        *(undefined8 *)(p_Var63 + 0x18) = 0;
        *(undefined8 *)(p_Var63 + 0x20) = 0;
        std::__detail::_List_node_base::_M_hook(p_Var63,p_Var34);
      }
      else {
        p_Var51 = *(_List_node_base **)(lVar53 + 200);
        if (p_Var20 == p_Var51) {
          p_Var63 = *(_List_node_base **)(p_Var51 + 8);
          *(_List_node_base **)(lVar53 + 200) = p_Var63;
          uVar25 = *(uint *)(p_Var63 + 0x10);
          if (uVar15 != uVar25) {
            p_Var51 = p_Var63;
            goto LAB_00aa64c0;
          }
          p_Var34 = p_Var51;
          if (p_Var51 == p_Var63) goto switchD_00a9e46c_caseD_40;
        }
        else {
          uVar25 = *(uint *)(p_Var51 + 0x10);
          if (uVar15 != uVar25) {
LAB_00aa64c0:
            if (uVar15 < uVar25) {
              if (p_Var34 == p_Var51) {
LAB_00aa64d8:
                *(_List_node_base **)(lVar53 + 200) = p_Var51;
              }
              else {
                do {
                  p_Var51 = *(_List_node_base **)(p_Var51 + 8);
                  if (p_Var34 == p_Var51) goto LAB_00aa64d8;
                } while (uVar15 < *(uint *)(p_Var51 + 0x10));
                *(_List_node_base **)(lVar53 + 200) = p_Var51;
                p_Var34 = p_Var51;
                if (p_Var20 == p_Var51) goto switchD_00a9e46c_caseD_40;
              }
              if (uVar15 == *(uint *)(p_Var51 + 0x10)) goto LAB_00aa75dc;
              p_Var34 = p_Var51;
              if (*(uint *)(p_Var51 + 0x10) < uVar15) {
                p_Var34 = *(_List_node_base **)p_Var51;
              }
            }
            else {
              if (p_Var20 != p_Var51) {
                if (uVar15 <= uVar25) goto LAB_00aa64d8;
                for (p_Var51 = *(_List_node_base **)p_Var51; p_Var20 != p_Var51;
                    p_Var51 = *(_List_node_base **)p_Var51) {
                  if (uVar15 <= *(uint *)(p_Var51 + 0x10)) goto LAB_00aa64d8;
                }
              }
              *(_List_node_base **)(lVar53 + 200) = p_Var51;
              p_Var34 = p_Var51;
            }
switchD_00a9e46c_caseD_40:
            p_Var63 = operator_new(0x28);
            goto LAB_00aa6504;
          }
LAB_00aa75dc:
          p_Var63 = p_Var51;
        }
      }
      *(_List_node_base **)(lVar53 + 200) = p_Var63;
      uVar48 = (ulong)(local_108 >> 6) & 1;
      *(ulong *)(p_Var63 + uVar48 * 8 + 0x18) =
           *(ulong *)(p_Var63 + uVar48 * 8 + 0x18) | 1L << (ulong)(local_108 & 0x3f);
      if ((bVar11) && (puVar45 = (ulong *)FUN_00a15400(uVar52,param_2), puVar45 != (ulong *)0x0)) {
        lVar53 = FUN_00a18ce8(*(undefined8 *)(param_1 + 0x78),local_108);
        local_60 = puVar45;
        pvVar21 = (void *)FUN_00aa4e54(*(undefined8 *)(lVar53 + 0x18),*(undefined8 *)(lVar53 + 0x20)
                                       ,local_120,0);
        pvVar39 = *(void **)(lVar53 + 0x20);
        if (pvVar39 != pvVar21) {
          pvVar1 = (void *)((long)pvVar21 + 8);
          if ((pvVar39 != pvVar1) && ((long)pvVar39 - (long)pvVar1 >> 3 != 0)) {
            memmove(pvVar21,pvVar1,(long)pvVar39 - (long)pvVar1);
            pvVar39 = *(void **)(lVar53 + 0x20);
          }
          *(long *)(lVar53 + 0x20) = (long)pvVar39 + -8;
          if ((int)puVar45[6] != 0) {
            pcVar22 = (char *)puVar45[5];
            pcVar3 = pcVar22 + ((ulong)((int)puVar45[6] - 1) + 1) * 0x20;
            do {
              if (((*pcVar22 == '\0') &&
                  (bVar8 = pcVar22[3], ((bVar8 & 1 ^ 1) & bVar8 >> 2 & 1) != 0)) &&
                 (local_108 == *(uint *)(pcVar22 + 4))) {
                pcVar22[3] = bVar8 & 0xfb;
                break;
              }
              pcVar22 = pcVar22 + 0x20;
            } while (pcVar22 != pcVar3);
          }
        }
      }
      lVar53 = *(long *)(param_1 + 0x78);
      cVar13 = FUN_00a5faec(puVar37,local_108,*(undefined8 *)(lVar53 + 0xe0),0);
      if (cVar13 == '\0') {
        uVar52 = *(undefined8 *)(param_1 + 0x78);
      }
      else {
        lVar53 = FUN_00a18ce8(lVar53,local_108);
        puVar45 = *(ulong **)(lVar53 + 0x20);
        local_60 = puVar37;
        if (puVar45 == *(ulong **)(lVar53 + 0x28)) {
          FUN_009d018c(lVar53 + 0x18,local_120);
          uVar52 = *(undefined8 *)(param_1 + 0x78);
        }
        else {
          lVar49 = 0;
          if (puVar45 != (ulong *)0x0) {
            *puVar45 = (ulong)puVar37;
            lVar49 = *(long *)(lVar53 + 0x20);
          }
          *(long *)(lVar53 + 0x20) = lVar49 + 8;
          uVar52 = *(undefined8 *)(param_1 + 0x78);
        }
      }
      FUN_00a1957c(uVar52,local_88);
    }
    else {
      if (local_108 != 0) goto LAB_00aa6484;
LAB_00aa5588:
      FUN_00a1957c(*(long *)(param_1 + 0x78),local_88);
    }
    if ((bVar7 & 1 & bVar7 >> 2 & 1) != 0) {
      lVar53 = *(long *)(param_1 + 0x78);
      cVar13 = FUN_00a5ff9c(puVar37,uVar26,*(undefined8 *)(lVar53 + 0xe0),0);
      if (cVar13 != '\0') {
        lVar53 = FUN_00a18ce8(lVar53,uVar26);
        puVar45 = *(ulong **)(lVar53 + 0x20);
        local_60 = puVar37;
        if (puVar45 == *(ulong **)(lVar53 + 0x28)) {
          FUN_009d018c(lVar53 + 0x18,local_120);
        }
        else {
          lVar49 = 0;
          if (puVar45 != (ulong *)0x0) {
            *puVar45 = (ulong)puVar37;
            lVar49 = *(long *)(lVar53 + 0x20);
          }
          *(long *)(lVar53 + 0x20) = lVar49 + 8;
        }
      }
      puVar37 = local_88;
      lVar53 = FUN_00a18ce8(*(undefined8 *)(param_1 + 0x78),uVar26);
      local_60 = puVar37;
      pvVar21 = (void *)FUN_00aa4e54(*(undefined8 *)(lVar53 + 0x18),*(undefined8 *)(lVar53 + 0x20),
                                     local_120,0);
      pvVar39 = *(void **)(lVar53 + 0x20);
      if (pvVar39 != pvVar21) {
        pvVar1 = (void *)((long)pvVar21 + 8);
        if ((pvVar39 != pvVar1) && ((long)pvVar39 - (long)pvVar1 >> 3 != 0)) {
          memmove(pvVar21,pvVar1,(long)pvVar39 - (long)pvVar1);
          pvVar39 = *(void **)(lVar53 + 0x20);
        }
        *(long *)(lVar53 + 0x20) = (long)pvVar39 + -8;
        if ((int)puVar37[6] != 0) {
          pcVar22 = (char *)puVar37[5];
          pcVar3 = pcVar22 + ((ulong)((int)puVar37[6] - 1) + 1) * 0x20;
          do {
            if (((*pcVar22 == '\0') && ((pcVar22[3] & 1U) != 0)) &&
               (uVar47 == *(uint *)(pcVar22 + 4))) {
              pcVar22[3] = pcVar22[3] & 0xfb;
              break;
            }
            pcVar22 = pcVar22 + 0x20;
          } while (pcVar22 != pcVar3);
        }
      }
    }
  }
  if (*(long *)(param_1 + 0x80) == 0) goto LAB_00aa569c;
  puVar37 = (ulong *)(*puVar57 & 0xfffffffffffffff8);
  if ((puVar37 == (ulong *)0x0) || (((uint)*puVar37 >> 2 & 1) == 0)) {
    while ((*(ushort *)((long)puVar37 + 0x36) >> 2 & 1) != 0) {
      puVar37 = (ulong *)(*puVar37 & 0xfffffffffffffff8);
    }
  }
  uVar48 = FUN_00aa4560(*(undefined8 *)(*(long *)(param_1 + 0x80) + 0x98));
  lVar53 = *(long *)(param_1 + 0x80);
  puVar37 = *(ulong **)
             (*(long *)(*(long *)(lVar53 + 0x98) + 0x108) + (ulong)*(uint *)(param_2 + 0x30) * 0x10)
  ;
  if (local_108 == 0) {
    uVar28 = (ulong)*(uint *)(lVar53 + 0x120);
    uVar60 = (ulong)(uVar47 & 0x7fffffff);
    uVar50 = uVar48 & 0xfffffffffffffff8 | 4;
    if ((uVar47 & 0x7fffffff) < *(uint *)(lVar53 + 0x120)) goto LAB_00aa5604;
LAB_00aa6388:
    uVar47 = (int)uVar60 + 1;
    if ((uint)uVar28 < uVar47) {
      uVar59 = (ulong)uVar47;
      if (uVar59 < uVar28) {
        *(uint *)(lVar53 + 0x120) = uVar47;
        lVar49 = *(long *)(lVar53 + 0x118);
      }
      else {
        if (uVar59 <= uVar28) goto LAB_00aa6394;
        if (*(uint *)(lVar53 + 0x124) < uVar59) {
          FUN_00ffe354(lVar53 + 0x118,lVar53 + 0x128,uVar59,8);
          uVar28 = (ulong)*(uint *)(lVar53 + 0x120);
        }
        lVar49 = *(long *)(lVar53 + 0x118);
        uVar52 = *(undefined8 *)(lVar53 + 0x128);
        puVar40 = (undefined8 *)(lVar49 + uVar28 * 8);
        puVar23 = (undefined8 *)(lVar49 + uVar59 * 8);
        if (puVar40 != puVar23) {
          uVar31 = (ulong)puVar40 >> 3 & 1;
          uVar35 = (ulong)((long)puVar23 - (long)(puVar40 + 1)) >> 3;
          uVar59 = uVar35 + 1;
          uVar36 = uVar59;
          if (uVar31 < uVar59) {
            uVar36 = uVar31;
          }
          if (uVar59 < 7) {
            uVar36 = uVar59;
LAB_00aa6c64:
            *puVar40 = uVar52;
            puVar23 = puVar40 + 1;
            if (uVar36 != 1) {
              puVar40[1] = uVar52;
              puVar23 = puVar40 + 2;
              if (uVar36 != 2) {
                puVar40[2] = uVar52;
                puVar23 = puVar40 + 3;
                if (uVar36 != 3) {
                  puVar40[3] = uVar52;
                  puVar23 = puVar40 + 4;
                  if (uVar36 != 4) {
                    puVar40[4] = uVar52;
                    puVar23 = puVar40 + 5;
                    if (uVar36 == 6) {
                      puVar40[5] = uVar52;
                      puVar23 = puVar40 + 6;
                    }
                  }
                }
              }
            }
            puVar40 = puVar23;
            if (uVar59 != uVar36) goto LAB_00aa6cc4;
          }
          else {
            if (uVar36 != 0) goto LAB_00aa6c64;
LAB_00aa6cc4:
            uVar31 = ((uVar59 - uVar36) - 2 >> 1) + 1;
            if (uVar36 != uVar35) {
              uVar35 = 0;
              puVar23 = (undefined8 *)(lVar49 + (uVar36 + uVar28) * 8);
              do {
                puVar23[1] = uVar52;
                *puVar23 = uVar52;
                uVar35 = uVar35 + 1;
                puVar23 = puVar23 + 2;
              } while (uVar35 < uVar31);
              puVar40 = puVar40 + uVar31 * 2;
              if (uVar59 - uVar36 == uVar31 * 2) goto LAB_00aa6d10;
            }
            *puVar40 = uVar52;
          }
LAB_00aa6d10:
          lVar49 = *(long *)(lVar53 + 0x118);
        }
        *(uint *)(lVar53 + 0x120) = uVar47;
      }
    }
    else {
LAB_00aa6394:
      lVar49 = *(long *)(lVar53 + 0x118);
    }
    uVar52 = FUN_00a016b8(uVar26);
    *(undefined8 *)(lVar49 + uVar60 * 8) = uVar52;
    plVar58 = *(long **)(*(long *)(lVar53 + 0x118) + uVar60 * 8);
    FUN_00a01eb0(lVar53,plVar58);
  }
  else {
    uVar25 = local_108 & 0x7fffffff;
    uVar15 = uVar25 + 1;
    if (*(uint *)(lVar53 + 0x120) < uVar15) {
      uVar28 = (ulong)uVar15;
      uVar60 = (ulong)*(uint *)(lVar53 + 0x120);
      if (uVar28 < uVar60) {
        *(uint *)(lVar53 + 0x120) = uVar15;
        goto LAB_00aa62cc;
      }
      if (uVar28 <= uVar60) goto LAB_00aa62cc;
      if (*(uint *)(lVar53 + 0x124) < uVar28) {
        FUN_00ffe354(lVar53 + 0x118,lVar53 + 0x128,uVar28,8);
        uVar60 = (ulong)*(uint *)(lVar53 + 0x120);
      }
      lVar49 = *(long *)(lVar53 + 0x118);
      uVar52 = *(undefined8 *)(lVar53 + 0x128);
      puVar40 = (undefined8 *)(lVar49 + uVar60 * 8);
      puVar23 = (undefined8 *)(lVar49 + uVar28 * 8);
      if (puVar40 != puVar23) {
        uVar59 = (ulong)puVar40 >> 3 & 1;
        uVar36 = (ulong)((long)puVar23 - (long)(puVar40 + 1)) >> 3;
        uVar28 = uVar36 + 1;
        uVar50 = uVar28;
        if (uVar59 < uVar28) {
          uVar50 = uVar59;
        }
        if (uVar28 < 7) {
          uVar50 = uVar28;
LAB_00aa6df8:
          *puVar40 = uVar52;
          puVar23 = puVar40 + 1;
          if (uVar50 != 1) {
            puVar40[1] = uVar52;
            puVar23 = puVar40 + 2;
            if (uVar50 != 2) {
              puVar40[2] = uVar52;
              puVar23 = puVar40 + 3;
              if (uVar50 != 3) {
                puVar40[3] = uVar52;
                puVar23 = puVar40 + 4;
                if (uVar50 != 4) {
                  puVar40[4] = uVar52;
                  puVar23 = puVar40 + 5;
                  if (uVar50 == 6) {
                    puVar40[5] = uVar52;
                    puVar23 = puVar40 + 6;
                  }
                }
              }
            }
          }
          puVar40 = puVar23;
          if (uVar28 != uVar50) goto LAB_00aa6e58;
        }
        else {
          if (uVar50 != 0) goto LAB_00aa6df8;
LAB_00aa6e58:
          uVar59 = ((uVar28 - uVar50) - 2 >> 1) + 1;
          if (uVar36 != uVar50) {
            uVar36 = 0;
            puVar23 = (undefined8 *)(lVar49 + (uVar50 + uVar60) * 8);
            do {
              puVar23[1] = uVar52;
              *puVar23 = uVar52;
              uVar36 = uVar36 + 1;
              puVar23 = puVar23 + 2;
            } while (uVar36 < uVar59);
            puVar40 = puVar40 + uVar59 * 2;
            if (uVar59 * 2 == uVar28 - uVar50) goto LAB_00aa6ea4;
          }
          *puVar40 = uVar52;
        }
LAB_00aa6ea4:
        lVar49 = *(long *)(lVar53 + 0x118);
      }
      *(uint *)(lVar53 + 0x120) = uVar15;
    }
    else {
LAB_00aa62cc:
      lVar49 = *(long *)(lVar53 + 0x118);
    }
    uVar52 = FUN_00a016b8(local_108);
    *(undefined8 *)(lVar49 + (ulong)uVar25 * 8) = uVar52;
    plVar58 = *(long **)(*(long *)(lVar53 + 0x118) + (ulong)uVar25 * 8);
    puVar45 = (ulong *)FUN_009f8ac0(plVar58,puVar37);
    if (((puVar45 == (ulong *)(*plVar58 + (ulong)*(uint *)(plVar58 + 1) * 0x18)) ||
        ((*(uint *)(((ulong)puVar37 & 0xfffffffffffffff8) + 0x18) | (uint)((ulong)puVar37 >> 1) & 3)
         < (*(uint *)((*puVar45 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar45 >> 1) & 3))) ||
       (local_a0 = puVar45[2], local_a0 == 0)) {
      local_a0 = FUN_00aa4cc8(plVar58,puVar37,*(long *)(param_1 + 0x80) + 0xb0);
    }
    uVar50 = uVar48 & 0xfffffffffffffff8 | 4;
    local_b0 = puVar37;
    uStack_a8 = uVar50;
    local_60 = puVar37;
    local_58 = (long *)uVar50;
    local_50 = local_a0;
    FUN_009fe35c(plVar58,&local_b0);
    lVar53 = *(long *)(param_1 + 0x80);
    uVar60 = (ulong)(uVar47 & 0x7fffffff);
    uVar28 = (ulong)*(uint *)(lVar53 + 0x120);
    if (*(uint *)(lVar53 + 0x120) <= (uVar47 & 0x7fffffff)) goto LAB_00aa6388;
LAB_00aa5604:
    plVar58 = *(long **)(*(long *)(lVar53 + 0x118) + uVar60 * 8);
    if (plVar58 == (long *)0x0) goto LAB_00aa6388;
  }
  if ((*(ulong *)(*plVar58 + (ulong)*(uint *)(plVar58 + 1) * 0x18 + -0x10) >> 1 & 3) == 3) {
    uVar26 = 0;
    puVar45 = (ulong *)FUN_009f8ac0(plVar58,puVar37);
    if (puVar45 != (ulong *)(*plVar58 + (ulong)*(uint *)(plVar58 + 1) * 0x18)) {
      if ((*(uint *)(((ulong)puVar37 & 0xfffffffffffffff8) + 0x18) | (uint)((ulong)puVar37 >> 1) & 3
          ) < (*(uint *)((*puVar45 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar45 >> 1) & 3)) {
        uVar26 = 0;
      }
      else {
        uVar26 = puVar45[2];
      }
    }
    FUN_009f93d0(plVar58,puVar37,(ulong)puVar37 & 0xfffffffffffffff8 | 6,0);
    FUN_009ffc48(plVar58,uVar50,*(long *)(param_1 + 0x80) + 0xb0);
    FUN_009f96a8(plVar58,uVar26);
  }
  else {
    FUN_009f93d0(plVar58,puVar37,uVar50,0);
    puVar37 = (ulong *)FUN_009f8ac0(plVar58,uVar50);
    if ((puVar37 == (ulong *)(*plVar58 + (ulong)*(uint *)(plVar58 + 1) * 0x18)) ||
       ((*(uint *)((uVar48 & 0xfffffffffffffff8) + 0x18) | 2) <
        (*(uint *)((*puVar37 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar37 >> 1) & 3))) {
      _DAT_00000008 = 0;
                    /* WARNING: Does not return */
      pcVar27 = (code *)SoftwareBreakpoint(1000,0xaa6764);
      (*pcVar27)();
    }
    *(ulong *)(puVar37[2] + 8) = uVar50;
  }
LAB_00aa569c:
  puVar37 = local_88;
  if ((int)local_88[6] == 1) {
LAB_00aa57e0:
    local_60 = (ulong *)local_40;
    local_48 = local_48 & 0xffffffff00000000;
    local_50 = 8;
    local_58 = (long *)local_60;
    if (uVar10 == 0) {
LAB_00aa5f1c:
      if ((local_108 == 0) || (bVar11)) {
        if (*(long *)(param_1 + 0x80) != 0) {
          FUN_00af0b50(*(undefined8 *)(*(long *)(param_1 + 0x80) + 0x98),local_88);
        }
        FUN_00a4f360(lVar17,local_88);
      }
      if (local_60 != (ulong *)local_58) {
        free(local_58);
      }
      return;
    }
    bVar12 = local_108 != 0;
    lVar49 = (long)(int)((uVar10 + 0x7fffffff) * 2);
    lVar46 = (lVar49 + 1) * 0x20;
    lVar18 = ((int)(uVar10 * 2) - lVar49) * 0x20;
    lVar53 = puVar37[5] + lVar46;
    uVar15 = *(uint *)(puVar37[5] + lVar46) >> 8 & 0xfff;
    uVar47 = *(uint *)(lVar53 + 4);
    if ((*(byte *)(lVar53 + 3) >> 4 & 1) == 0) goto LAB_00aa5934;
LAB_00aa589c:
    cVar13 = '\x01';
    lVar53 = *(long *)(lVar53 + lVar18 + -0x10);
    plVar58 = (long *)local_60;
    if (local_60 == (ulong *)local_58) goto LAB_00aa5958;
LAB_00aa58b0:
    auVar64 = FUN_00ffdf30(local_120,lVar53);
    plVar29 = auVar64._0_8_;
    uVar25 = auVar64._8_4_ & 0xff;
LAB_00aa58c8:
    if ((ulong *)local_58 == local_60) {
      plVar55 = (long *)(local_60 + (local_50 >> 0x20));
    }
    else {
      plVar55 = local_58 + (local_50 & 0xffffffff);
    }
    do {
      if (plVar55 != plVar29) {
        lVar19 = *plVar29;
        while ((lVar19 + 2U < 2 && (plVar29 = plVar29 + 1, plVar29 != plVar55))) {
          lVar19 = *plVar29;
        }
      }
      if (uVar25 != 0) {
        puVar37 = (ulong *)FUN_00aa92a8(lVar53,param_2,uVar47);
        if (bVar12 <= bVar11) {
          puVar45 = (ulong *)0x0;
          if (cVar13 == '\0') goto LAB_00aa5f6c;
          goto LAB_00aa5adc;
        }
        if (cVar13 == '\0') {
          uVar52 = *(undefined8 *)(lVar53 + 0x38);
          puVar45 = (ulong *)FUN_00a510d4(uVar52,*(long *)(local_f8 + 8) + 0x3c0,local_88 + 9,0);
          FUN_00a240d8(lVar53 + 0x10,puVar45);
          uVar26 = *puVar37;
          puVar45[1] = (ulong)puVar37;
          *puVar45 = *puVar45 & 7 | uVar26 & 0xfffffffffffffff8;
          *(ulong **)((uVar26 & 0xfffffffffffffff8) + 8) = puVar45;
          *puVar37 = (ulong)puVar45 | *puVar37 & 7;
          local_78 = 0;
          local_70 = 0;
          local_68 = 0;
          local_80 = (ulong *)CONCAT44(local_108,0x1000000);
          FUN_00a5f49c(puVar45,uVar52,&local_80);
          local_78 = 0;
          local_70 = 0;
          local_68 = 0;
          local_80 = (ulong *)CONCAT44(uVar47,uVar15 << 8);
          FUN_00a5f49c(puVar45,uVar52,&local_80);
LAB_00aa5f6c:
          if (*(long *)(param_1 + 0x78) != 0) {
            local_80 = (ulong *)CONCAT44(uVar47,*(undefined4 *)(lVar53 + 0x30));
            lVar19 = FUN_00aa3da4(param_1 + 0x88,&local_80);
            if ((*(int *)(lVar19 + 8) == 0) &&
               (cVar14 = FUN_00a18684(*(undefined8 *)(param_1 + 0x78),uVar47,lVar53), cVar14 == '\0'
               )) {
              puVar57 = (ulong *)(lVar53 + 0x18);
              puVar30 = (ulong *)FUN_00a243c4(lVar53);
              puVar62 = puVar30;
              puVar56 = puVar57;
              if (puVar57 == puVar30) {
LAB_00aa711c:
                if (!bVar11 && bVar12) {
                  puVar56 = (ulong *)(*puVar37 & 0xfffffffffffffff8);
                  if ((puVar56 == (ulong *)0x0) || (((uint)*puVar56 >> 2 & 1) == 0)) {
                    uVar9 = *(ushort *)((long)puVar56 + 0x36);
                    while ((uVar9 >> 2 & 1) != 0) {
                      puVar56 = (ulong *)(*puVar56 & 0xfffffffffffffff8);
                      uVar9 = *(ushort *)((long)puVar56 + 0x36);
                    }
                  }
                }
                else {
                  do {
                    do {
                      puVar56 = *(ulong **)(lVar53 + 0x20);
                      if (puVar30 == *(ulong **)(lVar53 + 0x20)) goto LAB_00aa6018;
                      puVar30 = (ulong *)(*puVar30 & 0xfffffffffffffff8);
                      if ((puVar30 == (ulong *)0x0) || (((uint)*puVar30 >> 2 & 1) == 0)) {
                        while ((*(ushort *)((long)puVar30 + 0x36) >> 2 & 1) != 0) {
                          puVar30 = (ulong *)(*puVar30 & 0xfffffffffffffff8);
                        }
                      }
                    } while ((ushort)(*(short *)puVar30[3] - 0xcU) < 2);
                    iVar16 = FUN_00a5a418(puVar30,uVar47,0,0);
                  } while (iVar16 == -1);
                  puVar56 = puVar30;
                }
              }
              else {
                do {
                  iVar16 = FUN_00a5a418(puVar62,uVar47,0,0);
                  if (iVar16 != -1) {
                    puVar56 = puVar62;
                  }
                  if (puVar62 == (ulong *)0x0) {
                    /* WARNING: Does not return */
                    pcVar27 = (code *)SoftwareBreakpoint(1000,0xaa6750);
                    (*pcVar27)();
                  }
                  if (((uint)*puVar62 >> 2 & 1) == 0) {
                    while ((*(ushort *)((long)puVar62 + 0x36) >> 3 & 1) != 0) {
                      puVar62 = (ulong *)puVar62[1];
                    }
                  }
                  puVar62 = (ulong *)puVar62[1];
                } while (puVar57 != puVar62);
                if (puVar57 == puVar56) goto LAB_00aa711c;
              }
LAB_00aa6018:
              lVar19 = *(long *)(param_1 + 0x78);
              cVar14 = FUN_00a5faec(puVar56,uVar47,*(undefined8 *)(lVar19 + 0xe0),0);
              if (cVar14 != '\0') {
                lVar19 = FUN_00a18ce8(lVar19,uVar47);
                puVar57 = *(ulong **)(lVar19 + 0x20);
                local_80 = puVar56;
                if (puVar57 == *(ulong **)(lVar19 + 0x28)) {
                  FUN_009d018c(lVar19 + 0x18,&local_80);
                }
                else {
                  lVar38 = 0;
                  if (puVar57 != (ulong *)0x0) {
                    *puVar57 = (ulong)puVar56;
                    lVar38 = *(long *)(lVar19 + 0x20);
                  }
                  *(long *)(lVar19 + 0x20) = lVar38 + 8;
                }
              }
              uVar15 = *(uint *)(lVar53 + 0x30);
              p_Var20 = (_List_node_base *)FUN_00a18ce8(*(undefined8 *)(param_1 + 0x78),uVar47);
              p_Var34 = *(_List_node_base **)p_Var20;
              if (p_Var34 != p_Var20) {
                p_Var63 = *(_List_node_base **)(p_Var20 + 0x10);
                uVar25 = uVar15 >> 7;
                if (p_Var20 == p_Var63) {
                  p_Var63 = *(_List_node_base **)(p_Var20 + 8);
                  *(_List_node_base **)(p_Var20 + 0x10) = p_Var63;
                  uVar5 = *(uint *)(p_Var63 + 0x10);
                  if (uVar25 == uVar5) {
                    if (p_Var63 != p_Var20) goto LAB_00aa60b4;
                  }
                  else {
                    if (uVar25 < uVar5) goto LAB_00aa69e8;
                    if (p_Var20 != p_Var63) goto joined_r0x00aa6084;
LAB_00aa678c:
                    *(_List_node_base **)(p_Var20 + 0x10) = p_Var63;
                  }
                }
                else {
                  uVar5 = *(uint *)(p_Var63 + 0x10);
                  if (uVar25 != uVar5) {
                    if (uVar25 < uVar5) {
LAB_00aa69e8:
                      if (p_Var34 != p_Var63) {
                        do {
                          p_Var63 = *(_List_node_base **)(p_Var63 + 8);
                          if (p_Var34 == p_Var63) break;
                        } while (uVar25 < *(uint *)(p_Var63 + 0x10));
                      }
                      *(_List_node_base **)(p_Var20 + 0x10) = p_Var63;
                      if (p_Var63 == p_Var20) goto LAB_00aa5adc;
                    }
                    else {
joined_r0x00aa6084:
                      while (uVar5 < uVar25) {
                        p_Var63 = *(_List_node_base **)p_Var63;
                        if (p_Var20 == p_Var63) goto LAB_00aa678c;
                        uVar5 = *(uint *)(p_Var63 + 0x10);
                      }
                      *(_List_node_base **)(p_Var20 + 0x10) = p_Var63;
                    }
                    if (uVar25 != *(uint *)(p_Var63 + 0x10)) goto LAB_00aa5adc;
                  }
LAB_00aa60b4:
                  uVar26 = (ulong)(uVar15 >> 6) & 1;
                  *(ulong *)(p_Var63 + uVar26 * 8 + 0x18) =
                       *(ulong *)(p_Var63 + uVar26 * 8 + 0x18) &
                       (1L << (uVar15 & 0x3f) ^ 0xffffffffffffffffU);
                  if ((*(long *)(p_Var63 + 0x18) == 0) && (*(long *)(p_Var63 + 0x20) == 0)) {
                    *(long *)(p_Var20 + 0x10) = **(long **)(p_Var20 + 0x10);
                    std::__detail::_List_node_base::_M_unhook(p_Var63);
                    operator_delete(p_Var63);
                  }
                }
              }
            }
          }
        }
        else {
          uVar52 = *(undefined8 *)(lVar53 + 0x38);
          puVar45 = (ulong *)FUN_00a510d4(uVar52,*(long *)(local_f8 + 8) + 0x240,local_88 + 9,0);
          FUN_00a240d8(lVar53 + 0x10,puVar45);
          uVar26 = *puVar37;
          puVar45[1] = (ulong)puVar37;
          *puVar45 = *puVar45 & 7 | uVar26 & 0xfffffffffffffff8;
          *(ulong **)((uVar26 & 0xfffffffffffffff8) + 8) = puVar45;
          *puVar37 = (ulong)puVar45 | *puVar37 & 7;
          local_78 = 0;
          local_70 = 0;
          local_68 = 0;
          local_80 = (ulong *)CONCAT44(local_108,0x1000000);
          FUN_00a5f49c(puVar45,uVar52,&local_80);
          lVar19 = FUN_00a80f10(*(undefined8 *)(param_1 + 0x70),uVar47);
          if ((lVar19 == 0) || (**(short **)(lVar19 + 0x18) != 9)) goto LAB_00aa5adc;
          plVar58 = *(long **)(param_1 + 0xa0);
          if (plVar58 == *(long **)(param_1 + 0xa8)) {
            uVar15 = *(uint *)(param_1 + 0xb4);
            plVar29 = plVar58 + uVar15;
            if (plVar58 == plVar29) {
LAB_00aa786c:
              if (*(uint *)(param_1 + 0xb0) <= uVar15) goto LAB_00aa7348;
              *(uint *)(param_1 + 0xb4) = uVar15 + 1;
              *plVar29 = lVar19;
              lVar19 = *(long *)(param_1 + 0xa0);
              plVar55 = (long *)(lVar19 + (ulong)(*(int *)(param_1 + 0xb4) - 1) * 8);
              goto LAB_00aa735c;
            }
            plVar55 = (long *)0x0;
            lVar38 = *plVar58;
            while (lVar19 != lVar38) {
              if (lVar38 == -2) {
                plVar55 = plVar58;
              }
              plVar58 = plVar58 + 1;
              if (plVar29 == plVar58) {
                if (plVar55 == (long *)0x0) goto LAB_00aa786c;
                *plVar55 = lVar19;
                *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -1;
                lVar19 = *(long *)(param_1 + 0xa0);
                goto LAB_00aa735c;
              }
              lVar38 = *plVar58;
            }
          }
          else {
LAB_00aa7348:
            plVar55 = (long *)FUN_00ffdf30(param_1 + 0xa0,lVar19);
            lVar19 = *(long *)(param_1 + 0xa0);
LAB_00aa735c:
            plVar58 = plVar55;
            if (*(long *)(param_1 + 0xa8) == lVar19) {
              plVar29 = (long *)(lVar19 + (ulong)*(uint *)(param_1 + 0xb4) * 8);
            }
            else {
              plVar29 = (long *)(*(long *)(param_1 + 0xa8) + (ulong)*(uint *)(param_1 + 0xb0) * 8);
            }
          }
          if ((plVar58 != plVar29) && (*plVar58 + 2U < 2)) {
            do {
              plVar58 = plVar58 + 1;
              if (plVar58 == plVar29) break;
            } while (*plVar58 + 2U < 2);
          }
        }
LAB_00aa5adc:
        if (*(long *)(param_1 + 0x80) != 0) {
          if (puVar45 != (ulong *)0x0) {
            lVar19 = *(long *)(*(long *)(param_1 + 0x80) + 0x98);
            puVar57 = *(ulong **)(puVar45[4] + 0x20);
            if (puVar45 != puVar57) {
              uVar15 = *(uint *)(lVar19 + 0x100);
              lVar38 = *(long *)(lVar19 + 0xf0);
              puVar30 = puVar45;
              do {
                puVar30 = (ulong *)(*puVar30 & 0xfffffffffffffff8);
                if ((puVar30 == (ulong *)0x0) || (((uint)*puVar30 >> 2 & 1) == 0)) {
                  while ((*(ushort *)((long)puVar30 + 0x36) >> 2 & 1) != 0) {
                    puVar30 = (ulong *)(*puVar30 & 0xfffffffffffffff8);
                  }
                }
                if (uVar15 != 0) {
                  uVar26 = (ulong)(((uint)((ulong)puVar30 >> 4) & 0xfffffff ^ (uint)puVar30 >> 9) &
                                  uVar15 - 1);
                  lVar54 = uVar26 * 0x10;
                  if (puVar30 == *(ulong **)(lVar38 + lVar54)) {
LAB_00aa5b60:
                    if (lVar38 + (ulong)uVar15 * 0x10 != lVar38 + lVar54) {
                      uVar26 = *(ulong *)(lVar38 + lVar54 + 8);
                      goto LAB_00aa5b80;
                    }
                  }
                  else if (*(ulong **)(lVar38 + lVar54) != (ulong *)&DAT_fffffffffffffff8) {
                    iVar16 = 1;
                    do {
                      uVar25 = (int)uVar26 + iVar16;
                      iVar16 = iVar16 + 1;
                      uVar26 = (ulong)(uVar25 & uVar15 - 1);
                      lVar54 = uVar26 * 0x10;
                      if (puVar30 == *(ulong **)(lVar38 + lVar54)) goto LAB_00aa5b60;
                    } while (*(ulong **)(lVar38 + lVar54) != (ulong *)&DAT_fffffffffffffff8);
                  }
                }
              } while (puVar57 != puVar30);
            }
            uVar26 = *(ulong *)(*(long *)(lVar19 + 0x108) +
                               (ulong)*(uint *)(puVar45[4] + 0x30) * 0x10);
LAB_00aa5b80:
            plVar58 = *(long **)((uVar26 & 0xfffffffffffffff8) + 8);
            iVar16 = *(int *)((uVar26 & 0xfffffffffffffff8) + 0x18);
            lVar38 = plVar58[3];
            *(long *)(lVar19 + 0xc0) = *(long *)(lVar19 + 0xc0) + 0x20;
            lVar54 = *(long *)(lVar19 + 0x70);
            uVar15 = (uint)((int)lVar38 - iVar16) >> 1 & 0xfffffffc;
            lVar38 = (lVar54 + 7U & 0xfffffffffffffff8) - lVar54;
            if ((ulong)(*(long *)(lVar19 + 0x78) - lVar54) < lVar38 + 0x20U) {
              uVar25 = *(uint *)(lVar19 + 0x88);
              __size = 0x40000000000;
              if (uVar25 >> 7 < 0x1e) {
                __size = 0x1000L << ((ulong)(uVar25 >> 7) & 0x3f);
              }
              puVar57 = malloc(__size);
              if (puVar57 == (ulong *)0x0) {
                FUN_00fec3b8("Allocation failed",1);
                uVar25 = *(uint *)(lVar19 + 0x88);
              }
              local_80 = puVar57;
              if (*(uint *)(lVar19 + 0x8c) <= uVar25) {
                FUN_00ffe354(lVar19 + 0x80,lVar19 + 0x90,0,8);
                uVar25 = *(uint *)(lVar19 + 0x88);
              }
              *(ulong **)(*(long *)(lVar19 + 0x80) + (ulong)uVar25 * 8) = local_80;
              plVar29 = (long *)((long)puVar57 + 7U & 0xfffffffffffffff8);
              *(int *)(lVar19 + 0x88) = *(int *)(lVar19 + 0x88) + 1;
              *(size_t *)(lVar19 + 0x78) = (long)puVar57 + __size;
              *(long **)(lVar19 + 0x70) = plVar29 + 4;
            }
            else {
              plVar29 = (long *)(lVar54 + lVar38);
              *(long **)(lVar19 + 0x70) = plVar29 + 4;
            }
            if (plVar29 != (long *)0x0) {
              *plVar29 = 0;
              plVar29[1] = 0;
              plVar29[2] = (long)puVar45;
              *(uint *)(plVar29 + 3) = uVar15 + iVar16;
            }
            lVar38 = *plVar58;
            *plVar29 = lVar38;
            plVar29[1] = (long)plVar58;
            *(long **)(lVar38 + 8) = plVar29;
            *plVar58 = (long)plVar29;
            if (uVar15 == 0) {
              FUN_00af11e0(lVar19,plVar29);
            }
            uVar15 = *(uint *)(lVar19 + 0x100);
            lVar38 = *(long *)(lVar19 + 0xf0);
            uVar25 = (uint)puVar45;
            if (uVar15 == 0) {
LAB_00aa7490:
              FUN_00a0af20(lVar19 + 0xf0,uVar15 * 2);
              lVar38 = *(long *)(lVar19 + 0xf0);
              if (*(int *)(lVar19 + 0x100) == 0) {
LAB_00aa75e4:
                *(int *)(lVar19 + 0xf8) = *(int *)(lVar19 + 0xf8) + 1;
                    /* WARNING: Does not return */
                pcVar27 = (code *)SoftwareBreakpoint(1000,0xaa75fc);
                (*pcVar27)();
              }
              uVar15 = *(int *)(lVar19 + 0x100) - 1;
              uVar26 = (ulong)((uVar25 >> 4 ^ uVar25 >> 9) & uVar15);
              plVar58 = (long *)(lVar38 + uVar26 * 0x10);
              puVar57 = *(ulong **)(lVar38 + uVar26 * 0x10);
              if ((puVar45 != puVar57) && (puVar57 != (ulong *)&DAT_fffffffffffffff8)) {
                iVar16 = 1;
                plVar55 = (long *)0x0;
                do {
                  if ((plVar55 == (long *)0x0) && (puVar57 == (ulong *)&DAT_fffffffffffffff0)) {
                    plVar55 = plVar58;
                  }
                  uVar25 = (int)uVar26 + iVar16;
                  iVar16 = iVar16 + 1;
                  uVar26 = (ulong)(uVar25 & uVar15);
                  plVar58 = (long *)(lVar38 + uVar26 * 0x10);
                  puVar57 = *(ulong **)(lVar38 + uVar26 * 0x10);
                  if (puVar45 == puVar57) goto LAB_00aa74d0;
                } while (puVar57 != (ulong *)&DAT_fffffffffffffff8);
                if (plVar55 != (long *)0x0) {
                  iVar16 = *(int *)(lVar19 + 0xf8) + 1;
                  goto LAB_00aa74d8;
                }
              }
LAB_00aa74d0:
              plVar55 = plVar58;
              iVar16 = *(int *)(lVar19 + 0xf8) + 1;
LAB_00aa74d8:
              *(int *)(lVar19 + 0xf8) = iVar16;
              if (*plVar55 != -8) {
                *(int *)(lVar19 + 0xfc) = *(int *)(lVar19 + 0xfc) + -1;
              }
              *plVar55 = (long)puVar45;
              plVar55[1] = (ulong)plVar29 & 0xfffffffffffffff9;
            }
            else {
              uVar5 = (uint)((ulong)puVar45 >> 4) & 0xfffffff ^ uVar25 >> 9;
              uVar26 = (ulong)(uVar5 & uVar15 - 1);
              plVar58 = (long *)(lVar38 + uVar26 * 0x10);
              puVar57 = *(ulong **)(lVar38 + uVar26 * 0x10);
              if (puVar45 != puVar57) {
                if (puVar57 == (ulong *)&DAT_fffffffffffffff8) {
LAB_00aa7268:
                  plVar55 = plVar58;
                }
                else {
                  iVar16 = 1;
                  plVar55 = (long *)0x0;
                  do {
                    if ((plVar55 == (long *)0x0) && (puVar57 == (ulong *)&DAT_fffffffffffffff0)) {
                      plVar55 = plVar58;
                    }
                    uVar2 = (int)uVar26 + iVar16;
                    iVar16 = iVar16 + 1;
                    uVar26 = (ulong)(uVar2 & uVar15 - 1);
                    plVar58 = (long *)(lVar38 + uVar26 * 0x10);
                    puVar57 = *(ulong **)(lVar38 + uVar26 * 0x10);
                    if (puVar45 == puVar57) goto LAB_00aa5ce0;
                  } while (puVar57 != (ulong *)&DAT_fffffffffffffff8);
                  if (plVar55 == (long *)0x0) goto LAB_00aa7268;
                }
                iVar16 = *(int *)(lVar19 + 0xf8) + 1;
                if (uVar15 * 3 <= (uint)(iVar16 * 4)) goto LAB_00aa7490;
                if ((uVar15 - *(int *)(lVar19 + 0xfc)) - iVar16 <= uVar15 >> 3) {
                  FUN_00a0af20(lVar19 + 0xf0);
                  lVar38 = *(long *)(lVar19 + 0xf0);
                  if (*(int *)(lVar19 + 0x100) == 0) goto LAB_00aa75e4;
                  uVar15 = *(int *)(lVar19 + 0x100) - 1;
                  uVar26 = (ulong)(uVar5 & uVar15);
                  plVar58 = (long *)(lVar38 + uVar26 * 0x10);
                  puVar57 = *(ulong **)(lVar38 + uVar26 * 0x10);
                  if ((puVar45 != puVar57) && (puVar57 != (ulong *)&DAT_fffffffffffffff8)) {
                    iVar16 = 1;
                    plVar55 = (long *)0x0;
                    do {
                      if ((plVar55 == (long *)0x0) && (puVar57 == (ulong *)&DAT_fffffffffffffff0)) {
                        plVar55 = plVar58;
                      }
                      uVar25 = (int)uVar26 + iVar16;
                      iVar16 = iVar16 + 1;
                      uVar26 = (ulong)(uVar25 & uVar15);
                      plVar58 = (long *)(lVar38 + uVar26 * 0x10);
                      puVar57 = *(ulong **)(lVar38 + uVar26 * 0x10);
                      if (puVar45 == puVar57) goto LAB_00aa74d0;
                    } while (puVar57 != (ulong *)&DAT_fffffffffffffff8);
                    if (plVar55 != (long *)0x0) {
                      iVar16 = *(int *)(lVar19 + 0xf8) + 1;
                      goto LAB_00aa74d8;
                    }
                  }
                  goto LAB_00aa74d0;
                }
                goto LAB_00aa74d8;
              }
            }
LAB_00aa5ce0:
            FUN_00a07650(&local_80,*(undefined8 *)(param_1 + 0x80),local_108,puVar45);
          }
          if (cVar13 == '\0') {
            local_80 = (ulong *)CONCAT44(uVar47,*(undefined4 *)(lVar53 + 0x30));
            lVar19 = FUN_00aa3da4(param_1 + 0x88,&local_80);
            if (*(int *)(lVar19 + 8) == 0) {
              lVar19 = *(long *)(param_1 + 0x80);
              uVar15 = uVar47 & 0x7fffffff;
              uVar25 = *(uint *)(lVar19 + 0x120);
              uVar26 = (ulong)uVar25;
              if ((uVar25 <= uVar15) ||
                 (plVar58 = *(long **)(*(long *)(lVar19 + 0x118) + (ulong)uVar15 * 8),
                 plVar58 == (long *)0x0)) {
                uVar5 = uVar15 + 1;
                if (uVar25 < uVar5) {
                  uVar48 = (ulong)uVar5;
                  if (uVar48 < uVar26) {
                    *(uint *)(lVar19 + 0x120) = uVar5;
                    lVar38 = *(long *)(lVar19 + 0x118);
                  }
                  else {
                    if (uVar48 <= uVar26) goto LAB_00aa6284;
                    if (*(uint *)(lVar19 + 0x124) < uVar48) {
                      FUN_00ffe354(lVar19 + 0x118,lVar19 + 0x128,uVar48,8);
                      uVar26 = (ulong)*(uint *)(lVar19 + 0x120);
                    }
                    lVar38 = *(long *)(lVar19 + 0x118);
                    uVar52 = *(undefined8 *)(lVar19 + 0x128);
                    puVar40 = (undefined8 *)(lVar38 + uVar26 * 8);
                    puVar23 = (undefined8 *)(lVar38 + uVar48 * 8);
                    if (puVar40 != puVar23) {
                      puVar41 = puVar40 + 1;
                      uVar28 = (ulong)puVar40 >> 3 & 1;
                      uVar50 = (ulong)((long)puVar23 - (long)puVar41) >> 3;
                      uVar48 = uVar50 + 1;
                      uVar60 = uVar48;
                      if (uVar28 < uVar48) {
                        uVar60 = uVar28;
                      }
                      if (uVar48 < 7) {
                        uVar60 = uVar48;
LAB_00aa6b24:
                        *puVar40 = uVar52;
                        if (uVar60 != 1) {
                          puVar40[1] = uVar52;
                          puVar41 = puVar40 + 2;
                          if (uVar60 != 2) {
                            puVar40[2] = uVar52;
                            puVar41 = puVar40 + 3;
                            if (uVar60 != 3) {
                              puVar40[3] = uVar52;
                              puVar41 = puVar40 + 4;
                              if (uVar60 != 4) {
                                puVar40[4] = uVar52;
                                puVar41 = puVar40 + 5;
                                if (uVar60 == 6) {
                                  puVar40[5] = uVar52;
                                  puVar41 = puVar40 + 6;
                                }
                              }
                            }
                          }
                        }
                        puVar40 = puVar41;
                        if (uVar48 != uVar60) goto LAB_00aa6b80;
                      }
                      else {
                        if (uVar60 != 0) goto LAB_00aa6b24;
LAB_00aa6b80:
                        uVar28 = ((uVar48 - uVar60) - 2 >> 1) + 1;
                        if (uVar50 != uVar60) {
                          uVar50 = 0;
                          puVar23 = (undefined8 *)(lVar38 + (uVar60 + uVar26) * 8);
                          do {
                            puVar23[1] = uVar52;
                            *puVar23 = uVar52;
                            uVar50 = uVar50 + 1;
                            puVar23 = puVar23 + 2;
                          } while (uVar50 < uVar28);
                          puVar40 = puVar40 + uVar28 * 2;
                          if (uVar28 * 2 == uVar48 - uVar60) goto LAB_00aa6bcc;
                        }
                        *puVar40 = uVar52;
                      }
LAB_00aa6bcc:
                      lVar38 = *(long *)(lVar19 + 0x118);
                    }
                    *(uint *)(lVar19 + 0x120) = uVar5;
                  }
                }
                else {
LAB_00aa6284:
                  lVar38 = *(long *)(lVar19 + 0x118);
                }
                uVar52 = FUN_00a016b8(uVar47);
                *(undefined8 *)(lVar38 + (ulong)uVar15 * 8) = uVar52;
                plVar58 = *(long **)(*(long *)(lVar19 + 0x118) + (ulong)uVar15 * 8);
                FUN_00a01eb0(lVar19,plVar58);
              }
              plVar55 = *(long **)(lVar53 + 0x60);
              for (plVar29 = *(long **)(lVar53 + 0x58); plVar29 != plVar55; plVar29 = plVar29 + 1) {
                uVar26 = *(ulong *)(*(long *)(*(long *)(*(long *)(param_1 + 0x80) + 0x98) + 0x108) +
                                   (ulong)*(uint *)(*plVar29 + 0x30) * 0x10);
                puVar45 = (ulong *)FUN_009f8ac0(plVar58,uVar26);
                if ((((puVar45 != (ulong *)(*plVar58 + (ulong)*(uint *)(plVar58 + 1) * 0x18)) &&
                     ((*(uint *)((*puVar45 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar45 >> 1) & 3
                      ) <= (*(uint *)((uVar26 & 0xfffffffffffffff8) + 0x18) |
                           (uint)(uVar26 >> 1) & 3))) && (puVar45[2] != 0)) &&
                   (*(ulong *)(puVar45[2] + 8) != uVar26)) goto joined_r0x00aa5f18;
              }
              puVar45 = (ulong *)(lVar53 + 0x18);
              puVar57 = (ulong *)FUN_00a243c4(lVar53);
              puVar30 = puVar45;
              puVar56 = puVar57;
              if (puVar45 == puVar57) {
LAB_00aa6ebc:
                if (!bVar11 && bVar12) {
                  puVar30 = (ulong *)(*puVar37 & 0xfffffffffffffff8);
                  if ((puVar30 != (ulong *)0x0) && (((uint)*puVar30 >> 2 & 1) != 0))
                  goto LAB_00aa5e48;
                  while( true ) {
                    uVar15 = (uint)*(ushort *)((long)puVar30 + 0x36);
                    uVar47 = uVar15 & 4;
                    if ((*(ushort *)((long)puVar30 + 0x36) & 4) == 0) break;
                    puVar30 = (ulong *)(*puVar30 & 0xfffffffffffffff8);
                  }
                }
                else {
                  do {
                    puVar30 = *(ulong **)(lVar53 + 0x20);
                    do {
                      if (puVar30 == puVar57) {
                        uVar15 = (uint)*(ushort *)((long)puVar30 + 0x36);
                        uVar47 = uVar15 & 4;
                        goto LAB_00aa5e54;
                      }
                      puVar57 = (ulong *)(*puVar57 & 0xfffffffffffffff8);
                      if ((puVar57 == (ulong *)0x0) || (((uint)*puVar57 >> 2 & 1) == 0)) {
                        while ((*(ushort *)((long)puVar57 + 0x36) >> 2 & 1) != 0) {
                          puVar57 = (ulong *)(*puVar57 & 0xfffffffffffffff8);
                        }
                      }
                    } while ((ushort)(*(short *)puVar57[3] - 0xcU) < 2);
                    iVar16 = FUN_00a5a418(puVar57,uVar47,0,0);
                  } while (iVar16 == -1);
                  uVar15 = (uint)*(ushort *)((long)puVar57 + 0x36);
                  uVar47 = uVar15 & 4;
                  puVar30 = puVar57;
                }
              }
              else {
                do {
                  iVar16 = FUN_00a5a418(puVar56,uVar47,0,0);
                  if (iVar16 != -1) {
                    puVar30 = puVar56;
                  }
                  if (puVar56 == (ulong *)0x0) {
                    /* WARNING: Does not return */
                    pcVar27 = (code *)SoftwareBreakpoint(1000,0xaa6758);
                    (*pcVar27)();
                  }
                  if (((uint)*puVar56 >> 2 & 1) == 0) {
                    while ((*(ushort *)((long)puVar56 + 0x36) >> 3 & 1) != 0) {
                      puVar56 = (ulong *)puVar56[1];
                    }
                  }
                  puVar56 = (ulong *)puVar56[1];
                } while (puVar45 != puVar56);
                if (puVar45 == puVar30) goto LAB_00aa6ebc;
LAB_00aa5e48:
                uVar15 = (uint)*(ushort *)((long)puVar30 + 0x36);
                uVar47 = (uint)(*(ushort *)((long)puVar30 + 0x36) & 4);
              }
LAB_00aa5e54:
              lVar19 = *(long *)(*(long *)(param_1 + 0x80) + 0x98);
              puVar37 = puVar30;
              if (uVar47 != 0) {
                do {
                  puVar37 = (ulong *)(*puVar37 & 0xfffffffffffffff8);
                } while ((*(ushort *)((long)puVar37 + 0x36) >> 2 & 1) != 0);
              }
              if ((uVar15 >> 3 & 1) != 0) {
                do {
                  puVar30 = (ulong *)puVar30[1];
                } while ((*(ushort *)((long)puVar30 + 0x36) >> 3 & 1) != 0);
              }
              while ((puVar37 != (ulong *)puVar30[1] && ((ushort)(*(short *)puVar37[3] - 0xcU) < 2))
                    ) {
                puVar37 = (ulong *)puVar37[1];
              }
              uVar47 = *(uint *)(lVar19 + 0x100);
              lVar38 = *(long *)(lVar19 + 0xf0);
              if (uVar47 == 0) {
LAB_00aa73e0:
                lVar54 = lVar38 + (ulong)uVar47 * 0x10;
              }
              else {
                uVar26 = (ulong)(((uint)((ulong)puVar37 >> 4) & 0xfffffff ^ (uint)puVar37 >> 9) &
                                uVar47 - 1);
                lVar54 = lVar38 + uVar26 * 0x10;
                puVar45 = *(ulong **)(lVar38 + uVar26 * 0x10);
                if (puVar37 != puVar45) {
                  if (puVar45 != (ulong *)&DAT_fffffffffffffff8) {
                    iVar16 = 1;
                    do {
                      uVar15 = (int)uVar26 + iVar16;
                      iVar16 = iVar16 + 1;
                      uVar26 = (ulong)(uVar15 & uVar47 - 1);
                      lVar54 = lVar38 + uVar26 * 0x10;
                      puVar45 = *(ulong **)(lVar38 + uVar26 * 0x10);
                      if (puVar37 == puVar45) goto LAB_00aa5ee8;
                    } while (puVar45 != (ulong *)&DAT_fffffffffffffff8);
                  }
                  goto LAB_00aa73e0;
                }
              }
LAB_00aa5ee8:
              FUN_009f93d0(plVar58,*(ulong *)(lVar54 + 8) & 0xfffffffffffffff8 | 4,
                           *(undefined8 *)
                            (*(long *)(lVar19 + 0x108) + (ulong)*(uint *)(lVar53 + 0x30) * 0x10 + 8)
                           ,0);
            }
          }
        }
      }
joined_r0x00aa5f18:
      if (lVar46 == (lVar49 + (ulong)(uVar10 - 1) * -2 + 1) * 0x20) goto LAB_00aa5f1c;
      lVar46 = lVar46 + -0x40;
      lVar53 = local_88[5] + lVar46;
      uVar15 = *(uint *)(local_88[5] + lVar46) >> 8 & 0xfff;
      uVar47 = *(uint *)(lVar53 + 4);
      if ((*(byte *)(lVar53 + 3) >> 4 & 1) != 0) goto LAB_00aa589c;
LAB_00aa5934:
      plVar29 = local_58;
      plVar58 = (long *)local_60;
      cVar13 = FUN_00aa3660(uVar47,*(undefined8 *)(param_1 + 0x70));
      lVar53 = *(long *)(lVar53 + lVar18 + -0x10);
      if (plVar58 != plVar29) goto LAB_00aa58b0;
LAB_00aa5958:
      uVar5 = local_50._4_4_;
      plVar55 = plVar58 + local_50._4_4_;
      if (plVar55 == plVar58) goto LAB_00aa6978;
      plVar29 = (long *)0x0;
      lVar19 = *plVar58;
      while (lVar53 != lVar19) {
        if (lVar19 == -2) {
          plVar29 = plVar58;
        }
        plVar58 = plVar58 + 1;
        if (plVar55 == plVar58) {
          if (plVar29 == (long *)0x0) goto LAB_00aa6978;
          *plVar29 = lVar53;
          uVar25 = 1;
          local_48 = CONCAT44(local_48._4_4_,(int)local_48 + -1);
          goto LAB_00aa58c8;
        }
        lVar19 = *plVar58;
      }
      uVar25 = 0;
      plVar29 = plVar58;
    } while( true );
  }
  uVar26 = 1;
LAB_00aa56cc:
  uVar47 = *(uint *)(param_1 + 0x98);
  piVar61 = *(int **)(param_1 + 0x88);
  iVar16 = *(int *)(puVar37[5] + uVar26 * 0x20 + 4);
  iVar33 = *(int *)(*(long *)(puVar37[5] + (ulong)((int)uVar26 + 1) * 0x20 + 0x10) + 0x30);
  local_80 = (ulong *)CONCAT44(iVar16,iVar33);
  if (uVar47 != 0) {
    uVar25 = uVar47 - 1;
    iVar42 = 1;
    puVar45 = (ulong *)0x0;
    lVar53 = CONCAT44(iVar33 * 0x25,iVar16 * 0x25);
    uVar48 = (lVar53 - (lVar53 << 0x20)) - 1;
    uVar48 = (uVar48 ^ uVar48 >> 0x16) * -0x1fff - 1;
    uVar48 = (uVar48 ^ uVar48 >> 8) * 9;
    uVar48 = (uVar48 ^ uVar48 >> 0xf) * -0x7ffffff - 1;
    uVar15 = (uint)uVar48 ^ (uint)(uVar48 >> 0x1f);
    do {
      uVar15 = uVar25 & uVar15;
      puVar57 = (ulong *)(piVar61 + (ulong)uVar15 * 3);
      iVar6 = piVar61[(ulong)uVar15 * 3];
      if ((iVar33 == iVar6) && (iVar16 == *(int *)((long)puVar57 + 4))) {
        iVar16 = (int)puVar57[1] + -1;
        goto LAB_00aa57cc;
      }
      if (iVar6 == -1) {
        if (*(int *)((long)puVar57 + 4) == -1) goto code_r0x00aa6f4c;
      }
      else if (((iVar6 == -2) && (*(int *)((long)puVar57 + 4) == -2)) && (puVar45 == (ulong *)0x0))
      {
        puVar45 = puVar57;
      }
      uVar15 = iVar42 + uVar15;
      iVar42 = iVar42 + 1;
    } while( true );
  }
  goto LAB_00aa6794;
code_r0x00aa6f4c:
  iVar16 = *(int *)(param_1 + 0x90) + 1;
  if (puVar45 == (ulong *)0x0) {
    puVar45 = puVar57;
  }
  if ((uint)(iVar16 * 4) < uVar47 * 3) {
    puVar57 = puVar45;
    if (uVar47 >> 3 < (uVar47 - *(int *)(param_1 + 0x94)) - iVar16) goto LAB_00aa6920;
    uVar25 = uVar25 | uVar25 >> 1;
    uVar25 = uVar25 | uVar25 >> 2;
    uVar25 = uVar25 | uVar25 >> 4;
    uVar25 = uVar25 | uVar25 >> 8;
    uVar15 = (uVar25 | uVar25 >> 0x10) + 1;
    if (uVar15 < 0x40) {
      uVar15 = 0x40;
    }
    *(uint *)(param_1 + 0x98) = uVar15;
    puVar24 = operator_new((ulong)uVar15 * 0xc);
    *(undefined4 **)(param_1 + 0x88) = puVar24;
    if (piVar61 != (int *)0x0) {
      puVar4 = puVar24 + (ulong)*(uint *)(param_1 + 0x98) * 3;
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x94) = 0;
      for (; puVar24 != puVar4; puVar24 = puVar24 + 3) {
        if (puVar24 != (undefined4 *)0x0) {
          *puVar24 = 0xffffffff;
          puVar24[1] = 0xffffffff;
        }
      }
      piVar32 = piVar61;
      if (piVar61 != piVar61 + (ulong)uVar47 * 3) {
LAB_00aa7004:
        iVar16 = *piVar32;
        if (iVar16 != -1) {
          if ((iVar16 == -2) && (piVar32[1] == -2)) goto LAB_00aa70cc;
LAB_00aa7018:
          if (*(int *)(param_1 + 0x98) != 0) {
            iVar33 = 1;
            piVar43 = (int *)0x0;
            lVar53 = CONCAT44(iVar16 * 0x25,piVar32[1] * 0x25);
            uVar48 = (lVar53 - (lVar53 << 0x20)) - 1;
            uVar48 = (uVar48 ^ uVar48 >> 0x16) * -0x1fff - 1;
            uVar48 = (uVar48 ^ uVar48 >> 8) * 9;
            uVar48 = (uVar48 ^ uVar48 >> 0xf) * -0x7ffffff - 1;
            uVar15 = (uint)uVar48 ^ (uint)(uVar48 >> 0x1f);
            do {
              uVar15 = *(int *)(param_1 + 0x98) - 1U & uVar15;
              lVar53 = (ulong)uVar15 * 0xc;
              piVar44 = (int *)(*(long *)(param_1 + 0x88) + lVar53);
              iVar42 = *(int *)(*(long *)(param_1 + 0x88) + lVar53);
              if ((iVar16 == iVar42) && (piVar44[1] == piVar32[1])) goto LAB_00aa71d4;
              if (iVar42 == -1) {
                if (piVar44[1] == -1) goto code_r0x00aa7860;
              }
              else if (((iVar42 == -2) && (piVar44[1] == -2)) && (piVar43 == (int *)0x0)) {
                piVar43 = piVar44;
              }
              uVar15 = iVar33 + uVar15;
              iVar33 = iVar33 + 1;
            } while( true );
          }
          goto LAB_00aa68d4;
        }
        if (piVar32[1] != -1) goto LAB_00aa7018;
        goto LAB_00aa70cc;
      }
      goto LAB_00aa68f8;
    }
    *(undefined4 *)(param_1 + 0x90) = 0;
    puVar4 = puVar24 + (ulong)*(uint *)(param_1 + 0x98) * 3;
    *(undefined4 *)(param_1 + 0x94) = 0;
    for (; puVar24 != puVar4; puVar24 = puVar24 + 3) {
      if (puVar24 != (undefined4 *)0x0) {
        *puVar24 = 0xffffffff;
        puVar24[1] = 0xffffffff;
      }
    }
  }
  else {
LAB_00aa6794:
    uVar15 = uVar47 * 2 - 1;
    uVar15 = uVar15 | uVar15 >> 1;
    uVar15 = uVar15 | uVar15 >> 2;
    uVar15 = uVar15 | uVar15 >> 4;
    uVar15 = uVar15 | uVar15 >> 8;
    uVar15 = (uVar15 | uVar15 >> 0x10) + 1;
    if (uVar15 < 0x40) {
      uVar15 = 0x40;
    }
    *(uint *)(param_1 + 0x98) = uVar15;
    puVar24 = operator_new((ulong)uVar15 * 0xc);
    *(undefined4 **)(param_1 + 0x88) = puVar24;
    if (piVar61 == (int *)0x0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
      puVar4 = puVar24 + (ulong)*(uint *)(param_1 + 0x98) * 3;
      *(undefined4 *)(param_1 + 0x94) = 0;
      for (; puVar24 != puVar4; puVar24 = puVar24 + 3) {
        if (puVar24 != (undefined4 *)0x0) {
          *puVar24 = 0xffffffff;
          puVar24[1] = 0xffffffff;
        }
      }
    }
    else {
      puVar4 = puVar24 + (ulong)*(uint *)(param_1 + 0x98) * 3;
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x94) = 0;
      for (; puVar24 != puVar4; puVar24 = puVar24 + 3) {
        if (puVar24 != (undefined4 *)0x0) {
          *puVar24 = 0xffffffff;
          puVar24[1] = 0xffffffff;
        }
      }
      piVar32 = piVar61;
      if (piVar61 != piVar61 + (ulong)uVar47 * 3) {
LAB_00aa6818:
        iVar16 = *piVar32;
        if (iVar16 == -1) {
          if (piVar32[1] != -1) goto LAB_00aa682c;
        }
        else if ((iVar16 != -2) || (piVar32[1] != -2)) {
LAB_00aa682c:
          if (*(int *)(param_1 + 0x98) != 0) {
            iVar33 = 1;
            piVar43 = (int *)0x0;
            lVar53 = CONCAT44(iVar16 * 0x25,piVar32[1] * 0x25);
            uVar48 = (lVar53 - (lVar53 << 0x20)) - 1;
            uVar48 = (uVar48 ^ uVar48 >> 0x16) * -0x1fff - 1;
            uVar48 = (uVar48 ^ uVar48 >> 8) * 9;
            uVar48 = (uVar48 ^ uVar48 >> 0xf) * -0x7ffffff - 1;
            uVar15 = (uint)uVar48 ^ (uint)(uVar48 >> 0x1f);
            do {
              uVar15 = *(int *)(param_1 + 0x98) - 1U & uVar15;
              lVar53 = (ulong)uVar15 * 0xc;
              piVar44 = (int *)(*(long *)(param_1 + 0x88) + lVar53);
              iVar42 = *(int *)(*(long *)(param_1 + 0x88) + lVar53);
              if ((iVar16 == iVar42) && (piVar44[1] == piVar32[1])) goto LAB_00aa70f8;
              if (iVar42 == -1) {
                if (piVar44[1] == -1) goto code_r0x00aa76ec;
              }
              else if (((iVar42 == -2) && (piVar44[1] == -2)) && (piVar43 == (int *)0x0)) {
                piVar43 = piVar44;
              }
              uVar15 = iVar33 + uVar15;
              iVar33 = iVar33 + 1;
            } while( true );
          }
LAB_00aa68d4:
          uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
          pcVar27 = (code *)SoftwareBreakpoint(1000,0xaa68e0);
          (*pcVar27)();
        }
        goto LAB_00aa68ec;
      }
LAB_00aa68f8:
      operator_delete(piVar61);
    }
  }
  FUN_00683214(param_1 + 0x88,&local_80,local_120);
  iVar16 = *(int *)(param_1 + 0x90) + 1;
  puVar57 = local_60;
  iVar33 = (int)local_80;
LAB_00aa6920:
  *(int *)(param_1 + 0x90) = iVar16;
  if (((int)*puVar57 != -1) || (*(int *)((long)puVar57 + 4) != -1)) {
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + -1;
  }
  *(int *)puVar57 = iVar33;
  iVar16 = -1;
  *(int *)((long)puVar57 + 4) = local_80._4_4_;
  *(int *)(puVar57 + 1) = 0;
  puVar37 = local_88;
LAB_00aa57cc:
  *(int *)(puVar57 + 1) = iVar16;
  uVar47 = (int)uVar26 + 2;
  uVar26 = (ulong)uVar47;
  if ((uint)puVar37[6] == uVar47) goto LAB_00aa57e0;
  goto LAB_00aa56cc;
code_r0x00aa7860:
  if (piVar43 == (int *)0x0) {
    piVar43 = piVar44;
  }
  piVar44 = piVar43;
LAB_00aa71d4:
  *piVar44 = iVar16;
  piVar44[1] = piVar32[1];
  piVar44[2] = piVar32[2];
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
LAB_00aa70cc:
  piVar32 = piVar32 + 3;
  if (piVar61 + (ulong)uVar47 * 3 == piVar32) goto LAB_00aa68f8;
  goto LAB_00aa7004;
code_r0x00aa76ec:
  if (piVar43 == (int *)0x0) {
    piVar43 = piVar44;
  }
  piVar44 = piVar43;
LAB_00aa70f8:
  *piVar44 = iVar16;
  piVar44[1] = piVar32[1];
  piVar44[2] = piVar32[2];
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
LAB_00aa68ec:
  piVar32 = piVar32 + 3;
  if (piVar61 + (ulong)uVar47 * 3 == piVar32) goto LAB_00aa68f8;
  goto LAB_00aa6818;
LAB_00aa6978:
  if ((uint)local_50 <= local_50._4_4_) goto LAB_00aa58b0;
  local_50 = CONCAT44(local_50._4_4_ + 1,(uint)local_50);
  *plVar55 = lVar53;
  uVar25 = 1;
  plVar29 = (long *)(local_60 + uVar5);
  goto LAB_00aa58c8;
}

