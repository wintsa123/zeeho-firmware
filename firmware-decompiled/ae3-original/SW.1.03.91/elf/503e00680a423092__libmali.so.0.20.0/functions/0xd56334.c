// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_00d56334
// address: 0xd56334
// body: available
// range: 0xd56334-0xd56697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d56334(long *param_1,long param_2)

{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long *plVar11;
  long *plVar12;
  uint *puVar13;
  uint *puVar14;
  ulong uVar15;
  uint *puVar16;
  uint local_8 [2];
  
  *(undefined4 *)(param_1 + 1) = **(undefined4 **)(param_2 + 0x60);
  FUN_00d55bd0(param_1 + 3,*(undefined4 *)(param_2 + 0x68));
  puVar16 = *(uint **)(param_2 + 0x60);
  puVar1 = puVar16 + *(uint *)(param_2 + 0x68);
  if (puVar16 != puVar1) {
    do {
      puVar14 = (uint *)param_1[4];
      local_8[0] = *puVar16;
      if (puVar14 == (uint *)param_1[5]) {
        FUN_00d55d44(param_1 + 3,local_8);
      }
      else {
        lVar5 = 0;
        if (puVar14 != (uint *)0x0) {
          *puVar14 = local_8[0];
          puVar14[4] = 8;
          puVar14[5] = 0;
          puVar14[1] = 0;
          puVar14[2] = 0;
          puVar14[3] = 0;
          puVar14[6] = 0;
          puVar14[7] = 0;
          puVar14[8] = 0;
          puVar14[9] = 0;
          puVar14[10] = 0;
          puVar14[0xb] = 0;
          puVar14[0xc] = 0;
          puVar14[0xd] = 0;
          puVar14[0xe] = 0;
          puVar14[0xf] = 0;
          puVar14[0x10] = 0;
          puVar14[0x11] = 0;
          puVar14[0x12] = 0;
          puVar14[0x13] = 0;
          puVar14[0x14] = 0;
          puVar14[0x15] = 0;
          pvVar3 = operator_new(0x40);
          *(void **)(puVar14 + 2) = pvVar3;
          uVar15 = *(long *)(puVar14 + 4) - 1U >> 1;
          pvVar4 = operator_new(0x200);
          *(void **)((long)pvVar3 + uVar15 * 8) = pvVar4;
          pvVar4 = (void *)((long)pvVar3 + uVar15 * 8);
          *(void **)(puVar14 + 0xc) = pvVar4;
          lVar8 = *(long *)((long)pvVar3 + uVar15 * 8);
          *(long *)(puVar14 + 8) = lVar8;
          *(long *)(puVar14 + 10) = lVar8 + 0x200;
          *(void **)(puVar14 + 0x14) = pvVar4;
          lVar5 = *(long *)((long)pvVar3 + uVar15 * 8);
          *(long *)(puVar14 + 0x10) = lVar5;
          *(long *)(puVar14 + 0x12) = lVar5 + 0x200;
          *(long *)(puVar14 + 6) = lVar8;
          *(long *)(puVar14 + 0xe) = lVar5;
          lVar5 = param_1[4];
        }
        param_1[4] = lVar5 + 0x58;
      }
      lVar5 = (ulong)local_8[0] * 0x18;
      lVar8 = *(long *)(*param_1 + 0x38);
      plVar12 = *(long **)(lVar8 + lVar5 + 8);
      if (plVar12 == (long *)0x0) {
LAB_00d56490:
        plVar11 = (long *)(lVar8 + lVar5 + 0x10);
      }
      else if (*(uint *)((long)plVar12 + 0xc) < 2) {
        uVar10 = *(uint *)(lVar8 + lVar5);
        if ((uVar10 != *(uint *)plVar12[0xc]) || ((char)plVar12[1] == '\0')) goto LAB_00d56490;
LAB_00d564d0:
        lVar5 = *plVar12;
        if ((lVar5 != 0) && (uVar2 = *(uint *)(lVar5 + 0xc), 1 < uVar2)) {
          lVar8 = (long)((ulong)uVar2 * 4) >> 2;
          puVar14 = *(uint **)(lVar5 + 0x60);
          do {
            lVar6 = lVar8 >> 1;
            lVar9 = lVar6;
            if (puVar14[lVar6] < uVar10) {
              lVar9 = lVar8;
            }
            else {
              while( true ) {
                lVar6 = lVar9 >> 1;
                if (lVar9 < 1) goto LAB_00d5652c;
                if (puVar14[lVar6] < uVar10) break;
                lVar9 = lVar6;
              }
            }
            puVar14 = puVar14 + lVar6 + 1;
            lVar8 = (lVar9 - lVar6) + -1;
          } while (0 < lVar8);
LAB_00d5652c:
          if (((puVar14 != *(uint **)(lVar5 + 0x60) + uVar2) && (*puVar14 <= uVar10)) &&
             (plVar11 = (long *)(lVar5 + 0x98), *(char *)(lVar5 + 8) != '\0')) goto LAB_00d56494;
        }
LAB_00d56550:
        plVar11 = plVar12 + 0x13;
      }
      else {
        puVar13 = (uint *)plVar12[0xc];
        uVar15 = (ulong)*(uint *)((long)plVar12 + 0xc);
        uVar10 = *(uint *)(lVar8 + lVar5);
        lVar9 = (long)(uVar15 * 4) >> 2;
        puVar14 = puVar13;
        do {
          lVar7 = lVar9 >> 1;
          lVar6 = lVar7;
          if (puVar14[lVar7] < uVar10) {
            lVar6 = lVar9;
          }
          else {
            while( true ) {
              lVar7 = lVar6 >> 1;
              if (lVar6 < 1) goto LAB_00d565ac;
              if (puVar14[lVar7] < uVar10) break;
              lVar6 = lVar7;
            }
          }
          puVar14 = puVar14 + lVar7 + 1;
          lVar9 = (lVar6 - lVar7) + -1;
        } while (0 < lVar9);
LAB_00d565ac:
        if (((puVar13 + uVar15 == puVar14) || (uVar10 < *puVar14)) || ((char)plVar12[1] == '\0'))
        goto LAB_00d56490;
        puVar14 = puVar13 + uVar15;
        lVar5 = (long)(uVar15 * 4) >> 2;
        do {
          lVar9 = lVar5 >> 1;
          lVar8 = lVar9;
          if (puVar13[lVar9] < uVar10) {
            lVar8 = lVar5;
          }
          else {
            while( true ) {
              lVar9 = lVar8 >> 1;
              if (lVar8 < 1) goto LAB_00d5660c;
              if (puVar13[lVar9] < uVar10) break;
              lVar8 = lVar9;
            }
          }
          puVar13 = puVar13 + lVar9 + 1;
          lVar5 = (lVar8 - lVar9) + -1;
        } while (0 < lVar5);
LAB_00d5660c:
        if (puVar14 == puVar13) goto LAB_00d56550;
        if (*puVar13 <= uVar10) goto LAB_00d564d0;
        plVar11 = plVar12 + 0x13;
      }
LAB_00d56494:
      puVar16 = puVar16 + 1;
      *plVar11 = 0;
    } while (puVar1 != puVar16);
  }
  FUN_00d5338c(param_1);
  return;
}

