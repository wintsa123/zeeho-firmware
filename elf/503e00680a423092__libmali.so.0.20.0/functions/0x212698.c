// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00212698
// address: 0x212698
// body: available
// range: 0x212698-0x21299b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00212698(long param_1,undefined8 param_2)

{
  long *plVar1;
  uint uVar2;
  undefined1 uVar3;
  bool bVar4;
  char cVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined8 in_x7;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  long local_30;
  undefined4 local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  plVar7 = *(long **)(param_1 + 0x20);
  bVar4 = *(short *)(param_1 + 0x18) != 0x35;
  if (bVar4) {
    plVar1 = plVar7 + 5;
  }
  else {
    plVar1 = plVar7;
    plVar7 = plVar7 + 5;
  }
  lVar9 = *plVar7;
  uVar2 = *(uint *)(plVar7 + 1);
  if (((*(short *)(lVar9 + 0x18) == 10) || (*(short *)(lVar9 + 0x18) == 0x21)) &&
     (*(short *)(*plVar1 + 0x18) == 0x9d)) {
    plVar7 = *(long **)(*plVar1 + 0x20);
    lVar10 = *plVar7;
    if ((((*(short *)(lVar10 + 0x18) == 0x97) &&
         (*(char *)(*(long *)(lVar10 + 0x28) + (ulong)*(uint *)(plVar7 + 1) * 0x10) == '\x02')) &&
        ((lVar8 = *(long *)(lVar10 + 0x20), *(int *)(*(long *)(lVar8 + 0x50) + 0x4c) == 0x11 &&
         ((cVar5 = FUN_007c8ad4(*(undefined8 *)(lVar8 + 0x28),*(undefined8 *)(lVar8 + 0x30)),
          cVar5 != '\0' && (*(short *)(**(long **)(lVar10 + 0x20) + 0x18) == 0x82)))))) &&
       (lVar8 = *(long *)(**(long **)(lVar10 + 0x20) + 0x20),
       cVar5 = FUN_007c8eac(*(undefined8 *)(lVar8 + 0x28),*(undefined8 *)(lVar8 + 0x30)),
       cVar5 != '\0')) {
      local_30 = *(long *)(param_1 + 0x40);
      uVar3 = *(undefined1 *)(*(long *)(lVar9 + 0x28) + (ulong)uVar2 * 0x10);
      uVar11 = *(undefined8 *)(*(long *)(lVar9 + 0x28) + (ulong)uVar2 * 0x10 + 8);
      FUN_00620e6c(&local_30);
      local_28 = *(undefined4 *)(param_1 + 0x3c);
      auVar12 = FUN_007e06b4(param_2,**(undefined8 **)(lVar10 + 0x20),
                             (*(undefined8 **)(lVar10 + 0x20))[1],&local_30,uVar3,uVar11);
      lVar9 = *(long *)(lVar9 + 0x50);
      if (bVar4) {
        local_18 = *(uint *)(lVar9 + 0x20);
        if (local_18 < 0x41) {
          local_20 = *(void **)(lVar9 + 0x18);
        }
        else {
          FUN_00fd8bd8(&local_20);
        }
        FUN_00868a74(&local_10,&local_20,1);
        auVar13 = FUN_007e2c9c(param_2,&local_10,&local_30,uVar3,uVar11,0,0);
        if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
        if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
        }
        uVar6 = 0x35;
      }
      else {
        local_18 = *(uint *)(lVar9 + 0x20);
        if (local_18 < 0x41) {
          local_20 = *(void **)(lVar9 + 0x18);
        }
        else {
          FUN_00fd8bd8(&local_20);
        }
        FUN_0084721c(&local_10,&local_20,1);
        auVar13 = FUN_007e2c9c(param_2,&local_10,&local_30,uVar3,uVar11,0,0);
        if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
        if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
        }
        uVar6 = 0x36;
      }
      auVar12 = FUN_007e3d8c(param_2,uVar6,&local_30,uVar3,uVar11,auVar13._0_8_,auVar13._8_8_,in_x7,
                             auVar12,0);
      if (local_30 == 0) {
        return auVar12;
      }
      FUN_00ef1b74(&local_30);
      return auVar12;
    }
  }
  return ZEXT816(0);
}

