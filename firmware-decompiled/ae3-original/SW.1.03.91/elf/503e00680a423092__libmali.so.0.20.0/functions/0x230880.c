// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00230880
// address: 0x230880
// body: available
// range: 0x230880-0x230a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00230880(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  void *__ptr;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  char *local_48;
  undefined8 *local_40;
  undefined1 local_38;
  undefined1 local_37;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  cVar3 = FUN_00f5005c(param_1,&local_60);
  if (cVar3 == '\0') {
    uVar5 = FUN_00f371ec(param_1,&local_58);
    local_1f = 1;
    local_30[0] = "expected identifier in \'.purgem\' directive";
    local_20 = 3;
    cVar3 = FUN_00f508b4(param_1,uVar5,local_60,local_30);
    if (cVar3 == '\0') {
      local_7 = 1;
      local_8 = 3;
      local_18[0] = "unexpected token in \'.purgem\' directive";
      cVar3 = FUN_00f50a64(param_1,9,local_18);
      if (cVar3 == '\0') {
        lVar7 = FUN_00f2e470(*(undefined8 *)(param_1 + 0xb8),local_58,local_50);
        if (lVar7 == 0) {
          local_48 = "macro \'";
          local_37 = 5;
          local_30[0] = "\' is not defined";
          local_38 = 3;
          local_1f = 1;
          local_20 = 3;
          local_40 = &local_58;
          FUN_00711e40(local_18,&local_48,local_30);
          uVar4 = FUN_00f5035c(param_1,param_2,local_18,0,0);
          return uVar4;
        }
        lVar7 = *(long *)(param_1 + 0xb8);
        iVar6 = FUN_010056b0(lVar7 + 0x638,local_58,local_50);
        puVar1 = (undefined8 *)(*(long *)(lVar7 + 0x638) + (ulong)*(uint *)(lVar7 + 0x640) * 8);
        puVar2 = (undefined8 *)(*(long *)(lVar7 + 0x638) + (long)iVar6 * 8);
        if (iVar6 == -1) {
          puVar2 = puVar1;
        }
        if (puVar2 == puVar1) {
          return 0;
        }
        __ptr = (void *)*puVar2;
        FUN_01005824(lVar7 + 0x638,__ptr);
        lVar10 = *(long *)((long)__ptr + 0x30);
        for (lVar7 = *(long *)((long)__ptr + 0x28); lVar10 != lVar7; lVar7 = lVar7 + 0x30) {
          lVar9 = *(long *)(lVar7 + 0x18);
          for (lVar8 = *(long *)(lVar7 + 0x10); lVar9 != lVar8; lVar8 = lVar8 + 0x28) {
            if ((0x40 < *(uint *)(lVar8 + 0x20)) && (*(void **)(lVar8 + 0x18) != (void *)0x0)) {
              operator_delete__(*(void **)(lVar8 + 0x18));
            }
          }
          if (*(void **)(lVar7 + 0x10) != (void *)0x0) {
            operator_delete(*(void **)(lVar7 + 0x10));
          }
        }
        if (*(void **)((long)__ptr + 0x28) != (void *)0x0) {
          operator_delete(*(void **)((long)__ptr + 0x28));
        }
        free(__ptr);
        return 0;
      }
    }
  }
  return 1;
}

