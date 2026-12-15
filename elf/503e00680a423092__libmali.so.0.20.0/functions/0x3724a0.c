// 功能：功能未能确认。
// rea decompile_all
// name: FUN_003724a0
// address: 0x3724a0
// body: available
// range: 0x3724a0-0x3726d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003724a0(long param_1,long *param_2,uint *param_3,char param_4)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  long lVar8;
  int *piVar9;
  uint uVar10;
  long *plVar11;
  int *piVar12;
  ulong uVar13;
  long lVar14;
  
  uVar5 = *param_3;
  uVar13 = 0;
  if (uVar5 != 0) {
    do {
      lVar14 = *(long *)(*(long *)(param_3 + 2) + uVar13 * 8);
      if (((*(char *)(lVar14 + 0x84) != '\0') || (*(char *)(lVar14 + 0x85) != '\0')) &&
         (uVar10 = *(uint *)(lVar14 + 0x78), uVar10 != 0xffffffff)) {
        iVar2 = *(int *)(lVar14 + 0x74);
        if (*(int *)(lVar14 + 0x5c) == -1) {
          lVar8 = thunk_FUN_00385528(lVar14);
          if ((*(int *)(lVar8 + 0x3c) == 10) && (*(int *)(lVar8 + 0x18) != 0)) {
            plVar11 = *(long **)(lVar8 + 0x20);
            if (*(int *)(*plVar11 + 0x5c) == -1) {
              plVar1 = plVar11 + (ulong)(*(int *)(lVar8 + 0x18) - 1) + 1;
              do {
                plVar11 = plVar11 + 1;
                if (plVar11 == plVar1) goto LAB_003725cc;
              } while (*(int *)(*plVar11 + 0x5c) == -1);
            }
            goto LAB_00372510;
          }
LAB_003725cc:
          if ((*(char *)(lVar14 + 0x84) == '\0') || (param_4 == '\0')) {
            if (iVar2 != 0) {
              uVar5 = iVar2 + uVar10;
              do {
                uVar4 = (ulong)uVar10;
                uVar10 = uVar10 + 1;
                *(undefined4 *)(param_1 + uVar4 * 0x48 + 0x30) = 0xffffffff;
              } while (uVar10 != uVar5);
            }
          }
          else {
            uVar5 = iVar2 + uVar10;
            if (iVar2 != 0) {
              do {
                piVar12 = (int *)*param_2;
                iVar2 = *(int *)((long)param_2 + 0x14);
                while ((int)param_2[2] != 0) {
                  iVar3 = *piVar12;
                  piVar9 = piVar12;
                  while (iVar3 != iVar2) {
                    piVar9 = piVar9 + 1;
                    if (piVar9 == piVar12 + (ulong)((int)param_2[2] - 1) + 1) goto LAB_00372628;
                    iVar3 = *piVar9;
                  }
                  iVar2 = iVar2 + 1;
                  *(int *)((long)param_2 + 0x14) = iVar2;
                }
LAB_00372628:
                uVar4 = (ulong)uVar10;
                uVar10 = uVar10 + 1;
                *(int *)((long)param_2 + 0x14) = iVar2 + 1;
                *(int *)(param_1 + uVar4 * 0x48 + 0x30) = iVar2;
              } while (uVar10 != uVar5);
            }
          }
        }
        else {
LAB_00372510:
          if (*(uint *)(param_2 + 2) == 0) {
LAB_0037254c:
            puVar6 = (undefined4 *)0x0;
          }
          else {
            if (lVar14 != *(long *)param_2[1]) {
              lVar8 = 1;
              while ((uint)lVar8 < *(uint *)(param_2 + 2)) {
                if (lVar14 == ((long *)param_2[1])[lVar8]) {
                  lVar8 = lVar8 << 2;
                  goto LAB_003725ac;
                }
                lVar8 = lVar8 + 1;
              }
              goto LAB_0037254c;
            }
            lVar8 = 0;
LAB_003725ac:
            puVar6 = (undefined4 *)(*param_2 + lVar8);
          }
          uVar5 = iVar2 + uVar10;
          if (iVar2 != 0) {
            do {
              uVar4 = (ulong)uVar10;
              uVar10 = uVar10 + 1;
              puVar7 = puVar6;
              if (puVar6 != (undefined4 *)0x0) {
                puVar7 = puVar6 + 1;
                *(undefined4 *)(param_1 + uVar4 * 0x48 + 0x30) = *puVar6;
              }
              puVar6 = puVar7;
            } while (uVar10 != uVar5);
          }
        }
        uVar5 = *param_3;
      }
      uVar10 = (int)uVar13 + 1;
      uVar13 = (ulong)uVar10;
    } while (uVar10 < uVar5);
  }
  return;
}

