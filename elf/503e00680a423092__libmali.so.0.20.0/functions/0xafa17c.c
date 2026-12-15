// 功能：功能未能确认；函数体调用了 FUN_00af9bb0、FUN_00af98b8。
// rea decompile_all
// name: FUN_00afa17c
// address: 0xafa17c
// body: available
// range: 0xafa17c-0xafa4eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xafa4e8 to 0xff21f8 FUN_00ff21f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00afa17c(undefined8 *param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  uint uVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  
  lVar10 = param_1[1];
  puVar13 = (undefined8 *)*param_1;
  lVar4 = lVar10 + (ulong)*(uint *)(param_1 + 2) * 0x10;
  uVar1 = *(uint *)(lVar4 + -8);
  plVar9 = *(long **)(lVar4 + -0x10);
  if (uVar1 == 1) {
    plVar8 = (long *)puVar13[0x18];
    *plVar9 = *plVar8;
    *plVar8 = (long)plVar9;
    FUN_00af9bb0(param_1,*(undefined4 *)(puVar13 + 0x17));
    if ((param_2 != '\0') && (*(int *)(puVar13 + 0x17) != 0)) {
      uVar1 = *(uint *)(param_1 + 2);
      if (uVar1 != 0) {
        lVar4 = param_1[1];
        if ((*(uint *)(lVar4 + 0xc) < *(uint *)(lVar4 + 8)) && (*(uint *)(lVar4 + 0xc) == 0)) {
          piVar5 = (int *)(lVar4 + 0x1c);
          do {
            if (piVar5 == (int *)(lVar4 + (ulong)(uVar1 - 1) * 0x10 + 0x1c)) {
              *puVar13 = **(undefined8 **)(lVar4 + (ulong)uVar1 * 0x10 + -0x10);
              return;
            }
            iVar3 = *piVar5;
            piVar5 = piVar5 + 4;
          } while (iVar3 == 0);
        }
      }
    }
  }
  else {
    uVar2 = *(uint *)(lVar4 + -4);
    uVar6 = uVar2 + 1;
    uVar7 = (ulong)uVar6;
    if (uVar6 != uVar1) {
      uVar11 = (ulong)uVar2;
      uVar12 = (ulong)(uVar2 + 2);
      plVar9[uVar11 * 2] = plVar9[uVar7 * 2];
      plVar9[uVar11 * 2 + 1] = plVar9[uVar7 * 2 + 1];
      *(undefined4 *)((long)plVar9 + (uVar11 + 0x24) * 4) =
           *(undefined4 *)((long)plVar9 + (uVar7 + 0x24) * 4);
      if (uVar1 != uVar2 + 2) {
        uVar11 = (ulong)(uVar2 + 3);
        plVar9[uVar7 * 2] = plVar9[uVar12 * 2];
        plVar9[uVar7 * 2 + 1] = plVar9[uVar12 * 2 + 1];
        *(undefined4 *)((long)plVar9 + (uVar7 + 0x24) * 4) =
             *(undefined4 *)((long)plVar9 + (uVar12 + 0x24) * 4);
        if (uVar1 != uVar2 + 3) {
          uVar7 = (ulong)(uVar2 + 4);
          plVar9[uVar12 * 2] = plVar9[uVar11 * 2];
          plVar9[uVar12 * 2 + 1] = plVar9[uVar11 * 2 + 1];
          *(undefined4 *)((long)plVar9 + (uVar12 + 0x24) * 4) =
               *(undefined4 *)((long)plVar9 + (uVar11 + 0x24) * 4);
          if (uVar1 != uVar2 + 4) {
            uVar12 = (ulong)(uVar2 + 5);
            plVar9[uVar11 * 2] = plVar9[uVar7 * 2];
            plVar9[uVar11 * 2 + 1] = plVar9[uVar7 * 2 + 1];
            *(undefined4 *)((long)plVar9 + (uVar11 + 0x24) * 4) =
                 *(undefined4 *)((long)plVar9 + (uVar7 + 0x24) * 4);
            if (uVar1 != uVar2 + 5) {
              uVar11 = (ulong)(uVar2 + 6);
              plVar9[uVar7 * 2] = plVar9[uVar12 * 2];
              plVar9[uVar7 * 2 + 1] = plVar9[uVar12 * 2 + 1];
              *(undefined4 *)((long)plVar9 + (uVar7 + 0x24) * 4) =
                   *(undefined4 *)((long)plVar9 + (uVar12 + 0x24) * 4);
              if (uVar1 != uVar2 + 6) {
                uVar7 = (ulong)(uVar2 + 7);
                plVar9[uVar12 * 2] = plVar9[uVar11 * 2];
                plVar9[uVar12 * 2 + 1] = plVar9[uVar11 * 2 + 1];
                *(undefined4 *)((long)plVar9 + (uVar12 + 0x24) * 4) =
                     *(undefined4 *)((long)plVar9 + (uVar11 + 0x24) * 4);
                if (uVar1 != uVar2 + 7) {
                  uVar12 = (ulong)(uVar2 + 8);
                  plVar9[uVar11 * 2] = plVar9[uVar7 * 2];
                  plVar9[uVar11 * 2 + 1] = plVar9[uVar7 * 2 + 1];
                  *(undefined4 *)((long)plVar9 + (uVar11 + 0x24) * 4) =
                       *(undefined4 *)((long)plVar9 + (uVar7 + 0x24) * 4);
                  if (uVar1 != uVar2 + 8) {
                    uVar11 = (ulong)(uVar2 + 9);
                    plVar9[uVar7 * 2] = plVar9[uVar12 * 2];
                    plVar9[uVar7 * 2 + 1] = plVar9[uVar12 * 2 + 1];
                    *(undefined4 *)((long)plVar9 + (uVar7 + 0x24) * 4) =
                         *(undefined4 *)((long)plVar9 + (uVar12 + 0x24) * 4);
                    if (uVar1 != uVar2 + 9) {
                      plVar9[uVar12 * 2] = plVar9[uVar11 * 2];
                      plVar9[uVar12 * 2 + 1] = plVar9[uVar11 * 2 + 1];
                      *(undefined4 *)((long)plVar9 + (uVar12 + 0x24) * 4) =
                           *(undefined4 *)((long)plVar9 + (uVar11 + 0x24) * 4);
                    }
                  }
                }
              }
            }
          }
        }
      }
      lVar10 = param_1[1];
      uVar6 = *(uint *)(lVar10 + (ulong)*(uint *)(param_1 + 2) * 0x10 + -8);
    }
    uVar1 = *(uint *)(puVar13 + 0x17);
    *(uint *)(lVar10 + (ulong)uVar1 * 0x10 + 8) = uVar6 - 1;
    if (uVar1 != 0) {
      lVar4 = (ulong)(uVar1 - 1) * 0x10;
      lVar10 = *(long *)(param_1[1] + lVar4);
      uVar7 = (ulong)*(uint *)(param_1[1] + lVar4 + 0xc);
      *(ulong *)(lVar10 + uVar7 * 8) =
           (ulong)(uVar6 - 2) | *(ulong *)(lVar10 + uVar7 * 8) & 0xffffffffffffffc0;
    }
    uVar1 = *(uint *)(param_1 + 2);
    lVar10 = param_1[1];
    lVar4 = lVar10 + (ulong)uVar1 * 0x10;
    if (uVar6 - 1 == *(int *)(lVar4 + -4)) {
      FUN_00af98b8(param_1,*(undefined4 *)(puVar13 + 0x17),plVar9[(ulong)(uVar6 - 2) * 2 + 1]);
      FUN_00ff21f8(param_1 + 1,*(undefined4 *)(puVar13 + 0x17));
      return;
    }
    if (param_2 != '\0') {
      if (uVar1 == 0) {
LAB_00afa424:
        *puVar13 = **(undefined8 **)(lVar4 + -0x10);
      }
      else if (*(int *)(lVar10 + 0xc) == 0) {
        piVar5 = (int *)(lVar10 + 0x1c);
        do {
          if (piVar5 == (int *)(lVar10 + (ulong)(uVar1 - 1) * 0x10 + 0x1c)) goto LAB_00afa424;
          iVar3 = *piVar5;
          piVar5 = piVar5 + 4;
        } while (iVar3 == 0);
      }
    }
  }
  return;
}

