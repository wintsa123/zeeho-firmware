// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00d55f64
// address: 0xd55f64
// body: available
// range: 0xd55f64-0xd56333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d55f64(long *param_1)

{
  int *piVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  uint *puVar14;
  uint uVar15;
  ulong uVar16;
  uint *puVar17;
  uint local_8 [2];
  
  *(undefined4 *)(param_1 + 1) = 0;
  lVar13 = *param_1;
  uVar16 = 0;
  lVar7 = *(long *)(lVar13 + 0x38);
  if ((*(long *)(lVar13 + 0x40) - lVar7 >> 3) * -0x5555555555555555 != 0) {
    do {
      piVar1 = (int *)(lVar7 + uVar16 * 0x18);
      plVar8 = *(long **)(piVar1 + 2);
      uVar15 = (uint)uVar16;
      if ((plVar8 == (long *)0x0) || ((char)plVar8[1] == '\0')) {
LAB_00d55fdc:
        puVar17 = (uint *)param_1[4];
        local_8[0] = uVar15;
        if (puVar17 == (uint *)param_1[5]) {
          FUN_00d55d44(param_1 + 3,local_8);
        }
        else {
          if (puVar17 == (uint *)0x0) {
            lVar7 = 0;
          }
          else {
            *puVar17 = uVar15;
            puVar17[4] = 8;
            puVar17[5] = 0;
            puVar17[1] = 0;
            puVar17[2] = 0;
            puVar17[3] = 0;
            puVar17[6] = 0;
            puVar17[7] = 0;
            puVar17[8] = 0;
            puVar17[9] = 0;
            puVar17[10] = 0;
            puVar17[0xb] = 0;
            puVar17[0xc] = 0;
            puVar17[0xd] = 0;
            puVar17[0xe] = 0;
            puVar17[0xf] = 0;
            puVar17[0x10] = 0;
            puVar17[0x11] = 0;
            puVar17[0x12] = 0;
            puVar17[0x13] = 0;
            puVar17[0x14] = 0;
            puVar17[0x15] = 0;
            pvVar4 = operator_new(0x40);
            *(void **)(puVar17 + 2) = pvVar4;
            uVar16 = *(long *)(puVar17 + 4) - 1U >> 1;
            pvVar5 = operator_new(0x200);
            pvVar2 = (void *)((long)pvVar4 + uVar16 * 8);
            *(void **)((long)pvVar4 + uVar16 * 8) = pvVar5;
            *(void **)(puVar17 + 0xc) = pvVar2;
            lVar13 = *(long *)((long)pvVar4 + uVar16 * 8);
            *(long *)(puVar17 + 8) = lVar13;
            *(long *)(puVar17 + 10) = lVar13 + 0x200;
            *(void **)(puVar17 + 0x14) = pvVar2;
            lVar7 = *(long *)((long)pvVar4 + uVar16 * 8);
            *(long *)(puVar17 + 0x10) = lVar7;
            *(long *)(puVar17 + 0x12) = lVar7 + 0x200;
            *(long *)(puVar17 + 6) = lVar13;
            *(long *)(puVar17 + 0xe) = lVar7;
            lVar7 = param_1[4];
          }
          param_1[4] = lVar7 + 0x58;
        }
        lVar7 = (ulong)local_8[0] * 0x18;
        lVar13 = *(long *)(*param_1 + 0x38);
        plVar8 = *(long **)(lVar13 + lVar7 + 8);
        if (plVar8 == (long *)0x0) {
LAB_00d560d8:
          plVar6 = (long *)(lVar13 + lVar7 + 0x10);
        }
        else {
          if (1 < *(uint *)((long)plVar8 + 0xc)) {
            puVar14 = (uint *)plVar8[0xc];
            uVar16 = (ulong)*(uint *)((long)plVar8 + 0xc);
            uVar12 = *(uint *)(lVar13 + lVar7);
            lVar11 = (long)(uVar16 * 4) >> 2;
            puVar17 = puVar14;
            do {
              lVar9 = lVar11 >> 1;
              lVar10 = lVar9;
              if (puVar17[lVar9] < uVar12) {
                lVar10 = lVar11;
              }
              else {
                while( true ) {
                  lVar9 = lVar10 >> 1;
                  if (lVar10 < 1) goto LAB_00d561ac;
                  if (puVar17[lVar9] < uVar12) break;
                  lVar10 = lVar9;
                }
              }
              puVar17 = puVar17 + lVar9 + 1;
              lVar11 = (lVar10 - lVar9) + -1;
            } while (0 < lVar11);
LAB_00d561ac:
            if (((puVar14 + uVar16 != puVar17) && (*puVar17 <= uVar12)) && ((char)plVar8[1] != '\0')
               ) {
              puVar17 = puVar14 + uVar16;
              lVar7 = (long)(uVar16 * 4) >> 2;
              do {
                lVar11 = lVar7 >> 1;
                lVar13 = lVar11;
                if (puVar14[lVar11] < uVar12) {
                  lVar13 = lVar7;
                }
                else {
                  while( true ) {
                    lVar11 = lVar13 >> 1;
                    if (lVar13 < 1) goto LAB_00d5620c;
                    if (puVar14[lVar11] < uVar12) break;
                    lVar13 = lVar11;
                  }
                }
                puVar14 = puVar14 + lVar11 + 1;
                lVar7 = (lVar13 - lVar11) + -1;
              } while (0 < lVar7);
LAB_00d5620c:
              if ((puVar17 != puVar14) && (*puVar14 <= uVar12)) goto LAB_00d56258;
              goto LAB_00d56220;
            }
            goto LAB_00d560d8;
          }
          uVar12 = *(uint *)(lVar13 + lVar7);
          if ((uVar12 != *(uint *)plVar8[0xc]) || ((char)plVar8[1] == '\0')) goto LAB_00d560d8;
LAB_00d56258:
          lVar7 = *plVar8;
          if ((lVar7 == 0) || (uVar3 = *(uint *)(lVar7 + 0xc), uVar3 < 2)) {
LAB_00d56220:
            plVar6 = plVar8 + 0x13;
          }
          else {
            lVar13 = (long)((ulong)uVar3 * 4) >> 2;
            puVar17 = *(uint **)(lVar7 + 0x60);
            do {
              lVar10 = lVar13 >> 1;
              lVar11 = lVar10;
              if (puVar17[lVar10] < uVar12) {
                lVar11 = lVar13;
              }
              else {
                while( true ) {
                  lVar10 = lVar11 >> 1;
                  if (lVar11 < 1) goto LAB_00d562b4;
                  if (puVar17[lVar10] < uVar12) break;
                  lVar11 = lVar10;
                }
              }
              puVar17 = puVar17 + lVar10 + 1;
              lVar13 = (lVar11 - lVar10) + -1;
            } while (0 < lVar13);
LAB_00d562b4:
            if ((puVar17 == *(uint **)(lVar7 + 0x60) + uVar3) || (uVar12 < *puVar17))
            goto LAB_00d56220;
            plVar6 = (long *)(lVar7 + 0x98);
            if (*(char *)(lVar7 + 8) == '\0') {
              plVar6 = plVar8 + 0x13;
            }
          }
        }
        *plVar6 = 0;
        lVar13 = *param_1;
      }
      else {
        while ((plVar6 = (long *)*plVar8, plVar6 != (long *)0x0 && (*(char *)(plVar6 + 1) != '\0')))
        {
          plVar8 = plVar6;
        }
        if (*(int *)plVar8[0xc] == *piVar1) goto LAB_00d55fdc;
      }
      lVar7 = *(long *)(lVar13 + 0x38);
      uVar16 = (ulong)(uVar15 + 1);
    } while (uVar16 < (ulong)((*(long *)(lVar13 + 0x40) - lVar7 >> 3) * -0x5555555555555555));
  }
  FUN_00d5338c(param_1);
  return;
}

