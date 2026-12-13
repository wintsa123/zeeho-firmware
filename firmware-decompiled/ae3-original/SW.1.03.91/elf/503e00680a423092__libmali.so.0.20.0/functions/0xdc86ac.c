// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00dc86ac
// address: 0xdc86ac
// body: available
// range: 0xdc86ac-0xdc88d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc86ac(long param_1,long param_2,long *param_3,uint param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  void *pvVar4;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  long local_2a0;
  uint local_298;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  long local_228;
  undefined4 local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  long local_1f0;
  undefined1 local_1e8;
  undefined1 auStack_1e0 [120];
  undefined1 auStack_168 [120];
  undefined1 auStack_f0 [240];
  
  puVar1 = (undefined8 *)(*(long *)(param_1 + 0x20) + (ulong)param_4 * 0x40);
  local_2c8 = *puVar1;
  uStack_2c0 = puVar1[1];
  local_258 = 0;
  local_2b8 = puVar1[2];
  uStack_2b0 = puVar1[3];
  local_248 = 0xffffffffffffffff;
  local_250 = 0;
  local_240 = 0;
  local_2a8 = puVar1[4];
  local_238 = 0;
  local_230 = 0;
  local_220 = 0;
  if (param_2 == 0) {
    local_1e8 = false;
  }
  else {
    local_1e8 = *(char *)(param_2 + 0x10) == '\x17';
  }
  local_228 = param_2;
  local_218 = local_2c8;
  uStack_210 = uStack_2c0;
  local_208 = local_2b8;
  uStack_200 = uStack_2b0;
  local_1f8 = local_2a8;
  local_1f0 = param_2;
  FUN_00dc84b4(&local_258);
  pvVar4 = memcpy(auStack_1e0,&local_258,0x78);
  pvVar4 = memcpy(auStack_168,pvVar4,0x78);
  pvVar4 = memcpy(auStack_f0,pvVar4,0x78);
  memcpy(&local_2d0,pvVar4,0x78);
  while( true ) {
    if (local_2a0 == 0) {
      return;
    }
    uVar3 = *(uint *)(param_3 + 1);
    uVar2 = *(undefined4 *)(param_1 + 0x28);
    if (*(uint *)((long)param_3 + 0xc) <= uVar3) {
      FUN_00ffe354(param_3,param_3 + 2,0,4);
      uVar3 = *(uint *)(param_3 + 1);
    }
    *(undefined4 *)(*param_3 + (ulong)uVar3 * 4) = uVar2;
    *(int *)(param_3 + 1) = (int)param_3[1] + 1;
    uVar3 = *(uint *)(param_1 + 0x28);
    if (*(uint *)(param_1 + 0x2c) <= uVar3) {
      FUN_00dc7a28(param_1 + 0x20);
      uVar3 = *(uint *)(param_1 + 0x28);
    }
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x20) + (ulong)uVar3 * 0x40);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = local_2c8;
      puVar1[1] = uStack_2c0;
      puVar1[2] = local_2b8;
      puVar1[3] = uStack_2b0;
      puVar1[4] = local_2a8;
      puVar1[5] = local_2d0;
      puVar1[6] = local_2d0;
      *(undefined1 *)((long)puVar1 + 0x3c) = 1;
      *(uint *)(puVar1 + 7) = param_4;
      uVar3 = *(uint *)(param_1 + 0x28);
    }
    *(uint *)(param_1 + 0x28) = uVar3 + 1;
    if (*(char *)(local_2a0 + 0x10) != '\x17') break;
    local_298 = local_298 + 1;
    if ((*(uint *)(local_2a0 + 0x14) & 0xfffffff) <= local_298) {
      return;
    }
    FUN_00dc84b4(&local_2d0);
  }
  return;
}

