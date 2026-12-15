// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 7 处的操作。
// rea decompile_all
// name: FUN_007d3d78
// address: 0x7d3d78
// body: available
// range: 0x7d3d78-0x7d3f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_007d3d78(long param_1,uint param_2,long *param_3,long param_4,int param_5,undefined8 param_6,
            undefined8 param_7)

{
  bool bVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  if (*(char *)(param_4 + (ulong)(param_5 - 1) * 0x10) == 'x') {
    bVar1 = false;
  }
  else {
    local_88 = 0;
    local_84 = 0x20;
    local_90 = auStack_80;
    FUN_007c2cd4(&local_90,~param_2,param_4,param_6,param_7);
    lVar2 = FUN_007c7420(param_1,&local_90,param_3);
    if (lVar2 != 0) {
      puVar3 = (undefined8 *)FUN_007c8718(param_1,lVar2,param_3);
      if (local_90 != auStack_80) {
        free(local_90);
      }
      return puVar3;
    }
    if (local_90 != auStack_80) {
      free(local_90);
    }
    bVar1 = true;
  }
  puVar3 = *(undefined8 **)(param_1 + 200);
  lVar2 = param_3[1];
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)FUN_007c3588(param_1 + 0xd0,0x68,8);
  }
  else {
    *(undefined8 *)(param_1 + 200) = *puVar3;
  }
  local_90 = (undefined1 *)*param_3;
  if (local_90 != (undefined1 *)0x0) {
    FUN_00ef4498(&local_90,local_90,2);
  }
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *(ushort *)(puVar3 + 3) = ~(ushort)param_2;
  *(undefined4 *)((long)puVar3 + 0x1c) = 0xffffffff;
  puVar3[4] = 0;
  puVar3[5] = param_4;
  puVar3[6] = 0;
  *(undefined2 *)(puVar3 + 7) = 0;
  *(short *)((long)puVar3 + 0x3a) = (short)param_5;
  *(int *)((long)puVar3 + 0x3c) = (int)lVar2;
  puVar3[8] = local_90;
  if (local_90 != (undefined1 *)0x0) {
    FUN_00ef4ba0(&local_90,local_90,puVar3 + 8);
  }
  *(undefined1 *)(puVar3 + 9) = 0;
  *(undefined2 *)((long)puVar3 + 0x1a) = 0;
  *(byte *)((long)puVar3 + 0x49) = *(byte *)((long)puVar3 + 0x49) & 0xf0;
  puVar3[10] = 0;
  *(undefined4 *)(puVar3 + 0xb) = 0;
  FUN_007d2b1c(param_1,puVar3,param_6,param_7);
  if (bVar1) {
    FUN_00fecf2c(param_1 + 0x138,puVar3,0);
  }
  lVar2 = *(long *)(param_1 + 0xb8);
  puVar3[2] = (long *)(param_1 + 0xb8);
  puVar3[1] = lVar2;
  *(undefined8 **)(lVar2 + 8) = puVar3 + 1;
  *(undefined8 **)(param_1 + 0xb8) = puVar3 + 1;
  return puVar3;
}

