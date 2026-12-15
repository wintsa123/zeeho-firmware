// 功能：功能未能确认；可见将 0 写入 plVar4 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00a7eea8
// address: 0xa7eea8
// body: available
// range: 0xa7eea8-0xa7f03b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a7eea8(long param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long local_10;
  long *local_8;
  
  local_10 = 0;
  uVar1 = *(uint *)(param_1 + 0x28);
  plVar3 = *(long **)(param_1 + 0x18);
  if (uVar1 == 0) {
LAB_00a7efac:
    uVar1 = uVar1 * 2;
LAB_00a7efb0:
    FUN_00a7ec74(param_1 + 0x18,uVar1);
    FUN_00a7ebc4(param_1 + 0x18,&local_10,&local_8);
    iVar5 = *(int *)(param_1 + 0x20) + 1;
    plVar4 = local_8;
  }
  else {
    plVar8 = plVar3 + 1;
    lVar6 = *plVar3;
    plVar4 = plVar3;
    if (lVar6 == 0) goto LAB_00a7eed4;
    if (lVar6 != -8) {
      iVar5 = 1;
      plVar8 = (long *)0x0;
      uVar7 = 0;
      do {
        uVar7 = (ulong)((int)uVar7 + iVar5 & uVar1 - 1);
        if ((plVar8 == (long *)0x0) && (lVar6 == -0x10)) {
          plVar8 = plVar4;
        }
        iVar5 = iVar5 + 1;
        plVar4 = plVar3 + uVar7 * 9;
        lVar6 = plVar3[uVar7 * 9];
        if (lVar6 == 0) {
          plVar8 = plVar4 + 1;
          goto LAB_00a7eed4;
        }
      } while (lVar6 != -8);
      plVar3 = plVar8;
      if (plVar8 == (long *)0x0) {
        plVar3 = plVar4;
      }
    }
    iVar5 = *(int *)(param_1 + 0x20) + 1;
    if (uVar1 * 3 <= (uint)(iVar5 * 4)) goto LAB_00a7efac;
    plVar4 = plVar3;
    if ((uVar1 - *(int *)(param_1 + 0x24)) - iVar5 <= uVar1 >> 3) goto LAB_00a7efb0;
  }
  *(int *)(param_1 + 0x20) = iVar5;
  if (*plVar4 != -8) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  }
  plVar8 = plVar4 + 1;
  *plVar4 = local_10;
  *plVar8 = 0;
  plVar4[2] = 0;
  plVar4[3] = 0;
  plVar4[4] = 0;
  plVar4[7] = 0;
  plVar4[8] = 0;
  plVar4[5] = (long)(plVar4 + 7);
  *(undefined4 *)(plVar4 + 6) = 0;
  *(undefined4 *)((long)plVar4 + 0x34) = 2;
LAB_00a7eed4:
  *(undefined4 *)(plVar8 + 1) = 1;
  *(undefined4 *)(plVar4 + 1) = 1;
  plVar8[2] = 0;
  local_8 = (long *)0x0;
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (puVar2 == *(undefined8 **)(param_1 + 0x10)) {
    FUN_005e50c8(param_1,&local_8);
  }
  else {
    lVar6 = 0;
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = 0;
      lVar6 = *(long *)(param_1 + 8);
    }
    *(long *)(param_1 + 8) = lVar6 + 8;
  }
  return;
}

