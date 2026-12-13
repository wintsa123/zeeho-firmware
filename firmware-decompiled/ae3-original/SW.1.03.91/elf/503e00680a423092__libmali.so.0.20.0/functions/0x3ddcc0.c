// 功能：功能未能确认；检查条件 *param_2 != 0。
// rea decompile_all
// name: FUN_003ddcc0
// address: 0x3ddcc0
// body: available
// range: 0x3ddcc0-0x3de047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003ddcc0(undefined8 *param_1,uint *param_2,uint param_3,long param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  int *piVar13;
  ulong uVar14;
  uint uVar15;
  int *piVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  undefined1 local_1c;
  uint local_4;
  
  uVar2 = FUN_003f77e0(*(undefined8 *)(param_4 + 8));
  uVar15 = uVar2 - param_3;
  if (*param_2 < uVar2 - param_3) {
    uVar15 = *param_2;
  }
  *param_2 = uVar15;
  piVar13 = *(int **)(param_4 + 8);
  if (*piVar13 == 0xb) {
    piVar16 = *(int **)(piVar13 + 2);
    uVar3 = FUN_003f87e0(piVar13);
    uVar2 = 0;
    if (uVar3 != 0) {
      uVar2 = param_3 / uVar3;
    }
    uVar4 = FUN_003f87e0(*(undefined8 *)(param_4 + 8));
    uVar3 = 0;
    if (uVar4 != 0) {
      uVar3 = param_3 / uVar4;
    }
    iVar7 = param_3 - uVar3 * uVar4;
    lVar8 = FUN_003f5040(param_1[3],0);
    if (lVar8 != 0) {
      FUN_003f5c00(lVar8,param_4);
      lVar9 = FUN_003f90c0(param_1[1],*(undefined8 *)(*(long *)(param_4 + 8) + 8),uVar15);
      *(long *)(lVar8 + 8) = lVar9;
      if (lVar9 != 0) {
        if (0 < (int)uVar15) {
          uVar3 = 0;
          do {
            iVar5 = FUN_003f87e0(*(undefined8 *)(param_4 + 8));
            uVar4 = uVar15;
            if ((uint)(iVar5 - iVar7) <= uVar15) {
              iVar5 = FUN_003f87e0(*(undefined8 *)(param_4 + 8));
              uVar4 = iVar5 - iVar7;
            }
            local_4 = uVar4;
            lVar9 = FUN_003f50c0(param_1[3],1);
            if (lVar9 == 0) {
              return 0;
            }
            puVar18 = *(undefined8 **)(lVar9 + 0x38);
            uVar10 = FUN_0041eda0((long)(int)uVar2);
            *puVar18 = uVar10;
            lVar11 = FUN_003f8fe0(param_1[1],2,1,param_1[5]);
            *(long *)(lVar9 + 8) = lVar11;
            if (lVar11 == 0) {
              return 0;
            }
            lVar9 = FUN_003f5420(param_1[3],param_4,lVar9,
                                 *(undefined8 *)(*(long *)(param_4 + 8) + 8));
            if (lVar9 == 0) {
              return 0;
            }
            lVar11 = FUN_003dd000(lVar9,param_1,0,0);
            if (lVar11 == 0) {
              return 0;
            }
            lVar9 = FUN_003ddcc0(param_1,&local_4,iVar7,lVar9);
            if (lVar9 == 0) {
              return 0;
            }
            piVar13 = *(int **)(lVar9 + 8);
            if ((piVar16 != piVar13) && ((*piVar16 != *piVar13 || (piVar16[6] != piVar13[6])))) {
              lVar11 = FUN_003f54a0(param_1[3],0x4a,lVar9);
              if (lVar11 == 0) {
                return 0;
              }
              FUN_003f5c00(lVar11,param_4);
              lVar12 = FUN_003f90c0(param_1[1],piVar16,*(undefined1 *)(*(long *)(lVar9 + 8) + 0x14))
              ;
              *(long *)(lVar11 + 8) = lVar12;
              lVar9 = lVar11;
              if (lVar12 == 0) {
                return 0;
              }
            }
            uVar4 = local_4;
            uVar10 = *param_1;
            uVar17 = param_1[3];
            local_1c = (undefined1)*(undefined4 *)(lVar8 + 0x14);
            if ((uVar3 == 0) && (uVar6 = FUN_003f77e0(*(undefined8 *)(lVar8 + 8)), uVar4 == uVar6))
            {
              uVar14 = 0;
              if (uVar4 != 0) {
                do {
                  lVar11 = lVar8 + uVar14;
                  uVar6 = (int)uVar14 + 1;
                  uVar14 = (ulong)uVar6;
                  *(undefined1 *)(lVar11 + 0x38) = local_1c;
                } while (uVar6 != uVar4);
              }
            }
            else {
              lVar9 = FUN_003f4e60(uVar17,4,lVar9);
              if (lVar9 == 0) {
                return 0;
              }
              FUN_003f5c00(lVar9,lVar8);
              uVar6 = uVar3;
              if (uVar3 < uVar3 + uVar4) {
                do {
                  uVar14 = (ulong)uVar6;
                  cVar1 = (char)uVar6;
                  uVar6 = uVar6 + 1;
                  *(char *)(lVar9 + uVar14 + 0x38) = cVar1 - (char)uVar3;
                  *(undefined1 *)(lVar8 + uVar14 + 0x38) = local_1c;
                } while (uVar6 != uVar3 + uVar4);
              }
            }
            iVar7 = FUN_003f4c20(uVar10,lVar8,lVar9,uVar17);
            if (iVar7 == 0) {
              return 0;
            }
            uVar2 = uVar2 + 1;
            iVar7 = 0;
            uVar15 = uVar15 - local_4;
            uVar3 = uVar3 + local_4;
          } while (0 < (int)uVar15);
        }
        if (*(int *)(lVar8 + 0x14) == 1) {
          return **(long **)(lVar8 + 0x18);
        }
        return lVar8;
      }
    }
  }
  else {
    if (uVar2 == uVar15) {
      return param_4;
    }
    lVar8 = FUN_003f4e60(param_1[3],4,param_4);
    if (lVar8 != 0) {
      lVar9 = FUN_003f90c0(param_1[1],*(undefined8 *)(param_4 + 8),*param_2);
      *(long *)(lVar8 + 8) = lVar9;
      if (lVar9 != 0) {
        if (*param_2 != 0) {
          uVar14 = 0;
          do {
            lVar9 = lVar8 + uVar14;
            cVar1 = (char)uVar14;
            uVar15 = (int)uVar14 + 1;
            uVar14 = (ulong)uVar15;
            *(char *)(lVar9 + 0x38) = cVar1 + (char)param_3;
          } while (uVar15 < *param_2);
        }
        return lVar8;
      }
    }
  }
  return 0;
}

