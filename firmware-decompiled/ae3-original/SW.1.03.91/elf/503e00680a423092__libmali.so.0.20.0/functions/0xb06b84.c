// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00b06b84
// address: 0xb06b84
// body: available
// range: 0xb06b84-0xb06dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00b06b84(long param_1,long param_2)

{
  void *pvVar1;
  void *pvVar2;
  undefined8 *local_1e0;
  undefined8 *local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  void *local_180;
  void *local_178;
  undefined8 local_170;
  void **local_168;
  void **local_160;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  void *local_148 [8];
  void *local_108;
  void *local_100;
  undefined8 local_f8;
  void *local_f0;
  void *local_e8;
  undefined1 auStack_d0 [64];
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  void *local_78;
  void *local_70;
  undefined1 local_68;
  undefined1 auStack_58 [64];
  void *local_18;
  void *local_10;
  undefined8 local_8;
  
  local_168 = local_148;
  local_148[0] = *(void **)(param_2 + 0x148);
  local_154 = 1;
  local_158 = 8;
  local_150 = 0;
  local_108 = (void *)0x0;
  local_100 = (void *)0x0;
  local_f8 = 0;
  local_68 = 0;
  local_160 = local_168;
  local_78 = local_148[0];
  FUN_00a09fd8(&local_108,&local_78);
  local_1e0 = &local_1c0;
  uStack_1c8 = 0;
  local_1c0 = 0;
  uStack_1b8 = 0;
  local_1b0 = 0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  uStack_198 = 0;
  local_190 = 0;
  uStack_188 = 0;
  local_180 = (void *)0x0;
  local_178 = (void *)0x0;
  local_170 = 0;
  local_1d0 = 8;
  local_1d8 = local_1e0;
  FUN_00ffe140(&local_78,auStack_58,8,&local_168);
  local_18 = local_108;
  local_10 = local_100;
  local_8 = local_f8;
  local_108 = (void *)0x0;
  local_100 = (void *)0x0;
  local_f8 = 0;
  FUN_00ffe140(&local_f0,auStack_d0,8,&local_1e0);
  local_80 = local_170;
  local_90 = local_180;
  local_88 = local_178;
  local_180 = (void *)0x0;
  local_178 = (void *)0x0;
  local_170 = 0;
  FUN_00ffe140(param_1,param_1 + 0x20,8,&local_78);
  *(void **)(param_1 + 0x60) = local_18;
  *(void **)(param_1 + 0x68) = local_10;
  *(undefined8 *)(param_1 + 0x70) = local_8;
  local_18 = (void *)0x0;
  local_10 = (void *)0x0;
  local_8 = 0;
  FUN_00ffe140(param_1 + 0x78,param_1 + 0x98,8,&local_f0);
  *(undefined8 *)(param_1 + 0xd8) = local_90;
  *(undefined8 *)(param_1 + 0xe0) = local_88;
  *(undefined8 *)(param_1 + 0xe8) = local_80;
  if (local_f0 != local_e8) {
    free(local_e8);
  }
  pvVar1 = local_10;
  pvVar2 = local_18;
  if (local_18 != local_10) {
    do {
      pvVar2 = (void *)((long)pvVar2 + 0x18);
    } while (local_10 != pvVar2);
    pvVar1 = local_18;
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  if (local_78 != local_70) {
    free(local_70);
  }
  pvVar1 = local_178;
  pvVar2 = local_180;
  if (local_180 != local_178) {
    do {
      pvVar2 = (void *)((long)pvVar2 + 0x18);
    } while (local_178 != pvVar2);
    pvVar1 = local_180;
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  if (local_1e0 != local_1d8) {
    free(local_1d8);
  }
  pvVar1 = local_100;
  pvVar2 = local_108;
  if (local_108 != local_100) {
    do {
      pvVar2 = (void *)((long)pvVar2 + 0x18);
    } while (local_100 != pvVar2);
    pvVar1 = local_108;
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  if (local_168 != local_160) {
    free(local_160);
  }
  return param_1;
}

