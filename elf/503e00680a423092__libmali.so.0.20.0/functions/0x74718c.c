// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_0074718c
// address: 0x74718c
// body: available
// range: 0x74718c-0x747697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0074718c(long *param_1,long *param_2,long *param_3,undefined8 param_4)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  size_t sVar14;
  long lVar15;
  size_t sVar16;
  
  lVar15 = (long)param_2 - (long)param_1;
  lVar3 = (lVar15 >> 3) * -0x5555555555555555;
  plVar1 = (long *)((long)param_3 + lVar15);
  if (lVar15 < 0xa8) {
    plVar8 = param_1;
  }
  else {
    plVar4 = param_1;
    do {
      plVar8 = plVar4 + 0x15;
      FUN_00746b10(plVar4,plVar8,param_4);
      plVar4 = plVar8;
    } while (0xa7 < (long)param_2 - (long)plVar8);
  }
  FUN_00746b10(plVar8,param_2,param_4);
  lVar15 = 7;
  if (7 < lVar3) {
    do {
      lVar2 = lVar15 * 2;
      plVar8 = param_3;
      if (lVar3 < lVar2) {
        lVar6 = lVar3;
        plVar4 = param_1;
      }
      else {
        plVar11 = param_1 + lVar15 * 3;
        plVar10 = param_1;
        do {
          plVar4 = plVar10 + lVar15 * 6;
          plVar9 = plVar11;
          if ((plVar10 != plVar11) && (plVar12 = plVar8, plVar4 != plVar11)) {
            do {
              if (*plVar9 < *plVar10) {
                lVar6 = plVar9[1];
                *plVar12 = *plVar9;
                plVar12[1] = lVar6;
                plVar12[2] = plVar9[2];
                plVar9 = plVar9 + 3;
              }
              else {
                lVar6 = plVar10[1];
                *plVar12 = *plVar10;
                plVar12[1] = lVar6;
                plVar12[2] = plVar10[2];
                plVar10 = plVar10 + 3;
              }
              plVar8 = plVar12 + 3;
              if (plVar10 == plVar11) break;
              plVar8 = plVar12 + 3;
              plVar12 = plVar8;
            } while (plVar4 != plVar9);
          }
          sVar16 = (long)plVar11 - (long)plVar10;
          if (((long)sVar16 >> 3) * -0x5555555555555555 != 0) {
            plVar8 = memmove(plVar8,plVar10,sVar16);
          }
          sVar14 = (long)plVar4 - (long)plVar9;
          pvVar5 = (void *)((long)plVar8 + sVar16);
          if (((long)sVar14 >> 3) * -0x5555555555555555 != 0) {
            pvVar5 = memmove(pvVar5,plVar9,sVar14);
          }
          plVar8 = (long *)((long)pvVar5 + sVar14);
          plVar11 = plVar11 + lVar15 * 6;
          lVar6 = ((long)param_2 - (long)plVar4 >> 3) * -0x5555555555555555;
          plVar10 = plVar4;
        } while (lVar2 <= lVar6);
      }
      if (lVar15 < lVar6) {
        lVar6 = lVar15;
      }
      plVar11 = plVar4 + lVar6 * 3;
      if (plVar4 == plVar11) {
        sVar16 = (long)param_2 - (long)plVar4;
        lVar6 = ((long)sVar16 >> 3) * -0x5555555555555555;
        plVar11 = plVar4;
        plVar10 = plVar4;
      }
      else {
        plVar10 = plVar11;
        if (param_2 == plVar11) {
          lVar6 = 0;
          sVar16 = 0;
          plVar11 = param_2;
          plVar10 = param_2;
        }
        else {
          do {
            if (*plVar10 < *plVar4) {
              lVar6 = plVar10[1];
              *plVar8 = *plVar10;
              plVar8[1] = lVar6;
              plVar8[2] = plVar10[2];
              plVar10 = plVar10 + 3;
            }
            else {
              lVar6 = plVar4[1];
              *plVar8 = *plVar4;
              plVar8[1] = lVar6;
              plVar8[2] = plVar4[2];
              plVar4 = plVar4 + 3;
            }
            if (plVar11 == plVar4) {
              plVar8 = plVar8 + 3;
              sVar16 = (long)param_2 - (long)plVar10;
              lVar6 = ((long)sVar16 >> 3) * -0x5555555555555555;
              plVar11 = plVar4;
              goto LAB_007473c8;
            }
            plVar8 = plVar8 + 3;
          } while (param_2 != plVar10);
          lVar6 = 0;
          sVar16 = 0;
          plVar10 = param_2;
        }
      }
LAB_007473c8:
      sVar14 = (long)plVar11 - (long)plVar4;
      if (((long)sVar14 >> 3) * -0x5555555555555555 != 0) {
        plVar8 = memmove(plVar8,plVar4,sVar14);
      }
      if (lVar6 != 0) {
        memmove((void *)((long)plVar8 + sVar14),plVar10,sVar16);
      }
      lVar6 = lVar15 * 4;
      plVar8 = param_1;
      if (lVar3 < lVar6) {
        lVar7 = lVar3;
        plVar4 = param_3;
      }
      else {
        plVar10 = param_3 + lVar15 * 6;
        plVar11 = param_3;
        do {
          plVar4 = plVar11 + lVar15 * 0xc;
          plVar9 = plVar10;
          while( true ) {
            plVar12 = plVar11;
            plVar13 = plVar8;
            if (plVar4 == plVar9) break;
            while( true ) {
              plVar11 = plVar12;
              plVar8 = plVar13;
              if (plVar12 == plVar10) goto LAB_0074748c;
              if (*plVar9 < *plVar12) break;
              lVar7 = plVar12[1];
              plVar11 = plVar12 + 3;
              *plVar13 = *plVar12;
              plVar13[1] = lVar7;
              plVar8 = plVar13 + 3;
              plVar13[2] = plVar12[2];
              plVar12 = plVar11;
              plVar13 = plVar8;
              if (plVar4 == plVar9) goto LAB_0074748c;
            }
            lVar7 = plVar9[1];
            *plVar13 = *plVar9;
            plVar13[1] = lVar7;
            plVar8 = plVar13 + 3;
            plVar13[2] = plVar9[2];
            plVar9 = plVar9 + 3;
          }
LAB_0074748c:
          sVar16 = (long)plVar10 - (long)plVar11;
          if (((long)sVar16 >> 3) * -0x5555555555555555 != 0) {
            plVar8 = memmove(plVar8,plVar11,sVar16);
          }
          sVar14 = (long)plVar4 - (long)plVar9;
          pvVar5 = (void *)((long)plVar8 + sVar16);
          if (((long)sVar14 >> 3) * -0x5555555555555555 != 0) {
            pvVar5 = memmove(pvVar5,plVar9,sVar14);
          }
          plVar8 = (long *)((long)pvVar5 + sVar14);
          plVar10 = plVar10 + lVar15 * 0xc;
          lVar7 = ((long)plVar1 - (long)plVar4 >> 3) * -0x5555555555555555;
          plVar11 = plVar4;
        } while (lVar6 <= lVar7);
      }
      if (lVar2 < lVar7) {
        lVar7 = lVar2;
      }
      plVar11 = plVar4 + lVar7 * 3;
      plVar9 = plVar8;
      plVar10 = plVar11;
      if (plVar1 != plVar11) {
        while (plVar9 = plVar8, plVar4 != plVar11) {
          if (*plVar10 < *plVar4) {
            lVar15 = plVar10[1];
            *plVar8 = *plVar10;
            plVar8[1] = lVar15;
            plVar8[2] = plVar10[2];
            plVar10 = plVar10 + 3;
          }
          else {
            lVar15 = plVar4[1];
            *plVar8 = *plVar4;
            plVar8[1] = lVar15;
            plVar8[2] = plVar4[2];
            plVar4 = plVar4 + 3;
          }
          plVar9 = plVar8 + 3;
          if (plVar1 == plVar10) break;
          plVar8 = plVar8 + 3;
        }
      }
      sVar16 = (long)plVar11 - (long)plVar4;
      if (((long)sVar16 >> 3) * -0x5555555555555555 != 0) {
        plVar9 = memmove(plVar9,plVar4,sVar16);
      }
      if (((long)plVar1 - (long)plVar10 >> 3) * -0x5555555555555555 != 0) {
        memmove((void *)((long)plVar9 + sVar16),plVar10,(long)plVar1 - (long)plVar10);
      }
      lVar15 = lVar6;
    } while (lVar6 < lVar3);
  }
  return;
}

