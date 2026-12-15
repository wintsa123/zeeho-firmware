// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_007d8e58
// address: 0x7d8e58
// body: available
// range: 0x7d8e58-0x7d901f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007d8e58(long param_1,undefined4 param_2,ulong param_3,undefined8 param_4)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  code *pcVar5;
  undefined1 auVar6 [16];
  long local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_90 = auStack_80;
  local_84 = 0x20;
  lVar4 = param_1 + 0x138;
  local_88 = 0;
  uVar2 = FUN_007d7150(param_3,param_4);
  FUN_007c34f4(&local_90,8,uVar2,0,0);
  FUN_00fec5ac(&local_90,param_2);
  puVar3 = (undefined8 *)FUN_00fed10c(lVar4,&local_90);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = *(undefined8 **)(param_1 + 200);
    if (puVar3 == (undefined8 *)0x0) {
      puVar3 = (undefined8 *)FUN_007c3588(param_1 + 0xd0,0x68,8);
    }
    else {
      *(undefined8 *)(param_1 + 200) = *puVar3;
    }
    local_98 = 0;
    uVar2 = FUN_007d7150(param_3 & 0xff,param_4);
    FUN_007c2ec0(puVar3,8,0,&local_98,uVar2,1);
    if (local_98 != 0) {
      FUN_00ef1b74(&local_98);
    }
    *(undefined4 *)((long)puVar3 + 0x4c) = param_2;
    pcVar5 = *(code **)(**(long **)(param_1 + 0x10) + 0x430);
    if (pcVar5 == (code *)&LAB_0062b1bc) {
      *(byte *)((long)puVar3 + 0x1a) = *(byte *)((long)puVar3 + 0x1a) & 0xfb;
      FUN_00fecf2c(lVar4,puVar3,0);
    }
    else {
      bVar1 = (*pcVar5)(*(long **)(param_1 + 0x10),puVar3,*(undefined8 *)(param_1 + 0x48),
                        *(undefined8 *)(param_1 + 0x40));
      *(byte *)((long)puVar3 + 0x1a) =
           *(byte *)((long)puVar3 + 0x1a) & 0xf8 |
           *(byte *)((long)puVar3 + 0x1a) & 3 | (bVar1 & 1) << 2;
      FUN_00fecf2c(lVar4,puVar3,0);
    }
    lVar4 = *(long *)(param_1 + 0xb8);
    puVar3[2] = (long *)(param_1 + 0xb8);
    puVar3[1] = lVar4;
    *(undefined8 **)(lVar4 + 8) = puVar3 + 1;
    *(undefined8 **)(param_1 + 0xb8) = puVar3 + 1;
  }
  if (local_90 != auStack_80) {
    free(local_90);
  }
  auVar6._8_8_ = 0;
  auVar6._0_8_ = puVar3;
  return auVar6;
}

