// 功能：功能未能确认；函数体调用了 FUN_006cc658、FUN_00ffe354。
// rea decompile_all
// name: FUN_006be860
// address: 0x6be860
// body: available
// range: 0x6be860-0x6bea17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006be860(long param_1,int *param_2)

{
  undefined8 uVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  uint *puVar11;
  
  uVar8 = *(uint *)(param_1 + 0x10);
  piVar9 = *(int **)(param_1 + 8);
  piVar10 = piVar9 + (ulong)uVar8 * 0xc;
  if (piVar9 != piVar10) {
    puVar11 = (uint *)(param_2 + 2);
    iVar6 = *param_2;
LAB_006be8a8:
    do {
      iVar7 = *piVar9;
      if (iVar7 == iVar6) {
        if (iVar6 - 1U < 3) {
          if ((char)*puVar11 == '\0') {
            bVar2 = false;
            if ((char)piVar9[2] != '\0') goto LAB_006be928;
          }
          else {
            bVar3 = false;
            bVar2 = (*puVar11 >> 8 & 0xfff) == 2;
            if ((char)piVar9[2] != '\0') {
LAB_006be928:
              bVar3 = ((uint)piVar9[2] >> 8 & 0xfff) == 2;
            }
            if (bVar2 != bVar3) goto LAB_006be944;
          }
          cVar4 = FUN_006cc658(puVar11);
          if (cVar4 == '\0') {
            iVar6 = *param_2;
            if (iVar6 == 0) goto LAB_006be948;
            goto LAB_006be89c;
          }
        }
        else {
          iVar7 = iVar6;
          if (*(long *)(param_2 + 10) != *(long *)(piVar9 + 10)) {
LAB_006be944:
            iVar6 = iVar7;
            if (iVar7 != 0) goto LAB_006be89c;
LAB_006be948:
            if (*(ulong *)(piVar9 + 10) >> 4 != *(ulong *)(param_2 + 10) >> 4) {
              piVar9 = piVar9 + 0xc;
              if (piVar10 == piVar9) break;
              goto LAB_006be8a8;
            }
          }
        }
        uVar8 = *(uint *)(param_1 + 0x10);
        piVar5 = (int *)(*(long *)(param_1 + 8) + (ulong)uVar8 * 0x30);
        piVar10 = piVar9;
        goto LAB_006be8e8;
      }
LAB_006be89c:
      piVar9 = piVar9 + 0xc;
    } while (piVar10 != piVar9);
    uVar8 = *(uint *)(param_1 + 0x10);
    piVar5 = (int *)(*(long *)(param_1 + 8) + (ulong)uVar8 * 0x30);
LAB_006be8e8:
    if (piVar10 != piVar5) {
      return;
    }
  }
  if (*(uint *)(param_1 + 0x14) <= uVar8) {
    FUN_00ffe354(param_1 + 8,param_1 + 0x18,0,0x30);
    piVar10 = (int *)(*(long *)(param_1 + 8) + (ulong)*(uint *)(param_1 + 0x10) * 0x30);
  }
  uVar1 = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)piVar10 = *(undefined8 *)param_2;
  *(undefined8 *)(piVar10 + 2) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(piVar10 + 4) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(piVar10 + 6) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(piVar10 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(piVar10 + 10) = uVar1;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}

