// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00b14908
// address: 0xb14908
// body: available
// range: 0xb14908-0xb14e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b14908(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  size_t sVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  size_t sVar14;
  long *plVar15;
  long *__src;
  long *plVar16;
  
  lVar2 = (long)param_2 - (long)param_1 >> 3;
  plVar1 = (long *)((long)param_3 + ((long)param_2 - (long)param_1));
  plVar8 = param_1;
  while (plVar16 = plVar8, 0x37 < (long)param_2 - (long)plVar16) {
    plVar6 = plVar16 + 1;
    do {
      lVar13 = *plVar6;
      if (*(float *)(*plVar16 + 0x74) < *(float *)(lVar13 + 0x74)) {
        sVar14 = (long)plVar6 - (long)plVar16;
        if ((long)sVar14 >> 3 == 0) {
          *plVar16 = lVar13;
        }
        else {
          memmove((void *)((long)plVar6 + (8 - sVar14)),plVar16,sVar14);
          *plVar16 = lVar13;
        }
      }
      else {
        lVar9 = plVar6[-1];
        plVar8 = plVar6;
        if (*(float *)(lVar9 + 0x74) < *(float *)(lVar13 + 0x74)) {
          do {
            plVar3 = plVar8 + -1;
            *plVar8 = lVar9;
            lVar9 = plVar8[-2];
            plVar8 = plVar3;
          } while (*(float *)(lVar9 + 0x74) < *(float *)(lVar13 + 0x74));
        }
        else {
          plVar3 = plVar6;
        }
        *plVar3 = lVar13;
      }
      plVar6 = plVar6 + 1;
      plVar8 = plVar16 + 7;
    } while (plVar16 + 7 != plVar6);
  }
  plVar8 = plVar16;
  if (param_2 != plVar16) {
    while (plVar8 = plVar8 + 1, param_2 != plVar8) {
      lVar13 = *plVar8;
      if (*(float *)(*plVar16 + 0x74) < *(float *)(lVar13 + 0x74)) {
        sVar14 = (long)plVar8 - (long)plVar16;
        if ((long)sVar14 >> 3 == 0) {
          *plVar16 = lVar13;
        }
        else {
          memmove((void *)((long)plVar8 + (8 - sVar14)),plVar16,sVar14);
          *plVar16 = lVar13;
        }
      }
      else {
        lVar9 = plVar8[-1];
        plVar6 = plVar8;
        if (*(float *)(lVar9 + 0x74) < *(float *)(lVar13 + 0x74)) {
          do {
            plVar3 = plVar6 + -1;
            *plVar6 = lVar9;
            lVar9 = plVar6[-2];
            plVar6 = plVar3;
          } while (*(float *)(lVar9 + 0x74) < *(float *)(lVar13 + 0x74));
        }
        else {
          plVar3 = plVar8;
        }
        *plVar3 = lVar13;
      }
    }
  }
  if (7 < lVar2) {
    lVar13 = 7;
    do {
      lVar9 = lVar13 * 2;
      plVar8 = param_3;
      if (lVar2 < lVar9) {
        lVar5 = lVar2;
        plVar16 = param_1;
      }
      else {
        plVar6 = param_1 + lVar13;
        plVar3 = param_1;
        do {
          plVar16 = plVar3 + lVar13 * 2;
          if ((plVar3 == plVar6) || (plVar12 = plVar8, plVar15 = plVar6, plVar16 == plVar6)) {
            __src = plVar6;
          }
          else {
            do {
              __src = plVar15 + 1;
              lVar5 = *plVar15;
              if (*(float *)(*plVar15 + 0x74) <= *(float *)(*plVar3 + 0x74)) {
                __src = plVar15;
                lVar5 = *plVar3;
                plVar3 = plVar3 + 1;
              }
              plVar8 = plVar12 + 1;
              *plVar12 = lVar5;
            } while ((plVar3 != plVar6) && (plVar12 = plVar8, plVar15 = __src, plVar16 != __src));
          }
          sVar14 = (long)plVar6 - (long)plVar3;
          if ((long)sVar14 >> 3 != 0) {
            plVar8 = memmove(plVar8,plVar3,sVar14);
          }
          sVar10 = (long)plVar16 - (long)__src;
          pvVar4 = (void *)((long)plVar8 + sVar14);
          if ((long)sVar10 >> 3 != 0) {
            pvVar4 = memmove(pvVar4,__src,sVar10);
          }
          plVar8 = (long *)((long)pvVar4 + sVar10);
          lVar5 = (long)param_2 - (long)plVar16 >> 3;
          plVar6 = plVar6 + lVar13 * 2;
          plVar3 = plVar16;
        } while (lVar9 <= lVar5);
      }
      if (lVar13 < lVar5) {
        lVar5 = lVar13;
      }
      plVar6 = plVar16 + lVar5;
      if (plVar16 == plVar6) {
        sVar14 = (long)param_2 - (long)plVar16;
        lVar5 = (long)sVar14 >> 3;
        plVar6 = plVar16;
        plVar3 = plVar16;
      }
      else {
        plVar3 = plVar6;
        if (plVar6 == param_2) {
          lVar5 = 0;
          sVar14 = 0;
          plVar6 = param_2;
          plVar3 = param_2;
        }
        else {
          do {
            lVar5 = *plVar16;
            if (*(float *)(lVar5 + 0x74) < *(float *)(*plVar3 + 0x74)) {
              *plVar8 = *plVar3;
              plVar3 = plVar3 + 1;
            }
            else {
              plVar16 = plVar16 + 1;
              *plVar8 = lVar5;
            }
            if (plVar6 == plVar16) {
              plVar8 = plVar8 + 1;
              sVar14 = (long)param_2 - (long)plVar3;
              lVar5 = (long)sVar14 >> 3;
              plVar6 = plVar16;
              goto LAB_00b14ba4;
            }
            plVar8 = plVar8 + 1;
          } while (plVar3 != param_2);
          lVar5 = 0;
          sVar14 = 0;
        }
      }
LAB_00b14ba4:
      sVar10 = (long)plVar6 - (long)plVar16;
      if ((long)sVar10 >> 3 != 0) {
        plVar8 = memmove(plVar8,plVar16,sVar10);
      }
      if (lVar5 != 0) {
        memmove((void *)((long)plVar8 + sVar10),plVar3,sVar14);
      }
      lVar5 = lVar13 * 4;
      plVar8 = param_1;
      if (lVar2 < lVar5) {
        lVar7 = lVar2;
        plVar16 = param_3;
      }
      else {
        plVar6 = param_3 + lVar13 * 2;
        plVar3 = param_3;
        do {
          plVar16 = plVar3 + lVar13 * 4;
          plVar12 = plVar6;
          while ((plVar16 != plVar12 && (plVar3 != plVar6))) {
            lVar11 = *plVar3;
            lVar7 = *plVar12;
            plVar15 = plVar12 + 1;
            if (*(float *)(*plVar12 + 0x74) <= *(float *)(lVar11 + 0x74)) {
              plVar3 = plVar3 + 1;
              lVar7 = lVar11;
              plVar15 = plVar12;
            }
            *plVar8 = lVar7;
            plVar8 = plVar8 + 1;
            plVar12 = plVar15;
          }
          sVar14 = (long)plVar6 - (long)plVar3;
          if ((long)sVar14 >> 3 != 0) {
            plVar8 = memmove(plVar8,plVar3,sVar14);
          }
          sVar10 = (long)plVar16 - (long)plVar12;
          pvVar4 = (void *)((long)plVar8 + sVar14);
          if ((long)sVar10 >> 3 != 0) {
            pvVar4 = memmove(pvVar4,plVar12,sVar10);
          }
          plVar8 = (long *)((long)pvVar4 + sVar10);
          lVar7 = (long)plVar1 - (long)plVar16 >> 3;
          plVar6 = plVar6 + lVar13 * 4;
          plVar3 = plVar16;
        } while (lVar5 <= lVar7);
      }
      if (lVar9 < lVar7) {
        lVar7 = lVar9;
      }
      plVar6 = plVar16 + lVar7;
      plVar3 = plVar6;
      while ((plVar1 != plVar3 && (plVar16 != plVar6))) {
        lVar9 = *plVar16;
        lVar13 = *plVar3;
        plVar12 = plVar3 + 1;
        if (*(float *)(*plVar3 + 0x74) <= *(float *)(lVar9 + 0x74)) {
          plVar16 = plVar16 + 1;
          lVar13 = lVar9;
          plVar12 = plVar3;
        }
        *plVar8 = lVar13;
        plVar3 = plVar12;
        plVar8 = plVar8 + 1;
      }
      sVar14 = (long)plVar6 - (long)plVar16;
      if ((long)sVar14 >> 3 != 0) {
        plVar8 = memmove(plVar8,plVar16,sVar14);
      }
      if ((long)plVar1 - (long)plVar3 >> 3 != 0) {
        memmove((void *)((long)plVar8 + sVar14),plVar3,(long)plVar1 - (long)plVar3);
      }
      lVar13 = lVar5;
    } while (lVar5 < lVar2);
  }
  return;
}

