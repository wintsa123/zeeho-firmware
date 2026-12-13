// 功能：功能未能确认；函数体调用了 FUN_00e985c8、FUN_00c4cf14。
// rea decompile_all
// name: FUN_00c4cf14
// address: 0xc4cf14
// body: available
// range: 0xc4cf14-0xc4d07b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00c4cf14(undefined8 *param_1,undefined4 *param_2,long *param_3)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  undefined4 local_4;
  
  bVar1 = *(byte *)(param_1 + 2);
  if (bVar1 == 0xd) {
    if (*(uint *)(param_1 + 4) < 0x41) {
      lVar5 = param_1[3];
    }
    else {
      lVar5 = *(long *)param_1[3];
    }
    *param_3 = lVar5;
    *param_2 = 0;
    puVar2 = (undefined8 *)FUN_00e985c8(*param_1,0,0);
  }
  else {
    if (((0x11 < (byte)(bVar1 - 0x24)) ||
        ((((bVar1 - 0x28 & 0xf7) == 0 || ((bVar1 & 0xfd) == 0x24)) &&
         ((*(byte *)((long)param_1 + 0x11) >> 1 & 3) == 0)))) ||
       (lVar5 = param_1[-3], *(char *)(lVar5 + 0x10) != '\r')) {
LAB_00c4d00c:
      *param_2 = 1;
      *param_3 = 0;
      return param_1;
    }
    if (bVar1 == 0x30) {
      if (*(uint *)(lVar5 + 0x20) < 0x41) {
        uVar4 = *(ulong *)(lVar5 + 0x18);
      }
      else {
        uVar4 = **(ulong **)(lVar5 + 0x18);
      }
      *param_2 = (int)(1L << (uVar4 & 0x3f));
      *param_3 = 0;
      puVar2 = (undefined8 *)param_1[-6];
    }
    else if (bVar1 == 0x28) {
      puVar2 = *(undefined8 **)(lVar5 + 0x18);
      if (0x40 < *(uint *)(lVar5 + 0x20)) {
        puVar2 = (undefined8 *)*puVar2;
      }
      *param_2 = (int)puVar2;
      *param_3 = 0;
      puVar2 = (undefined8 *)param_1[-6];
    }
    else {
      if (bVar1 != 0x24) goto LAB_00c4d00c;
      puVar2 = (undefined8 *)FUN_00c4cf14(param_1[-6],&local_4,param_3);
      puVar3 = *(undefined8 **)(lVar5 + 0x18);
      if (0x40 < *(uint *)(lVar5 + 0x20)) {
        puVar3 = (undefined8 *)*puVar3;
      }
      *param_3 = *param_3 + (long)puVar3;
      *param_2 = local_4;
    }
  }
  return puVar2;
}

