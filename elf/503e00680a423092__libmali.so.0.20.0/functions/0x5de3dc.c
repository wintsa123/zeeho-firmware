// 功能：功能未能确认；可见对 NEON_sshr、memmove 的调用。
// rea decompile_all
// name: FUN_005de3dc
// address: 0x5de3dc
// body: available
// range: 0x5de3dc-0x5de747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005de3dc(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  bool bVar2;
  long *plVar3;
  void *__dest;
  long lVar4;
  long *plVar5;
  long *plVar6;
  size_t sVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  size_t sVar14;
  size_t sVar15;
  long lVar16;
  
  sVar7 = (long)param_2 - (long)param_1;
  lVar16 = NEON_sshr(sVar7,3);
  plVar10 = param_1;
  if ((long)sVar7 < 0x38) {
    plVar11 = param_1;
  }
  else {
    do {
      plVar11 = plVar10 + 7;
      FUN_005dcb3c(plVar10,plVar11);
      plVar10 = plVar11;
    } while (0x37 < (long)param_2 - (long)plVar11);
  }
  FUN_005dcb3c(plVar11,param_2);
  lVar12 = 7;
  if (7 < lVar16) {
    do {
      lVar1 = lVar12 * 2;
      plVar10 = param_3;
      if (lVar16 < lVar1) {
        lVar4 = lVar16;
        sVar15 = sVar7;
        plVar11 = param_1;
      }
      else {
        plVar13 = param_1 + lVar12;
        plVar6 = param_1;
        do {
          plVar11 = plVar6 + lVar12 * 2;
          plVar5 = plVar13;
          if ((plVar6 != plVar13) && (plVar8 = plVar10, plVar11 != plVar13)) {
            do {
              plVar3 = (long *)*plVar5;
              plVar10 = (long *)*plVar6;
              if (*plVar3 == 0) {
                if (((*plVar10 == 0) && (*(uint *)((long)plVar3 + 0xc) != 0)) &&
                   (*(uint *)((long)plVar10 + 0xc) != 0)) {
                  bVar2 = *(uint *)((long)plVar3 + 0xc) < *(uint *)((long)plVar10 + 0xc);
                  goto LAB_005de4b8;
                }
LAB_005de4bc:
                plVar6 = plVar6 + 1;
                plVar3 = plVar10;
              }
              else {
                if (*plVar10 != 0) {
                  bVar2 = *(uint *)(plVar10 + 1) < *(uint *)(plVar3 + 1);
LAB_005de4b8:
                  if (!bVar2) goto LAB_005de4bc;
                }
                plVar5 = plVar5 + 1;
              }
              plVar10 = plVar8 + 1;
              *plVar8 = (long)plVar3;
              if (plVar6 == plVar13) break;
              plVar8 = plVar10;
            } while (plVar11 != plVar5);
          }
          sVar15 = (long)plVar13 - (long)plVar6;
          if ((long)sVar15 >> 3 != 0) {
            plVar10 = memmove(plVar10,plVar6,sVar15);
          }
          sVar14 = (long)plVar11 - (long)plVar5;
          __dest = (void *)((long)plVar10 + sVar15);
          if ((long)sVar14 >> 3 != 0) {
            __dest = memmove(__dest,plVar5,sVar14);
          }
          plVar10 = (long *)((long)__dest + sVar14);
          lVar4 = (long)param_2 - (long)plVar11 >> 3;
          plVar13 = plVar13 + lVar12 * 2;
          plVar6 = plVar11;
          sVar15 = (long)param_2 - (long)plVar11;
        } while (lVar1 <= lVar4);
      }
      lVar9 = lVar4;
      if (lVar12 < lVar4) {
        lVar9 = lVar12;
      }
      plVar6 = plVar11 + lVar9;
      if (plVar6 == plVar11) {
        plVar13 = plVar11;
      }
      else {
        plVar13 = plVar6;
        if (param_2 == plVar6) {
          lVar4 = 0;
          sVar15 = 0;
          plVar13 = param_2;
        }
        else {
          do {
            plVar5 = (long *)*plVar13;
            plVar8 = (long *)*plVar11;
            if (*plVar5 == 0) {
              if (((*plVar8 == 0) && (*(uint *)((long)plVar5 + 0xc) != 0)) &&
                 (*(uint *)((long)plVar8 + 0xc) != 0)) {
                bVar2 = *(uint *)((long)plVar5 + 0xc) < *(uint *)((long)plVar8 + 0xc);
                goto LAB_005de570;
              }
LAB_005de574:
              plVar11 = plVar11 + 1;
              *plVar10 = (long)plVar8;
            }
            else {
              if (*plVar8 != 0) {
                bVar2 = *(uint *)(plVar8 + 1) < *(uint *)(plVar5 + 1);
LAB_005de570:
                if (!bVar2) goto LAB_005de574;
              }
              *plVar10 = (long)plVar5;
              plVar13 = plVar13 + 1;
            }
            if (plVar6 == plVar11) {
              plVar10 = plVar10 + 1;
              sVar15 = (long)param_2 - (long)plVar13;
              lVar4 = (long)sVar15 >> 3;
              plVar11 = plVar6;
              goto LAB_005de5a4;
            }
            plVar10 = plVar10 + 1;
          } while (param_2 != plVar13);
          lVar4 = 0;
          sVar15 = 0;
          plVar13 = param_2;
        }
      }
LAB_005de5a4:
      sVar14 = (long)plVar6 - (long)plVar11;
      if ((long)sVar14 >> 3 != 0) {
        plVar10 = memmove(plVar10,plVar11,sVar14);
      }
      if (lVar4 != 0) {
        memmove((void *)((long)plVar10 + sVar14),plVar13,sVar15);
      }
      lVar4 = lVar12 * 4;
      plVar10 = param_1;
      if (lVar16 < lVar4) {
        lVar9 = lVar16;
        plVar11 = param_3;
      }
      else {
        plVar6 = param_3;
        do {
          plVar13 = plVar6 + lVar12 * 2;
          plVar11 = plVar13 + lVar12 * 2;
          plVar10 = (long *)FUN_005dbe10(plVar6,plVar13,plVar13,plVar11,plVar10);
          lVar9 = (long)(((long)param_3 + sVar7) - (long)plVar11) >> 3;
          plVar6 = plVar11;
        } while (lVar4 <= lVar9);
      }
      if (lVar1 < lVar9) {
        lVar9 = lVar1;
      }
      FUN_005dbe10(plVar11,plVar11 + lVar9,plVar11 + lVar9,(long)param_3 + sVar7,plVar10);
      lVar12 = lVar4;
    } while (lVar4 < lVar16);
  }
  return;
}

