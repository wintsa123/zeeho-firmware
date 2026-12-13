// 功能：功能未能确认；可见对 memcpy、abort 的调用。
// rea decompile_all
// name: FUN_00a4dae8
// address: 0xa4dae8
// body: available
// range: 0xa4dae8-0xa4dcd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa4dc00 to 0x209ba0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a4dae8(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  ulong __n;
  long *plVar4;
  undefined8 uVar5;
  void *pvVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  undefined1 *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [8];
  long *local_30;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  long *local_18;
  undefined8 local_10;
  undefined1 local_8;
  undefined4 local_4;
  
  if (*(long *)(param_1 + 0x4a0) == 0) {
    return;
  }
  if (DAT_013eac11 == '\0') {
    return;
  }
  FUN_00a4d360();
  local_48 = auStack_38;
  local_3c = 1;
  uVar5 = *(undefined8 *)(*(long *)**(undefined8 **)(param_1 + 0x4a0) + 0x38);
  local_40 = 0;
  local_20 = 0;
  local_30 = (long *)0x0;
  local_28 = 0;
  local_24 = 0;
  local_8 = 0;
  local_4 = 0;
  local_10 = uVar5;
  FUN_0095a8b8(&local_48,0);
  FUN_00a4d360(param_1);
  if ((**(long **)(*(long *)(param_1 + 0x4a0) + 0x30) != *local_18) ||
     (cVar1 = FUN_00a4d218(*(long *)(param_1 + 0x4a0),&local_48), cVar1 != '\0')) {
    uVar2 = FUN_010210a8();
    lVar3 = FUN_005debd0(uVar2,"MachineDominatorTree for function ");
    auVar8 = FUN_00a4f438(uVar5);
    __n = auVar8._8_8_;
    if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(void **)(lVar3 + 0x18)) < __n) {
      lVar3 = FUN_0101f278(lVar3,auVar8._0_8_,__n);
    }
    else if (__n != 0) {
      memcpy(*(void **)(lVar3 + 0x18),auVar8._0_8_,__n);
      *(ulong *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + __n;
    }
    FUN_005debd0(lVar3," is not up to date!\nComputed:\n");
    uVar2 = *(undefined8 *)(param_1 + 0x4a0);
    uVar5 = FUN_010210a8();
    FUN_00a4c2b4(uVar2,uVar5);
    uVar5 = FUN_010210a8();
    FUN_005debd0(uVar5,"\nActual:\n");
    uVar5 = FUN_010210a8();
    FUN_00a4c2b4(&local_48,uVar5);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (local_20 != 0) {
    plVar7 = local_30 + (ulong)local_20 * 2;
    plVar4 = local_30;
    if (local_30 == plVar7) goto LAB_00a4dc70;
    do {
      if (((*plVar4 != -8) && (*plVar4 != -0x10)) &&
         (pvVar6 = (void *)plVar4[1], pvVar6 != (void *)0x0)) {
        if (*(void **)((long)pvVar6 + 0x18) != (void *)0x0) {
          operator_delete(*(void **)((long)pvVar6 + 0x18));
        }
        operator_delete(pvVar6);
      }
      plVar4 = plVar4 + 2;
    } while (plVar7 != plVar4);
  }
  plVar7 = local_30;
LAB_00a4dc70:
  operator_delete(plVar7);
  if (local_48 != auStack_38) {
    free(local_48);
  }
  return;
}

