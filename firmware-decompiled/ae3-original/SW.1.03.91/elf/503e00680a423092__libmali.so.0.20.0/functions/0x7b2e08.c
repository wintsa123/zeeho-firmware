// 功能：功能未能确认；通过 *plVar6 + 0x58 处的函数指针间接调用。
// rea decompile_all
// name: FUN_007b2e08
// address: 0x7b2e08
// body: available
// range: 0x7b2e08-0x7b3107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_007b2e08(long param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  undefined8 *puVar15;
  ulong local_8;
  
  if (*(uint *)(param_1 + 800) != 0) {
    uVar14 = *(uint *)(param_1 + 800);
    do {
      uVar3 = uVar14 - 1;
      uVar4 = *(uint *)(param_1 + 0x358);
      lVar9 = *(long *)(param_1 + 0x348);
      uVar7 = *(ulong *)(*(long *)(param_1 + 0x318) + (ulong)uVar3 * 8);
      if (uVar4 == 0) {
LAB_007b2f08:
        puVar15 = (undefined8 *)(lVar9 + (ulong)uVar4 * 0x28);
        if (param_2 == 0) goto LAB_007b2e80;
LAB_007b2f14:
        piVar10 = (int *)puVar15[1];
        lVar9 = (long)((ulong)*(uint *)(puVar15 + 2) * 4) >> 4;
        piVar1 = piVar10 + *(uint *)(puVar15 + 2);
        if (lVar9 == 0) {
LAB_007b2fa0:
          lVar9 = (long)piVar1 - (long)piVar10 >> 2;
          if (lVar9 == 2) {
LAB_007b3080:
            if (param_2 != *piVar10) {
              piVar10 = piVar10 + 1;
LAB_007b3090:
              if (param_2 != *piVar10) goto LAB_007b2ee0;
            }
            goto joined_r0x007b3048;
          }
          if (lVar9 == 3) {
            if (param_2 == *piVar10) goto joined_r0x007b3048;
            piVar10 = piVar10 + 1;
            goto LAB_007b3080;
          }
          if (lVar9 == 1) goto LAB_007b3090;
        }
        else {
          if (param_2 != *piVar10) {
            if (piVar10[1] == param_2) {
              piVar10 = piVar10 + 1;
            }
            else if (param_2 == piVar10[2]) {
              piVar10 = piVar10 + 2;
            }
            else {
              piVar11 = piVar10;
              if (param_2 != piVar10[3]) {
                while( true ) {
                  lVar9 = lVar9 + -1;
                  piVar10 = piVar11 + 4;
                  if (lVar9 == 0) break;
                  if (param_2 == piVar11[4]) goto joined_r0x007b3048;
                  if (param_2 == piVar11[5]) {
                    piVar10 = piVar11 + 5;
                    goto joined_r0x007b3048;
                  }
                  if (param_2 == piVar11[6]) {
                    piVar10 = piVar11 + 6;
                    goto joined_r0x007b3048;
                  }
                  if (param_2 == piVar11[7]) {
                    piVar10 = piVar11 + 7;
                    goto joined_r0x007b3048;
                  }
                  piVar11 = piVar10;
                }
                goto LAB_007b2fa0;
              }
              piVar10 = piVar10 + 3;
            }
          }
joined_r0x007b3048:
          if (piVar1 != piVar10) goto LAB_007b2e80;
        }
      }
      else {
        uVar5 = ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar4 - 1;
        lVar13 = (ulong)uVar5 * 0x28;
        if (uVar7 != *(ulong *)(lVar9 + lVar13)) {
          if (*(ulong *)(lVar9 + lVar13) != 0xfffffffffffffff8) {
            iVar12 = 1;
            do {
              uVar5 = uVar5 + iVar12;
              iVar12 = iVar12 + 1;
              uVar5 = uVar5 & uVar4 - 1;
              lVar13 = (ulong)uVar5 * 0x28;
              if (uVar7 == *(ulong *)(lVar9 + lVar13)) goto LAB_007b2e7c;
            } while (*(ulong *)(lVar9 + lVar13) != 0xfffffffffffffff8);
          }
          goto LAB_007b2f08;
        }
LAB_007b2e7c:
        puVar15 = (undefined8 *)(lVar9 + lVar13);
        if (param_2 != 0) goto LAB_007b2f14;
LAB_007b2e80:
        bVar2 = *(byte *)(uVar7 + 0xfd);
        *(byte *)(uVar7 + 0xfd) = bVar2 & 0xfe;
        if (((bVar2 >> 1 & 1) != 0) && (*(int *)(uVar7 + 0xdc) == 0)) {
          plVar6 = *(long **)(param_1 + 0x2d0);
          if (*(code **)(*plVar6 + 0x58) == FUN_007b2b00) {
            iVar12 = (int)plVar6[5] + 1;
            *(int *)(plVar6 + 5) = iVar12;
            *(int *)(uVar7 + 0xdc) = iVar12;
            puVar8 = (ulong *)plVar6[3];
            local_8 = uVar7;
            if (puVar8 == (ulong *)plVar6[4]) {
              FUN_005e1f14(plVar6 + 2,&local_8);
            }
            else {
              lVar9 = 0;
              if (puVar8 != (ulong *)0x0) {
                *puVar8 = uVar7;
                lVar9 = plVar6[3];
              }
              plVar6[3] = lVar9 + 8;
            }
          }
          else {
            (**(code **)(*plVar6 + 0x58))();
          }
        }
        uVar4 = *(uint *)(param_1 + 800);
        if (uVar14 < uVar4) {
          *(undefined8 *)(*(long *)(param_1 + 0x318) + (ulong)uVar3 * 8) =
               *(undefined8 *)(*(long *)(param_1 + 0x318) + (ulong)uVar4 * 8 + -8);
          uVar4 = *(uint *)(param_1 + 800);
        }
        *(uint *)(param_1 + 800) = uVar4 - 1;
        if ((undefined8 *)puVar15[1] != puVar15 + 3) {
          free((undefined8 *)puVar15[1]);
        }
        *puVar15 = 0xfffffffffffffff0;
        *(int *)(param_1 + 0x350) = *(int *)(param_1 + 0x350) + -1;
        *(int *)(param_1 + 0x354) = *(int *)(param_1 + 0x354) + 1;
      }
LAB_007b2ee0:
      uVar14 = uVar3;
    } while (uVar3 != 0);
  }
  return;
}

