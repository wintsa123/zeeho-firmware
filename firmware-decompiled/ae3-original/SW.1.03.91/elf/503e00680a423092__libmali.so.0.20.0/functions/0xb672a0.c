// 功能：功能未能确认；函数体调用了 FUN_00b66cb0、FUN_00ff21f8。
// rea decompile_all
// name: FUN_00b672a0
// address: 0xb672a0
// body: available
// range: 0xb672a0-0xb6762b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb67628 to 0xff21f8 FUN_00ff21f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b672a0(undefined8 *param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  
  lVar10 = param_1[1];
  puVar13 = (undefined8 *)*param_1;
  lVar3 = lVar10 + (ulong)*(uint *)(param_1 + 2) * 0x10;
  uVar5 = *(uint *)(lVar3 + -8);
  plVar7 = *(long **)(lVar3 + -0x10);
  if (uVar5 == 1) {
    plVar9 = (long *)puVar13[0x19];
    *plVar7 = *plVar9;
    *plVar9 = (long)plVar7;
    FUN_00b66cb0(param_1,*(undefined4 *)(puVar13 + 0x18));
    if ((param_2 != '\0') && (*(int *)(puVar13 + 0x18) != 0)) {
      uVar5 = *(uint *)(param_1 + 2);
      if (uVar5 != 0) {
        lVar3 = param_1[1];
        if ((*(uint *)(lVar3 + 0xc) < *(uint *)(lVar3 + 8)) && (*(uint *)(lVar3 + 0xc) == 0)) {
          piVar4 = (int *)(lVar3 + 0x1c);
          do {
            if (piVar4 == (int *)(lVar3 + (ulong)(uVar5 - 1) * 0x10 + 0x1c)) {
              *puVar13 = **(undefined8 **)(lVar3 + (ulong)uVar5 * 0x10 + -0x10);
              return;
            }
            iVar2 = *piVar4;
            piVar4 = piVar4 + 4;
          } while (iVar2 == 0);
        }
      }
    }
  }
  else {
    uVar1 = *(uint *)(lVar3 + -4);
    uVar8 = (ulong)(uVar1 + 1);
    if (uVar5 != uVar1 + 1) {
      uVar11 = (ulong)uVar1;
      uVar12 = (ulong)(uVar1 + 2);
      plVar7[uVar11 * 2] = plVar7[uVar8 * 2];
      plVar7[uVar11 * 2 + 1] = plVar7[uVar8 * 2 + 1];
      plVar7[uVar11 + 0x10] = plVar7[uVar8 + 0x10];
      if (uVar5 != uVar1 + 2) {
        uVar11 = (ulong)(uVar1 + 3);
        plVar7[uVar8 * 2] = plVar7[uVar12 * 2];
        plVar7[uVar8 * 2 + 1] = plVar7[uVar12 * 2 + 1];
        plVar7[uVar8 + 0x10] = plVar7[uVar12 + 0x10];
        if (uVar5 != uVar1 + 3) {
          uVar8 = (ulong)(uVar1 + 4);
          plVar7[uVar12 * 2] = plVar7[uVar11 * 2];
          plVar7[uVar12 * 2 + 1] = plVar7[uVar11 * 2 + 1];
          plVar7[uVar12 + 0x10] = plVar7[uVar11 + 0x10];
          if (uVar5 != uVar1 + 4) {
            uVar12 = (ulong)(uVar1 + 5);
            plVar7[uVar11 * 2] = plVar7[uVar8 * 2];
            plVar7[uVar11 * 2 + 1] = plVar7[uVar8 * 2 + 1];
            plVar7[uVar11 + 0x10] = plVar7[uVar8 + 0x10];
            if (uVar5 != uVar1 + 5) {
              uVar11 = (ulong)(uVar1 + 6);
              plVar7[uVar8 * 2] = plVar7[uVar12 * 2];
              plVar7[uVar8 * 2 + 1] = plVar7[uVar12 * 2 + 1];
              plVar7[uVar8 + 0x10] = plVar7[uVar12 + 0x10];
              if (uVar5 != uVar1 + 6) {
                uVar8 = (ulong)(uVar1 + 7);
                plVar7[uVar12 * 2] = plVar7[uVar11 * 2];
                plVar7[uVar12 * 2 + 1] = plVar7[uVar11 * 2 + 1];
                plVar7[uVar12 + 0x10] = plVar7[uVar11 + 0x10];
                if (uVar5 != uVar1 + 7) {
                  uVar12 = (ulong)(uVar1 + 8);
                  plVar7[uVar11 * 2] = plVar7[uVar8 * 2];
                  plVar7[uVar11 * 2 + 1] = plVar7[uVar8 * 2 + 1];
                  plVar7[uVar11 + 0x10] = plVar7[uVar8 + 0x10];
                  if (uVar5 != uVar1 + 8) {
                    plVar7[uVar8 * 2] = plVar7[uVar12 * 2];
                    plVar7[uVar8 * 2 + 1] = plVar7[uVar12 * 2 + 1];
                    plVar7[uVar8 + 0x10] = plVar7[uVar12 + 0x10];
                  }
                }
              }
            }
          }
        }
      }
      lVar10 = param_1[1];
      uVar5 = *(uint *)(lVar10 + (ulong)*(uint *)(param_1 + 2) * 0x10 + -8);
    }
    uVar1 = *(uint *)(puVar13 + 0x18);
    *(uint *)(lVar10 + (ulong)uVar1 * 0x10 + 8) = uVar5 - 1;
    if (uVar1 != 0) {
      lVar3 = (ulong)(uVar1 - 1) * 0x10;
      lVar10 = *(long *)(param_1[1] + lVar3);
      uVar8 = (ulong)*(uint *)(param_1[1] + lVar3 + 0xc);
      *(ulong *)(lVar10 + uVar8 * 8) =
           (ulong)(uVar5 - 2) | *(ulong *)(lVar10 + uVar8 * 8) & 0xffffffffffffffc0;
    }
    uVar1 = *(uint *)(param_1 + 2);
    plVar9 = (long *)param_1[1];
    if (uVar5 - 1 == *(int *)((long)plVar9 + (ulong)uVar1 * 0x10 + -4)) {
      uVar8 = (ulong)*(uint *)(puVar13 + 0x18);
      uVar6 = 0;
      lVar3 = plVar7[(ulong)(uVar5 - 2) * 2 + 1];
      if (*(uint *)(puVar13 + 0x18) != 0) {
        do {
          uVar5 = (int)uVar8 - 1;
          uVar8 = (ulong)uVar5;
          if (uVar5 == 0) {
            *(long *)(*plVar9 + (ulong)*(uint *)((long)plVar9 + 0xc) * 8 + 0x58) = lVar3;
            break;
          }
          *(long *)(plVar9[uVar8 * 2] +
                   ((ulong)*(uint *)((long)plVar9 + uVar8 * 0x10 + 0xc) + 0xc) * 8) = lVar3;
          plVar9 = (long *)param_1[1];
        } while (*(int *)((long)plVar9 + uVar8 * 0x10 + 0xc) == (int)plVar9[uVar8 * 2 + 1] + -1);
        uVar6 = *(undefined4 *)(puVar13 + 0x18);
      }
      FUN_00ff21f8(param_1 + 1,uVar6);
      return;
    }
    if (param_2 != '\0') {
      if (uVar1 == 0) {
LAB_00b6750c:
        *puVar13 = *(undefined8 *)plVar9[(ulong)uVar1 * 2 + -2];
      }
      else if (*(int *)((long)plVar9 + 0xc) == 0) {
        piVar4 = (int *)((long)plVar9 + 0x1c);
        do {
          if (piVar4 == (int *)((long)plVar9 + (ulong)(uVar1 - 1) * 0x10 + 0x1c)) goto LAB_00b6750c;
          iVar2 = *piVar4;
          piVar4 = piVar4 + 4;
        } while (iVar2 == 0);
      }
    }
  }
  return;
}

