// 功能：功能未能确认；函数体调用了 FUN_003f5040、FUN_003f5c00。
// rea decompile_all
// name: FUN_003de060
// address: 0x3de060
// body: available
// range: 0x3de060-0x3de2f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003de060(undefined8 *param_1,uint param_2,uint *param_3,int *param_4,long param_5)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ulong uVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  uint local_4;
  
  lVar8 = FUN_003f5040(param_1[3],0);
  if (lVar8 != 0) {
    FUN_003f5c00(lVar8,param_5);
    piVar17 = *(int **)(param_5 + 8);
    if (*piVar17 == 0xb) {
      piVar17 = *(int **)(piVar17 + 2);
    }
    lVar9 = FUN_003f90c0(param_1[1],piVar17,param_2);
    *(long *)(lVar8 + 8) = lVar9;
    if (lVar9 != 0) {
      if ((param_2 == 0) || (*(uint *)(param_5 + 0x14) <= *param_3)) {
        return lVar8;
      }
      lVar9 = *(long *)(*(long *)(param_5 + 0x18) + (ulong)*param_3 * 8);
      if (lVar9 != 0) {
        uVar18 = 0;
        local_4 = param_2;
        do {
          uVar1 = local_4;
          lVar10 = FUN_003ddcc0(param_1,&local_4,*param_4,lVar9);
          if (lVar10 == 0) {
            return 0;
          }
          piVar16 = *(int **)(lVar10 + 8);
          if ((piVar17 != piVar16) && ((*piVar17 != *piVar16 || (piVar17[6] != piVar16[6])))) {
            lVar11 = FUN_003f54a0(param_1[3],0x4a,lVar10);
            if (lVar11 == 0) {
              return 0;
            }
            FUN_003f5c00(lVar11,param_5);
            lVar12 = FUN_003f90c0(param_1[1],piVar17,*(undefined1 *)(*(long *)(lVar10 + 8) + 0x14));
            *(long *)(lVar11 + 8) = lVar12;
            lVar10 = lVar11;
            if (lVar12 == 0) {
              return 0;
            }
          }
          uVar4 = local_4;
          uVar13 = param_1[3];
          uVar14 = *param_1;
          uVar2 = (undefined1)*(undefined4 *)(lVar8 + 0x14);
          if ((uVar18 == 0) && (uVar5 = FUN_003f77e0(*(undefined8 *)(lVar8 + 8)), uVar4 == uVar5)) {
            uVar15 = 0;
            if (uVar4 != 0) {
              do {
                lVar11 = lVar8 + uVar15;
                uVar5 = (int)uVar15 + 1;
                uVar15 = (ulong)uVar5;
                *(undefined1 *)(lVar11 + 0x38) = uVar2;
              } while (uVar5 != uVar4);
            }
          }
          else {
            lVar10 = FUN_003f4e60(uVar13,4,lVar10);
            if (lVar10 == 0) {
              return 0;
            }
            FUN_003f5c00(lVar10,lVar8);
            uVar5 = uVar18;
            if (uVar18 < uVar18 + uVar4) {
              do {
                uVar15 = (ulong)uVar5;
                cVar3 = (char)uVar5;
                uVar5 = uVar5 + 1;
                *(char *)(lVar10 + uVar15 + 0x38) = cVar3 - (char)uVar18;
                *(undefined1 *)(lVar8 + uVar15 + 0x38) = uVar2;
              } while (uVar5 != uVar18 + uVar4);
            }
          }
          iVar6 = FUN_003f4c20(uVar14,lVar8,lVar10,uVar13);
          if (iVar6 == 0) {
            return 0;
          }
          uVar18 = uVar18 + local_4;
          uVar1 = uVar1 - local_4;
          iVar6 = local_4 + *param_4;
          *param_4 = iVar6;
          iVar7 = FUN_003f77e0(*(undefined8 *)(lVar9 + 8));
          if (iVar6 == iVar7) {
            *param_3 = *param_3 + 1;
            *param_4 = 0;
          }
          if (uVar1 == 0) {
            return lVar8;
          }
          if (*(uint *)(param_5 + 0x14) <= *param_3) {
            return lVar8;
          }
          lVar9 = *(long *)(*(long *)(param_5 + 0x18) + (ulong)*param_3 * 8);
          local_4 = uVar1;
        } while (lVar9 != 0);
      }
    }
  }
  return 0;
}

