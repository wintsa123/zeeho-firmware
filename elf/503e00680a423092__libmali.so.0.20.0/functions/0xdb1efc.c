// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00db1efc
// address: 0xdb1efc
// body: available
// range: 0xdb1efc-0xdb229f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00db1efc(long param_1)

{
  short sVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  undefined1 *local_40;
  undefined1 *local_38;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  undefined1 auStack_20 [32];
  
  lVar4 = FUN_00db1e1c();
  if (lVar4 == 0) {
    return 0;
  }
  uVar5 = FUN_00db1e1c(param_1);
  puVar6 = (undefined8 *)FUN_00db12e4(uVar5,"llvm.loop.parallel_accesses",0x1b);
  local_2c = 0;
  local_40 = auStack_20;
  local_30 = 4;
  local_28 = 0;
  local_38 = local_40;
  if ((puVar6 == (undefined8 *)0x0) ||
     (puVar12 = puVar6 + (1 - (ulong)*(uint *)(puVar6 + 1)), puVar6 == puVar12)) {
    plVar14 = *(long **)(param_1 + 0x20);
    plVar15 = *(long **)(param_1 + 0x28);
    if (plVar14 == plVar15) {
      return 1;
    }
  }
  else {
    do {
      while( true ) {
        plVar14 = (long *)FUN_005deaf0(&local_40,*puVar12);
        if (local_40 == local_38) {
          plVar15 = (long *)(local_40 + (ulong)local_2c * 8);
        }
        else {
          plVar15 = (long *)(local_38 + (ulong)local_30 * 8);
        }
        if ((plVar14 != plVar15) && (*plVar14 + 2U < 2)) break;
LAB_00db1fa4:
        puVar12 = puVar12 + 1;
        if (puVar6 == puVar12) goto LAB_00db2008;
      }
      do {
        plVar14 = plVar14 + 1;
        if (plVar14 == plVar15) goto LAB_00db1fa4;
      } while (*plVar14 + 2U < 2);
      puVar12 = puVar12 + 1;
    } while (puVar6 != puVar12);
LAB_00db2008:
    plVar14 = *(long **)(param_1 + 0x20);
    plVar15 = *(long **)(param_1 + 0x28);
    if (plVar14 == plVar15) {
      uVar5 = 1;
      goto LAB_00db21a4;
    }
  }
  do {
    lVar7 = *plVar14;
    for (lVar11 = *(long *)(lVar7 + 0x30); lVar7 + 0x28 != lVar11; lVar11 = *(long *)(lVar11 + 8)) {
      if (lVar11 == 0) {
        lVar13 = 0;
      }
      else {
        lVar13 = lVar11 + -0x18;
      }
      cVar2 = FUN_00ecea08(lVar13);
      if (cVar2 != '\0') {
        lVar8 = *(long *)(lVar13 + 0x30);
joined_r0x00db204c:
        if ((lVar8 == 0) && (sVar1 = *(short *)(lVar13 + 0x12), -1 < sVar1)) {
joined_r0x00db2238:
          if (sVar1 < 0) goto LAB_00db2150;
        }
        else {
          puVar6 = (undefined8 *)FUN_00efc268(lVar13,0x19);
          if (puVar6 == (undefined8 *)0x0) {
LAB_00db2148:
            lVar8 = *(long *)(lVar13 + 0x30);
          }
          else {
            if (*(uint *)(puVar6 + 1) != 0) {
              for (puVar12 = puVar6 + -(ulong)*(uint *)(puVar6 + 1); puVar6 != puVar12;
                  puVar12 = puVar12 + 1) {
                plVar9 = (long *)FUN_009b6720(&local_40,*puVar12);
                if (local_40 == local_38) {
                  plVar10 = (long *)(local_40 + (ulong)local_2c * 8);
                  if (plVar9 == plVar10) goto LAB_00db220c;
                  if (*plVar9 + 2U < 2) goto LAB_00db210c;
LAB_00db2204:
                  plVar10 = (long *)(local_40 + (ulong)local_2c * 8);
                }
                else {
                  plVar10 = (long *)(local_38 + (ulong)local_30 * 8);
                  if (plVar9 == plVar10) {
LAB_00db220c:
                    plVar10 = plVar9;
                  }
                  else {
                    if (*plVar9 + 2U < 2) {
LAB_00db210c:
                      do {
                        plVar9 = plVar9 + 1;
                        if (plVar9 == plVar10) break;
                      } while (*plVar9 + 2U < 2);
                      if (local_40 == local_38) goto LAB_00db2204;
                    }
                    plVar10 = (long *)(local_38 + (ulong)local_30 * 8);
                  }
                }
                if (plVar9 != plVar10) goto LAB_00db20c0;
              }
              goto LAB_00db2148;
            }
            iVar3 = FUN_00db1538(&local_40,puVar6);
            if (iVar3 != 0) goto LAB_00db20c0;
            lVar8 = *(long *)(lVar13 + 0x30);
          }
          if (lVar8 == 0) {
            sVar1 = *(short *)(lVar13 + 0x12);
            goto joined_r0x00db2238;
          }
LAB_00db2150:
          plVar9 = (long *)FUN_00efc268(lVar13,10);
          if ((plVar9 != (long *)0x0) &&
             (plVar10 = plVar9 + -(ulong)*(uint *)(plVar9 + 1), plVar10 != plVar9)) {
            lVar13 = *plVar10;
            while (lVar4 != lVar13) {
              plVar10 = plVar10 + 1;
              if (plVar9 == plVar10) goto LAB_00db2198;
              lVar13 = *plVar10;
            }
            goto LAB_00db20c0;
          }
        }
LAB_00db2198:
        uVar5 = 0;
        goto LAB_00db21a4;
      }
      cVar2 = FUN_00eceafc(lVar13);
      if (cVar2 != '\0') {
        lVar8 = *(long *)(lVar13 + 0x30);
        goto joined_r0x00db204c;
      }
LAB_00db20c0:
    }
    plVar14 = plVar14 + 1;
  } while (plVar15 != plVar14);
  uVar5 = 1;
LAB_00db21a4:
  if (local_38 != local_40) {
    free(local_38);
  }
  return uVar5;
}

