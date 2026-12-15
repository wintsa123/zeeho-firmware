// 功能：功能未能确认；函数体调用了 FUN_00ea56c4、FUN_00ffe354。
// rea decompile_all
// name: FUN_00966b08
// address: 0x966b08
// body: available
// range: 0x966b08-0x966d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00966b08(long param_1,long param_2)

{
  int *piVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  ulong uVar8;
  int *piVar9;
  undefined1 auStack_18 [16];
  char local_8;
  
  if ((*(uint *)(param_1 + 0x38) == 0) ||
     ((lVar4 = *(long *)(*(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x38) * 0x10 + -8),
      lVar4 != 0 &&
      (FUN_00ea56c4(auStack_18,*(undefined8 *)(lVar4 + 0x18),*(undefined8 *)(lVar4 + 0x20)),
      local_8 != '\0')))) {
    piVar9 = *(int **)(param_2 + 0x30);
    piVar1 = piVar9 + (ulong)*(uint *)(param_2 + 0x38) * 4;
    if (piVar9 != piVar1) {
      uVar8 = (ulong)*(uint *)(param_1 + 0x38);
      do {
        piVar5 = *(int **)(param_1 + 0x30);
        lVar4 = (long)(uVar8 * 0x10) >> 6;
        piVar7 = piVar5 + uVar8 * 4;
        if (lVar4 != 0) {
          iVar6 = *piVar9;
          do {
            if ((*piVar5 == iVar6) && (*(long *)(piVar9 + 2) == *(long *)(piVar5 + 2)))
            goto joined_r0x00966c14;
            if ((piVar5[4] == iVar6) && (*(long *)(piVar9 + 2) == *(long *)(piVar5 + 6))) {
              piVar5 = piVar5 + 4;
              goto joined_r0x00966c14;
            }
            if ((piVar5[8] == iVar6) && (*(long *)(piVar9 + 2) == *(long *)(piVar5 + 10))) {
              piVar5 = piVar5 + 8;
              goto joined_r0x00966c14;
            }
            if ((piVar5[0xc] == iVar6) && (*(long *)(piVar9 + 2) == *(long *)(piVar5 + 0xe))) {
              piVar5 = piVar5 + 0xc;
              goto joined_r0x00966c14;
            }
            lVar4 = lVar4 + -1;
            piVar5 = piVar5 + 0x10;
          } while (lVar4 != 0);
        }
        lVar4 = (long)piVar7 - (long)piVar5 >> 4;
        if (lVar4 == 2) {
          iVar6 = *piVar9;
LAB_00966cfc:
          if (*piVar5 == iVar6) {
            if (*(long *)(piVar9 + 2) == *(long *)(piVar5 + 2)) goto joined_r0x00966c14;
            piVar5 = piVar5 + 4;
          }
          else {
            piVar5 = piVar5 + 4;
          }
LAB_00966c98:
          if (*piVar5 != iVar6) goto LAB_00966c18;
          if (*(long *)(piVar9 + 2) == *(long *)(piVar5 + 2)) goto joined_r0x00966c14;
          uVar3 = *(uint *)(param_1 + 0x3c);
joined_r0x00966cc0:
          if (uVar3 <= (uint)uVar8) {
            FUN_00ffe354(param_1 + 0x30,param_1 + 0x40,0,0x10);
            piVar7 = (int *)(*(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x38) * 0x10);
          }
          uVar2 = *(undefined8 *)(piVar9 + 2);
          *(undefined8 *)piVar7 = *(undefined8 *)piVar9;
          *(undefined8 *)(piVar7 + 2) = uVar2;
          uVar3 = *(int *)(param_1 + 0x38) + 1;
          *(uint *)(param_1 + 0x38) = uVar3;
          uVar8 = (ulong)uVar3;
        }
        else {
          if (lVar4 != 3) {
            if (lVar4 == 1) {
              iVar6 = *piVar9;
              goto LAB_00966c98;
            }
LAB_00966c18:
            uVar3 = *(uint *)(param_1 + 0x3c);
            goto joined_r0x00966cc0;
          }
          iVar6 = *piVar9;
          if ((*piVar5 != iVar6) || (*(long *)(piVar9 + 2) != *(long *)(piVar5 + 2))) {
            piVar5 = piVar5 + 4;
            goto LAB_00966cfc;
          }
joined_r0x00966c14:
          if (piVar7 == piVar5) goto LAB_00966c18;
        }
        piVar9 = piVar9 + 4;
      } while (piVar1 != piVar9);
    }
  }
  return;
}

