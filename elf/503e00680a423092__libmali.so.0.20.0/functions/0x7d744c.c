// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_007d744c
// address: 0x7d744c
// body: available
// range: 0x7d744c-0x7d7643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_007d744c(long param_1,undefined8 *param_2,long param_3,undefined8 param_4,undefined8 param_5,
            long param_6,char param_7,undefined1 param_8)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined4 uVar7;
  undefined1 auVar8 [16];
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  uVar3 = FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
  uVar2 = FUN_00e9f49c(uVar3,*param_2);
  if (uVar2 < 0x40) {
    param_6 = (param_6 << ((ulong)(0x40 - uVar2) & 0x3f)) >> ((ulong)(0x40 - uVar2) & 0x3f);
  }
  if ((*(byte *)((long)param_2 + 0x21) >> 2 & 7) == 0) {
    if (param_7 == '\0') {
      uVar3 = 0xc;
      uVar7 = 0xc;
    }
    else {
      uVar3 = 0x23;
      uVar7 = 0x23;
    }
  }
  else if (param_7 == '\0') {
    uVar3 = 0xd;
    uVar7 = 0xd;
  }
  else {
    uVar3 = 0x24;
    uVar7 = 0x24;
  }
  local_90 = auStack_80;
  local_88 = 0;
  local_84 = 0x20;
  uVar4 = FUN_007d7150(param_4,param_5);
  FUN_007c34f4(&local_90,uVar3,uVar4,0,0);
  FUN_00fec494(&local_90,param_2);
  FUN_00fec61c(&local_90,param_6);
  FUN_00fec53c(&local_90,param_8);
  puVar5 = (undefined8 *)FUN_007c7420(param_1,&local_90,param_3);
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = *(undefined8 **)(param_1 + 200);
    uVar1 = *(undefined4 *)(param_3 + 8);
    if (puVar5 == (undefined8 *)0x0) {
      puVar5 = (undefined8 *)FUN_007c3588(param_1 + 0xd0,0x68,8);
    }
    else {
      *(undefined8 *)(param_1 + 200) = *puVar5;
    }
    FUN_007d7278(puVar5,uVar7,uVar1,param_3,param_2,param_4,param_5,param_6,param_8);
    FUN_00fecf2c(param_1 + 0x138,puVar5,0);
    lVar6 = *(long *)(param_1 + 0xb8);
    puVar5[2] = (long *)(param_1 + 0xb8);
    puVar5[1] = lVar6;
    *(undefined8 **)(lVar6 + 8) = puVar5 + 1;
    *(undefined8 **)(param_1 + 0xb8) = puVar5 + 1;
  }
  if (local_90 != auStack_80) {
    free(local_90);
  }
  auVar8._8_8_ = 0;
  auVar8._0_8_ = puVar5;
  return auVar8;
}

