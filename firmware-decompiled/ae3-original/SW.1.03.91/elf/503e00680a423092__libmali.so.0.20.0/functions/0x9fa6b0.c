// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_009fa6b0
// address: 0x9fa6b0
// body: available
// range: 0x9fa6b0-0x9faabf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x9fa898 to 0x9fa5a4 FUN_009fa5a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009fa6b0(undefined8 *param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  size_t __n;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long *plVar17;
  ulong uVar18;
  
  if ((param_1[1] & 0xfffffffffffffff8) != 0) {
    uVar6 = *(uint *)(param_1 + 5);
    param_1[1] = 0;
    if (uVar6 != 0) {
      puVar12 = (undefined8 *)param_1[3];
      lVar11 = param_1[2];
      lVar2 = (long)puVar12 - lVar11 >> 3;
      if ((ulong)(lVar2 * -0x5555555555555555) < (ulong)uVar6) {
        plVar17 = (long *)*param_1;
        uVar18 = (ulong)uVar6 + lVar2 * 0x5555555555555555;
        uVar6 = *(uint *)(plVar17 + 1);
        lVar2 = *plVar17;
        puVar13 = (undefined8 *)(lVar2 + (ulong)uVar6 * 0x18);
        uVar7 = (ulong)uVar6;
        if (puVar12 == puVar13) {
          if (*(uint *)((long)plVar17 + 0xc) - uVar7 < uVar18) {
            FUN_00ffe354(plVar17,plVar17 + 2,uVar18 + uVar7,0x18);
            uVar6 = *(uint *)(plVar17 + 1);
            puVar12 = (undefined8 *)(*plVar17 + (ulong)uVar6 * 0x18);
          }
          if (uVar18 != 0) {
            uVar7 = uVar18;
            do {
              uVar7 = uVar7 - 1;
              if (puVar12 != (undefined8 *)0x0) {
                *puVar12 = 0;
                puVar12[1] = 0;
                puVar12[2] = 0;
              }
              puVar12 = puVar12 + 3;
            } while (uVar7 != 0);
            uVar6 = *(uint *)(plVar17 + 1);
          }
          *(uint *)(plVar17 + 1) = uVar6 + (int)uVar18;
        }
        else {
          lVar10 = lVar2;
          if ((ulong)*(uint *)((long)plVar17 + 0xc) < uVar18 + uVar7) {
            FUN_00ffe354(plVar17,plVar17 + 2,uVar18 + uVar7,0x18);
            lVar10 = *plVar17;
            uVar7 = (ulong)*(uint *)(plVar17 + 1);
            puVar13 = (undefined8 *)(lVar10 + (ulong)*(uint *)(plVar17 + 1) * 0x18);
          }
          puVar12 = (undefined8 *)((long)puVar12 + (lVar10 - lVar2));
          __n = (long)puVar13 - (long)puVar12;
          uVar15 = ((long)__n >> 3) * -0x5555555555555555;
          if (uVar15 < uVar18) {
            *(int *)(plVar17 + 1) = (int)(uVar7 + uVar18);
            if (puVar12 != puVar13) {
              memcpy((void *)((lVar10 + (uVar7 + uVar18 & 0xffffffff) * 0x18) - __n),puVar12,__n);
            }
            for (; uVar15 != 0; uVar15 = uVar15 - 1) {
              *puVar12 = 0;
              puVar12[1] = 0;
              puVar12[2] = 0;
              puVar12 = puVar12 + 3;
            }
            lVar10 = uVar18 + ((long)__n >> 3) * 0x5555555555555555;
            while (lVar10 != 0) {
              lVar10 = lVar10 + -1;
              if (puVar13 != (undefined8 *)0x0) {
                *puVar13 = 0;
                puVar13[1] = 0;
                puVar13[2] = 0;
              }
              puVar13 = puVar13 + 3;
            }
          }
          else {
            puVar16 = puVar13 + uVar18 * -3;
            uVar15 = ((long)(uVar18 * 0x18) >> 3) * -0x5555555555555555;
            puVar4 = puVar13;
            if (*(uint *)((long)plVar17 + 0xc) - uVar7 < uVar15) {
              FUN_00ffe354(plVar17,plVar17 + 2,uVar15 + uVar7,0x18);
              uVar7 = (ulong)*(uint *)(plVar17 + 1);
              puVar4 = (undefined8 *)(*plVar17 + (ulong)*(uint *)(plVar17 + 1) * 0x18);
            }
            iVar5 = (int)uVar7;
            if (puVar16 != puVar13) {
              puVar9 = puVar16;
              do {
                if (puVar4 != (undefined8 *)0x0) {
                  uVar1 = puVar9[1];
                  *puVar4 = *puVar9;
                  puVar4[1] = uVar1;
                  puVar4[2] = puVar9[2];
                }
                puVar9 = puVar9 + 3;
                puVar4 = puVar4 + 3;
              } while (puVar9 != puVar13);
              iVar5 = (int)plVar17[1];
            }
            *(int *)(plVar17 + 1) = iVar5 + (int)uVar15;
            puVar4 = puVar13;
            puVar9 = puVar16;
            if (0 < ((long)puVar16 - (long)puVar12 >> 3) * -0x5555555555555555) {
              do {
                puVar14 = puVar4 + -3;
                uVar1 = puVar9[-2];
                *puVar14 = puVar9[-3];
                puVar4[-2] = uVar1;
                puVar4[-1] = puVar9[-1];
                puVar4 = puVar14;
                puVar9 = puVar9 + -3;
              } while (puVar14 != (undefined8 *)((long)puVar13 - ((long)puVar16 - (long)puVar12)));
            }
            for (; uVar18 != 0; uVar18 = uVar18 - 1) {
              *puVar12 = 0;
              puVar12[1] = 0;
              puVar12[2] = 0;
              puVar12 = puVar12 + 3;
            }
          }
        }
        lVar11 = *(long *)*param_1 + (lVar11 - lVar2);
        param_1[2] = lVar11;
      }
      else {
        plVar17 = (long *)*param_1;
        lVar2 = *plVar17;
        lVar11 = lVar11 + (ulong)uVar6 * 0x18;
        lVar10 = (lVar2 + (ulong)*(uint *)(plVar17 + 1) * 0x18) - (long)puVar12;
        if (0 < (lVar10 >> 3) * -0x5555555555555555) {
          lVar8 = 0;
          do {
            puVar13 = (undefined8 *)((long)puVar12 + lVar8);
            puVar4 = (undefined8 *)(lVar11 + lVar8);
            lVar8 = lVar8 + 0x18;
            uVar1 = puVar13[1];
            *puVar4 = *puVar13;
            puVar4[1] = uVar1;
            puVar4[2] = puVar13[2];
          } while (lVar8 != lVar10);
          lVar2 = *plVar17;
          lVar11 = lVar11 + lVar8;
        }
        *(int *)(plVar17 + 1) = (int)(lVar11 - lVar2 >> 3) * -0x55555555;
        lVar11 = param_1[2];
      }
      param_1[3] = lVar11 + (ulong)*(uint *)(param_1 + 5) * 0x18;
      FUN_009fa5a4(param_1);
      return;
    }
    plVar17 = (long *)*param_1;
    lVar10 = param_1[3];
    lVar8 = *plVar17;
    lVar11 = param_1[2];
    lVar2 = (lVar8 + (ulong)*(uint *)(plVar17 + 1) * 0x18) - lVar10;
    if (0 < (lVar2 >> 3) * -0x5555555555555555) {
      lVar3 = 0;
      do {
        puVar12 = (undefined8 *)(lVar10 + lVar3);
        puVar13 = (undefined8 *)(lVar11 + lVar3);
        lVar3 = lVar3 + 0x18;
        uVar1 = puVar12[1];
        *puVar13 = *puVar12;
        puVar13[1] = uVar1;
        puVar13[2] = puVar12[2];
      } while (lVar3 != lVar2);
      lVar8 = *plVar17;
      lVar11 = lVar11 + lVar3;
    }
    *(int *)(plVar17 + 1) = (int)(lVar11 - lVar8 >> 3) * -0x55555555;
  }
  return;
}

