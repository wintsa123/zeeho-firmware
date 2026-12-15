// 功能：功能未能确认；函数体调用了 FUN_00b37fec、FUN_00a85a90。
// rea decompile_all
// name: FUN_00a87778
// address: 0xa87778
// body: available
// range: 0xa87778-0xa8793b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a87778(long param_1,undefined1 *param_2,char param_3,long param_4,long param_5)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  if ((param_5 == 0) || (cVar4 = FUN_00b37fec(*(undefined8 *)(param_5 + 8)), cVar4 == '\0')) {
    iVar10 = 0;
    FUN_00b37fec(*(undefined8 *)(param_1 + 0x10));
LAB_00a878a0:
    uVar5 = 0;
    bVar3 = false;
  }
  else {
    uVar5 = *(uint *)(*(long *)(param_5 + 8) + 0x30);
    uVar6 = *(int *)(*(long *)(param_5 + 0x10) + 8) +
            *(int *)(*(long *)(param_5 + 8) + 0x110) * *(int *)(param_5 + 0x88);
    if (uVar5 == 1) {
      iVar10 = 0;
    }
    else {
      uVar7 = 1;
      iVar9 = 0;
      uVar8 = uVar6;
      do {
        uVar1 = *(int *)(*(long *)(*(long *)(param_5 + 0x10) + 0x10) + uVar7 * 4) +
                *(int *)(*(long *)(param_5 + 0x90) + uVar7 * 4);
        uVar6 = uVar1;
        if (uVar1 < uVar8) {
          uVar6 = uVar8;
        }
        iVar10 = (int)uVar7;
        if (uVar1 <= uVar8) {
          iVar10 = iVar9;
        }
        uVar1 = (int)uVar7 + 1;
        uVar7 = (ulong)uVar1;
        iVar9 = iVar10;
        uVar8 = uVar6;
      } while (uVar1 != uVar5);
    }
    cVar4 = FUN_00b37fec(*(undefined8 *)(param_1 + 0x10));
    if ((uVar6 == 0) || (cVar4 == '\0')) goto LAB_00a878a0;
    uVar5 = FUN_00a85a90(param_4);
    bVar2 = true;
    iVar9 = *(int *)(*(long *)(param_1 + 0x10) + 0x114);
    if (iVar9 < (int)(uVar6 - uVar5 * iVar9)) goto LAB_00a87858;
    bVar3 = true;
  }
  if (param_3 == '\0') {
    uVar6 = *(uint *)(param_4 + 0x74);
    uVar8 = *(uint *)(param_1 + 0x20);
    if (uVar6 <= uVar8) {
      bVar2 = false;
      if (uVar6 == 0) goto LAB_00a87858;
      if (!bVar3) {
        uVar1 = *(uint *)(param_4 + 0x84);
        uVar5 = FUN_00a86f70(param_4,*(long *)(param_4 + 0x28),
                             *(long *)(param_4 + 0x30) - *(long *)(param_4 + 0x28) >> 3);
        uVar6 = FUN_00a86f70(param_4,*(long *)(param_4 + 0x50),
                             *(long *)(param_4 + 0x58) - *(long *)(param_4 + 0x50) >> 3);
        if (uVar5 < uVar6) {
          uVar5 = uVar6;
        }
        uVar6 = *(uint *)(param_4 + 0x74);
        uVar8 = *(uint *)(param_1 + 0x20);
        if (uVar5 < uVar1) {
          uVar5 = uVar1;
        }
      }
      bVar2 = false;
      if (uVar6 + uVar5 <= uVar8) goto LAB_00a87858;
    }
  }
  bVar2 = false;
  *param_2 = 1;
LAB_00a87858:
  if (*(int *)(param_4 + 0xe4) != iVar10) {
    if ((*(char *)(param_4 + 0xe8) != '\0') && (*(int *)(param_2 + 4) == 0)) {
      *(int *)(param_2 + 4) = *(int *)(param_4 + 0xe4);
    }
    if (bVar2) {
      *(int *)(param_2 + 8) = iVar10;
    }
  }
  return;
}

