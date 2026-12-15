// 功能：功能未能确认；可见将 0 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00960ef8
// address: 0x960ef8
// body: available
// range: 0x960ef8-0x96100f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00960ef8(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  ulong *puVar6;
  undefined2 local_10;
  short sStack_e;
  undefined4 uStack_c;
  ulong local_8;
  
  cVar2 = *(char *)(param_2 + 0x1e);
  if (cVar2 == '\0') {
    cVar2 = *(long *)(param_2 + 0x20) != 0;
  }
  *(undefined2 *)((long)param_1 + 0xc) = *(undefined2 *)(param_2 + 0x1c);
  *param_1 = 0;
  uVar5 = 0xc;
  *(char *)((long)param_1 + 0xe) = cVar2;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = param_1 + 4;
  *(undefined4 *)((long)param_1 + 0x1c) = 0xc;
  if ((*(ulong **)(param_2 + 8) == (ulong *)0x0) ||
     (puVar6 = (ulong *)(**(ulong **)(param_2 + 8) & 0xfffffffffffffff8), puVar6 == (ulong *)0x0)) {
    return param_1;
  }
  sStack_e = *(short *)((long)puVar6 + 0xe);
  uVar3 = 0;
  if (sStack_e == 0x21) goto LAB_00960fd8;
  do {
    local_10 = *(undefined2 *)((long)puVar6 + 0xc);
    local_8 = 0;
    if (uVar5 <= uVar3) goto LAB_00960ff4;
    while( true ) {
      puVar1 = (undefined8 *)(param_1[2] + (ulong)uVar3 * 0x10);
      *puVar1 = CONCAT44(uStack_c,CONCAT22(sStack_e,local_10));
      puVar1[1] = local_8;
      uVar3 = *(int *)(param_1 + 3) + 1;
      *(uint *)(param_1 + 3) = uVar3;
      uVar4 = *puVar6;
      puVar6 = (ulong *)(uVar4 & 0xfffffffffffffff8);
      if (((uint)uVar4 >> 2 & 1) != 0) {
        return param_1;
      }
      if (puVar6 == (ulong *)0x0) {
        return param_1;
      }
      sStack_e = *(short *)((long)puVar6 + 0xe);
      uVar5 = *(uint *)((long)param_1 + 0x1c);
      if (sStack_e != 0x21) break;
LAB_00960fd8:
      local_8 = puVar6[2];
      local_10 = *(undefined2 *)((long)puVar6 + 0xc);
      if (uVar5 <= uVar3) {
LAB_00960ff4:
        FUN_00ffe354(param_1 + 2,param_1 + 4,0,0x10);
        uVar3 = *(uint *)(param_1 + 3);
      }
    }
  } while( true );
}

