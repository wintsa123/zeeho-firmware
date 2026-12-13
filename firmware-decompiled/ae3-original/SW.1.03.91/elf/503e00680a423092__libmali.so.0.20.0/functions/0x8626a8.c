// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_008626a8
// address: 0x8626a8
// body: available
// range: 0x8626a8-0x862d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00862974) */
/* WARNING: Removing unreachable block (ram,0x00862af4) */
/* WARNING: Removing unreachable block (ram,0x00862acc) */
/* WARNING: Removing unreachable block (ram,0x00862ae0) */
/* WARNING: Removing unreachable block (ram,0x00862ae8) */
/* WARNING: Removing unreachable block (ram,0x00862c70) */
/* WARNING: Removing unreachable block (ram,0x00862d40) */
/* WARNING: Removing unreachable block (ram,0x00862d18) */
/* WARNING: Removing unreachable block (ram,0x00862d2c) */
/* WARNING: Removing unreachable block (ram,0x00862d34) */
/* WARNING: Removing unreachable block (ram,0x00862bd0) */
/* WARNING: Removing unreachable block (ram,0x00862d00) */
/* WARNING: Removing unreachable block (ram,0x00862cd8) */
/* WARNING: Removing unreachable block (ram,0x00862cec) */
/* WARNING: Removing unreachable block (ram,0x00862cf4) */
/* WARNING: Removing unreachable block (ram,0x00862b8c) */
/* WARNING: Removing unreachable block (ram,0x00862a10) */
/* WARNING: Removing unreachable block (ram,0x00862b34) */
/* WARNING: Removing unreachable block (ram,0x00862b0c) */
/* WARNING: Removing unreachable block (ram,0x00862b20) */
/* WARNING: Removing unreachable block (ram,0x00862b28) */

void FUN_008626a8(long *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  char cVar8;
  bool bVar9;
  long lVar10;
  undefined4 *puVar11;
  allocator *paVar12;
  long lVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined8 uVar16;
  undefined4 *puVar17;
  undefined8 uVar18;
  long *plVar19;
  void *pvVar20;
  long *plVar21;
  void *pvVar22;
  undefined4 *puVar23;
  ulong uVar24;
  void *pvVar25;
  long *plVar26;
  long *plVar27;
  undefined4 *local_30;
  ulong local_28;
  undefined4 *local_20;
  
  lVar13 = param_1[1] - *param_1;
  lVar10 = lVar13 >> 4;
  if (lVar10 * 0x6db6db6db6db6db7 == 0) {
    local_28 = 0x70;
  }
  else {
    uVar24 = lVar10 * -0x2492492492492492;
    local_28 = 0xfffffffffffffff0;
    if (((ulong)(lVar10 * 0x6db6db6db6db6db7) <= uVar24) && (uVar24 < 0x24924924924924a)) {
      local_20 = (undefined4 *)&DAT_00000070;
      local_30 = (undefined4 *)0x0;
      local_28 = lVar10 << 5;
      if (uVar24 == 0) goto LAB_00862728;
    }
  }
  local_30 = operator_new(local_28);
  local_20 = local_30 + 0x1c;
  lVar13 = param_1[1] - *param_1;
LAB_00862728:
  plVar21 = *(long **)(param_2 + 4);
  plVar19 = *(long **)(param_2 + 6);
  lVar10 = (long)local_30 + lVar13;
  uVar18 = *(undefined8 *)(param_2 + 8);
  pvVar22 = *(void **)(param_2 + 0xc);
  pvVar20 = *(void **)(param_2 + 0xe);
  uVar16 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0xe) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  uVar4 = *(undefined1 *)(param_2 + 1);
  uVar2 = param_2[2];
  uVar5 = *(undefined1 *)(param_2 + 3);
  uVar6 = *(undefined1 *)((long)param_2 + 0xd);
  uVar7 = *(undefined1 *)(param_2 + 10);
  uVar3 = param_2[0x12];
  if (lVar10 == 0) {
    if (pvVar22 != pvVar20) {
      pvVar25 = pvVar22;
      do {
        plVar27 = *(long **)((long)pvVar25 + 8);
        plVar26 = *(long **)((long)pvVar25 + 0x10);
        if (plVar27 != plVar26) {
          do {
            while( true ) {
              paVar12 = (allocator *)(*plVar27 + -0x18);
              if (paVar12 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00862bd4:
              plVar27 = plVar27 + 1;
              if (plVar26 == plVar27) goto LAB_00862c28;
            }
            piVar15 = (int *)(*plVar27 + -8);
            do {
              iVar1 = *piVar15;
              cVar8 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(piVar15,0x10);
              if (bVar9) {
                *piVar15 = iVar1 + -1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            if (0 < iVar1) goto LAB_00862bd4;
            plVar27 = plVar27 + 1;
            std::string::_Rep::_M_destroy(paVar12);
          } while (plVar26 != plVar27);
LAB_00862c28:
          plVar26 = *(long **)((long)pvVar25 + 8);
        }
        if (plVar26 != (long *)0x0) {
          operator_delete(plVar26);
        }
        pvVar25 = (void *)((long)pvVar25 + 0x20);
      } while (pvVar20 != pvVar25);
    }
    if (pvVar22 != (void *)0x0) {
      operator_delete(pvVar22);
    }
    if (plVar19 != plVar21) {
      plVar27 = plVar21;
      do {
        while( true ) {
          paVar12 = (allocator *)(*plVar27 + -0x18);
          if (paVar12 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00862c74:
          plVar27 = plVar27 + 1;
          if (plVar27 == plVar19) goto LAB_00862cc8;
        }
        piVar15 = (int *)(*plVar27 + -8);
        do {
          iVar1 = *piVar15;
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(piVar15,0x10);
          if (bVar9) {
            *piVar15 = iVar1 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        if (0 < iVar1) goto LAB_00862c74;
        plVar27 = plVar27 + 1;
        std::string::_Rep::_M_destroy(paVar12);
      } while (plVar27 != plVar19);
    }
LAB_00862cc8:
    if (plVar21 != (long *)0x0) {
      operator_delete(plVar21);
    }
  }
  else {
    *(undefined4 *)((long)local_30 + lVar13) = *param_2;
    *(undefined8 *)(lVar10 + 0x40) = uVar16;
    *(undefined4 *)(lVar10 + 0x48) = uVar3;
    *(undefined1 *)(lVar10 + 4) = uVar4;
    *(undefined4 *)(lVar10 + 8) = uVar2;
    *(undefined1 *)(lVar10 + 0xc) = uVar5;
    *(undefined1 *)(lVar10 + 0xd) = uVar6;
    *(long **)(lVar10 + 0x10) = plVar21;
    *(long **)(lVar10 + 0x18) = plVar19;
    *(undefined8 *)(lVar10 + 0x20) = uVar18;
    *(undefined1 *)(lVar10 + 0x28) = uVar7;
    *(void **)(lVar10 + 0x30) = pvVar22;
    *(void **)(lVar10 + 0x38) = pvVar20;
    *(undefined4 *)(lVar10 + 0x58) = 4;
    *(undefined8 *)(lVar10 + 0x60) = 0;
    *(undefined1 *)(lVar10 + 0x68) = 1;
    *(undefined1 **)(lVar10 + 0x50) = &DAT_0140e830;
  }
  puVar17 = (undefined4 *)*param_1;
  puVar23 = (undefined4 *)param_1[1];
  if (puVar17 != puVar23) {
    puVar11 = local_30;
    puVar14 = puVar17;
    do {
      if (puVar11 != (undefined4 *)0x0) {
        *puVar11 = *puVar14;
        *(undefined1 *)(puVar11 + 1) = *(undefined1 *)(puVar14 + 1);
        puVar11[2] = puVar14[2];
        *(undefined1 *)(puVar11 + 3) = *(undefined1 *)(puVar14 + 3);
        *(undefined1 *)((long)puVar11 + 0xd) = *(undefined1 *)((long)puVar14 + 0xd);
        *(undefined8 *)(puVar11 + 6) = 0;
        *(undefined8 *)(puVar11 + 8) = 0;
        *(undefined8 *)(puVar11 + 4) = 0;
        *(undefined8 *)(puVar11 + 4) = *(undefined8 *)(puVar14 + 4);
        *(undefined8 *)(puVar14 + 4) = 0;
        uVar16 = *(undefined8 *)(puVar11 + 6);
        *(undefined8 *)(puVar11 + 6) = *(undefined8 *)(puVar14 + 6);
        *(undefined8 *)(puVar14 + 6) = uVar16;
        uVar16 = *(undefined8 *)(puVar11 + 8);
        *(undefined8 *)(puVar11 + 8) = *(undefined8 *)(puVar14 + 8);
        *(undefined8 *)(puVar14 + 8) = uVar16;
        *(undefined1 *)(puVar11 + 10) = *(undefined1 *)(puVar14 + 10);
        *(undefined8 *)(puVar11 + 0xc) = 0;
        *(undefined8 *)(puVar11 + 0xe) = 0;
        *(undefined8 *)(puVar11 + 0x10) = 0;
        *(undefined8 *)(puVar11 + 0xc) = *(undefined8 *)(puVar14 + 0xc);
        *(undefined8 *)(puVar14 + 0xc) = 0;
        uVar16 = *(undefined8 *)(puVar11 + 0xe);
        *(undefined8 *)(puVar11 + 0xe) = *(undefined8 *)(puVar14 + 0xe);
        *(undefined8 *)(puVar14 + 0xe) = uVar16;
        uVar16 = *(undefined8 *)(puVar11 + 0x10);
        *(undefined8 *)(puVar11 + 0x10) = *(undefined8 *)(puVar14 + 0x10);
        *(undefined8 *)(puVar14 + 0x10) = uVar16;
        puVar11[0x12] = puVar14[0x12];
        *(undefined8 *)(puVar11 + 0x14) = *(undefined8 *)(puVar14 + 0x14);
        *(undefined1 **)(puVar14 + 0x14) = &DAT_0140e830;
        puVar11[0x16] = puVar14[0x16];
        *(undefined8 *)(puVar11 + 0x18) = *(undefined8 *)(puVar14 + 0x18);
        *(undefined1 *)(puVar11 + 0x1a) = *(undefined1 *)(puVar14 + 0x1a);
      }
      puVar14 = puVar14 + 0x1c;
      puVar11 = puVar11 + 0x1c;
    } while (puVar23 != puVar14);
    uVar24 = (long)puVar23 - (long)(puVar17 + 0x1c);
    puVar17 = (undefined4 *)*param_1;
    puVar23 = (undefined4 *)param_1[1];
    local_20 = local_30 +
               (((uVar24 >> 4) * 0xdb6db6db6db6db7 & 0xfffffffffffffff) + 1) * 0x1c + 0x1c;
    if (puVar17 != puVar23) {
      do {
        paVar12 = (allocator *)(*(long *)(puVar17 + 0x14) + -0x18);
        if (paVar12 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar15 = (int *)(*(long *)(puVar17 + 0x14) + -8);
          do {
            iVar1 = *piVar15;
            cVar8 = '\x01';
            bVar9 = (bool)ExclusiveMonitorPass(piVar15,0x10);
            if (bVar9) {
              *piVar15 = iVar1 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy(paVar12);
          }
        }
        pvVar20 = *(void **)(puVar17 + 0xc);
        pvVar22 = *(void **)(puVar17 + 0xe);
        if (pvVar20 != pvVar22) {
          do {
            plVar19 = *(long **)((long)pvVar20 + 8);
            plVar21 = *(long **)((long)pvVar20 + 0x10);
            if (plVar19 != plVar21) {
              do {
                while( true ) {
                  paVar12 = (allocator *)(*plVar19 + -0x18);
                  if (paVar12 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00862978:
                  plVar19 = plVar19 + 1;
                  if (plVar21 == plVar19) goto LAB_008629cc;
                }
                piVar15 = (int *)(*plVar19 + -8);
                do {
                  iVar1 = *piVar15;
                  cVar8 = '\x01';
                  bVar9 = (bool)ExclusiveMonitorPass(piVar15,0x10);
                  if (bVar9) {
                    *piVar15 = iVar1 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                if (0 < iVar1) goto LAB_00862978;
                plVar19 = plVar19 + 1;
                std::string::_Rep::_M_destroy(paVar12);
              } while (plVar21 != plVar19);
LAB_008629cc:
              plVar21 = *(long **)((long)pvVar20 + 8);
            }
            if (plVar21 != (long *)0x0) {
              operator_delete(plVar21);
            }
            pvVar20 = (void *)((long)pvVar20 + 0x20);
          } while (pvVar22 != pvVar20);
          pvVar22 = *(void **)(puVar17 + 0xc);
        }
        if (pvVar22 != (void *)0x0) {
          operator_delete(pvVar22);
        }
        plVar19 = *(long **)(puVar17 + 4);
        plVar21 = *(long **)(puVar17 + 6);
        if (plVar19 != plVar21) {
          do {
            while( true ) {
              paVar12 = (allocator *)(*plVar19 + -0x18);
              if (paVar12 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00862a14:
              plVar19 = plVar19 + 1;
              if (plVar21 == plVar19) goto LAB_00862a68;
            }
            piVar15 = (int *)(*plVar19 + -8);
            do {
              iVar1 = *piVar15;
              cVar8 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(piVar15,0x10);
              if (bVar9) {
                *piVar15 = iVar1 + -1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            if (0 < iVar1) goto LAB_00862a14;
            plVar19 = plVar19 + 1;
            std::string::_Rep::_M_destroy(paVar12);
          } while (plVar21 != plVar19);
LAB_00862a68:
          plVar21 = *(long **)(puVar17 + 4);
        }
        if (plVar21 != (long *)0x0) {
          operator_delete(plVar21);
        }
        puVar17 = puVar17 + 0x1c;
      } while (puVar23 != puVar17);
      puVar23 = (undefined4 *)*param_1;
    }
  }
  if (puVar23 != (undefined4 *)0x0) {
    operator_delete(puVar23);
  }
  *param_1 = (long)local_30;
  param_1[1] = (long)local_20;
  param_1[2] = (long)local_30 + local_28;
  return;
}

