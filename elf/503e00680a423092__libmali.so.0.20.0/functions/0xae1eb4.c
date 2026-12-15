// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x48 处的操作。
// rea decompile_all
// name: FUN_00ae1eb4
// address: 0xae1eb4
// body: available
// range: 0xae1eb4-0xae23ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae1eb4(long param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 *local_108;
  undefined4 local_100;
  undefined4 local_fc;
  undefined1 auStack_f8 [64];
  undefined1 *local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 auStack_a8 [64];
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_30;
  undefined2 local_2e;
  byte local_2c;
  byte local_2b;
  undefined4 local_28;
  byte local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar5 = *(long *)(param_1 + 0x30);
  lVar4 = *(long *)(param_1 + 0x38);
  lVar3 = lVar5;
  while (lVar3 != lVar4) {
    if (*(void **)(lVar3 + 0x70) != (void *)(lVar3 + 0x80)) {
      free(*(void **)(lVar3 + 0x70));
    }
    puVar1 = (undefined8 *)(lVar3 + 0x20);
    pvVar2 = (void *)(lVar3 + 0x30);
    lVar3 = lVar3 + 0x128;
    if ((void *)*puVar1 != pvVar2) {
      free((void *)*puVar1);
    }
  }
  local_24 = local_24 & 0xfc;
  *(long *)(param_1 + 0x38) = lVar5;
  local_108 = auStack_f8;
  local_fc = 4;
  local_ac = 4;
  local_58 = 0xffffffff;
  local_50 = 0xffffffff;
  local_54 = 2;
  local_100 = 0;
  local_b0 = 0;
  local_68 = 0;
  local_60 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2e = 0;
  local_2c = 0;
  local_2b = 0;
  local_28 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  local_10 = 0;
  local_8 = 0;
  local_b8 = auStack_a8;
  FUN_00ae1d78(param_1 + 0x68,&local_108);
  FUN_00ae1d78(param_1 + 0xb8,&local_b8);
  *(undefined4 *)(param_1 + 0x130) = local_40;
  *(undefined4 *)(param_1 + 0x134) = local_3c;
  *(undefined4 *)(param_1 + 0x138) = local_38;
  *(undefined4 *)(param_1 + 0x13c) = local_34;
  *(undefined2 *)(param_1 + 0x140) = local_30;
  *(undefined2 *)(param_1 + 0x142) = local_2e;
  *(byte *)(param_1 + 0x144) =
       local_2c & 1 | (local_2c >> 1 & 1) << 1 | (local_2c >> 2 & 1) << 2 | (local_2c >> 3 & 1) << 3
       | (local_2c >> 4 & 1) << 4 | (local_2c >> 5 & 1) << 5 | (local_2c >> 6 & 1) << 6 |
       local_2c & 0x80;
  *(undefined8 *)(param_1 + 0x108) = local_68;
  *(undefined8 *)(param_1 + 0x110) = local_60;
  *(undefined4 *)(param_1 + 0x118) = local_58;
  *(undefined4 *)(param_1 + 0x11c) = local_54;
  *(undefined4 *)(param_1 + 0x120) = local_50;
  *(undefined4 *)(param_1 + 0x124) = local_4c;
  *(undefined4 *)(param_1 + 0x128) = local_48;
  *(undefined4 *)(param_1 + 300) = local_44;
  *(byte *)(param_1 + 0x145) =
       local_2b & 1 | (local_2b >> 1 & 1) << 1 | (local_2b >> 2 & 1) << 2 | (local_2b >> 3 & 1) << 3
       | (local_2b >> 4 & 1) << 4 | (local_2b >> 5 & 1) << 5 | (local_2b >> 6 & 1) << 6 |
       local_2b & 0x80;
  *(undefined4 *)(param_1 + 0x148) = local_28;
  *(byte *)(param_1 + 0x14c) =
       *(byte *)(param_1 + 0x14c) & 0xfc | local_24 & 1 | (local_24 >> 1 & 1) << 1;
  *(undefined4 *)(param_1 + 0x150) = local_20;
  *(undefined4 *)(param_1 + 0x154) = local_1c;
  *(undefined4 *)(param_1 + 0x158) = local_18;
  *(undefined4 *)(param_1 + 0x15c) = local_14;
  *(undefined8 *)(param_1 + 0x160) = local_10;
  *(undefined8 *)(param_1 + 0x168) = local_8;
  if (local_b8 != auStack_a8) {
    free(local_b8);
  }
  if (local_108 != auStack_f8) {
    free(local_108);
  }
  local_24 = local_24 & 0xfc;
  local_108 = auStack_f8;
  local_fc = 4;
  local_ac = 4;
  local_58 = 0xffffffff;
  local_50 = 0xffffffff;
  local_54 = 2;
  local_100 = 0;
  local_b0 = 0;
  local_68 = 0;
  local_60 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2e = 0;
  local_2c = 0;
  local_2b = 0;
  local_28 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  *(undefined8 *)(param_1 + 0x170) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x188) = 0;
  local_8 = 0;
  local_b8 = auStack_a8;
  FUN_00ae1d78(param_1 + 400,&local_108);
  FUN_00ae1d78(param_1 + 0x1e0,&local_b8);
  *(undefined4 *)(param_1 + 600) = local_40;
  *(undefined4 *)(param_1 + 0x25c) = local_3c;
  *(undefined4 *)(param_1 + 0x260) = local_38;
  *(undefined4 *)(param_1 + 0x264) = local_34;
  *(undefined2 *)(param_1 + 0x268) = local_30;
  *(undefined2 *)(param_1 + 0x26a) = local_2e;
  *(byte *)(param_1 + 0x26c) =
       local_2c & 1 | (local_2c >> 1 & 1) << 1 | (local_2c >> 2 & 1) << 2 | (local_2c >> 3 & 1) << 3
       | (local_2c >> 4 & 1) << 4 | (local_2c >> 5 & 1) << 5 | (local_2c >> 6 & 1) << 6 |
       local_2c & 0x80;
  *(undefined8 *)(param_1 + 0x230) = local_68;
  *(undefined8 *)(param_1 + 0x238) = local_60;
  *(undefined4 *)(param_1 + 0x240) = local_58;
  *(undefined4 *)(param_1 + 0x244) = local_54;
  *(undefined4 *)(param_1 + 0x248) = local_50;
  *(undefined4 *)(param_1 + 0x24c) = local_4c;
  *(undefined4 *)(param_1 + 0x250) = local_48;
  *(undefined4 *)(param_1 + 0x254) = local_44;
  *(byte *)(param_1 + 0x26d) =
       local_2b & 1 | (local_2b >> 1 & 1) << 1 | (local_2b >> 2 & 1) << 2 | (local_2b >> 3 & 1) << 3
       | (local_2b >> 4 & 1) << 4 | (local_2b >> 5 & 1) << 5 | (local_2b >> 6 & 1) << 6 |
       local_2b & 0x80;
  *(undefined4 *)(param_1 + 0x270) = local_28;
  *(byte *)(param_1 + 0x274) =
       *(byte *)(param_1 + 0x274) & 0xfc | local_24 & 1 | (local_24 >> 1 & 1) << 1;
  *(undefined4 *)(param_1 + 0x278) = local_20;
  *(undefined4 *)(param_1 + 0x27c) = local_1c;
  *(undefined4 *)(param_1 + 0x280) = local_18;
  *(undefined4 *)(param_1 + 0x284) = local_14;
  *(undefined8 *)(param_1 + 0x288) = local_10;
  *(undefined8 *)(param_1 + 0x290) = local_8;
  if (local_b8 != auStack_a8) {
    free(local_b8);
  }
  if (local_108 != auStack_f8) {
    free(local_108);
  }
  return;
}

