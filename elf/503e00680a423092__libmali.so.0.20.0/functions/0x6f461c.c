// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_006f461c
// address: 0x6f461c
// body: available
// range: 0x6f461c-0x6f48cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_006f461c(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined **local_280;
  undefined4 local_278;
  undefined8 local_270;
  undefined1 *local_268;
  int local_260;
  undefined1 auStack_258 [128];
  undefined4 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined1 local_1b4;
  undefined1 local_1b3;
  undefined8 *local_1b0;
  undefined4 local_1a8;
  undefined8 local_1a0;
  undefined1 auStack_198 [8];
  int local_190;
  undefined4 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined1 local_e4;
  undefined1 local_e3;
  undefined8 *local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined1 auStack_c8 [8];
  int local_c0;
  undefined4 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar2 = FUN_006cd608();
  FUN_006cca14(&local_280,uVar2);
  uVar3 = *(uint *)(param_1 + 0xd8);
  if (*(uint *)(param_1 + 0xdc) <= uVar3) {
    FUN_005b990c(param_1 + 0xd0,0);
    uVar3 = *(uint *)(param_1 + 0xd8);
  }
  lVar5 = *(long *)(param_1 + 0xd0);
  lVar4 = (ulong)uVar3 * 0x280;
  lVar1 = lVar5 + lVar4;
  if (lVar1 != 0) {
    *(undefined4 *)(lVar1 + 8) = local_278;
    *(undefined8 *)(lVar1 + 0x10) = local_270;
    *(long *)(lVar1 + 0x18) = lVar1 + 0x28;
    *(undefined4 *)(lVar1 + 0x20) = 0;
    *(undefined4 *)(lVar1 + 0x24) = 8;
    if (local_260 != 0) {
      FUN_005b982c(lVar1 + 0x18,&local_268);
    }
    *(undefined4 *)(lVar1 + 0xa8) = local_1d8;
    *(undefined ***)(lVar5 + lVar4) = &PTR_LAB_01362f60;
    *(undefined8 *)(lVar1 + 0xb0) = local_1d0;
    *(undefined8 *)(lVar1 + 0xb8) = uStack_1c8;
    *(undefined4 *)(lVar1 + 0xc0) = local_1c0;
    *(undefined4 *)(lVar1 + 0xc4) = local_1bc;
    *(undefined4 *)(lVar1 + 200) = local_1b8;
    *(undefined1 *)(lVar1 + 0xcc) = local_1b4;
    *(undefined1 *)(lVar1 + 0xcd) = local_1b3;
    *(undefined ***)(lVar5 + lVar4) = &PTR_FUN_01362f80;
    *(undefined4 *)(lVar1 + 0xd8) = local_1a8;
    *(undefined8 *)(lVar1 + 0xe0) = local_1a0;
    *(long *)(lVar1 + 0xe8) = lVar1 + 0xf8;
    *(undefined4 *)(lVar1 + 0xf0) = 0;
    *(undefined4 *)(lVar1 + 0xf4) = 8;
    if (local_190 != 0) {
      FUN_005b982c(lVar1 + 0xe8,auStack_198);
    }
    *(undefined4 *)(lVar1 + 0x178) = local_108;
    *(undefined ***)(lVar1 + 0xd0) = &PTR_LAB_01362f60;
    *(undefined8 *)(lVar1 + 0x180) = local_100;
    *(undefined8 *)(lVar1 + 0x188) = uStack_f8;
    *(undefined4 *)(lVar1 + 400) = local_f0;
    *(undefined4 *)(lVar1 + 0x194) = local_ec;
    *(undefined4 *)(lVar1 + 0x198) = local_e8;
    *(undefined1 *)(lVar1 + 0x19c) = local_e4;
    *(undefined1 *)(lVar1 + 0x19d) = local_e3;
    *(undefined4 *)(lVar1 + 0x1a8) = local_d8;
    *(undefined8 *)(lVar1 + 0x1b0) = local_d0;
    *(long *)(lVar1 + 0x1b8) = lVar1 + 0x1c8;
    *(undefined4 *)(lVar1 + 0x1c0) = 0;
    *(undefined4 *)(lVar1 + 0x1c4) = 8;
    if (local_c0 != 0) {
      FUN_005b982c(lVar1 + 0x1b8,auStack_c8);
    }
    *(undefined4 *)(lVar1 + 0x248) = local_38;
    *(undefined ***)(lVar1 + 0x1a0) = &PTR_LAB_01362f60;
    *(undefined8 *)(lVar1 + 0x250) = local_30;
    *(undefined8 *)(lVar1 + 600) = uStack_28;
    *(undefined4 *)(lVar1 + 0x260) = local_20;
    *(undefined4 *)(lVar1 + 0x264) = local_1c;
    *(undefined4 *)(lVar1 + 0x268) = local_18;
    *(undefined1 *)(lVar1 + 0x26c) = local_14;
    *(undefined1 *)(lVar1 + 0x26d) = local_13;
    *(undefined8 *)(lVar1 + 0x270) = local_10;
    *(undefined8 *)(lVar1 + 0x278) = uStack_8;
    uVar3 = *(uint *)(param_1 + 0xd8);
  }
  *(uint *)(param_1 + 0xd8) = uVar3 + 1;
  local_280 = &PTR_FUN_01362f80;
  (*(code *)*local_e0)(&local_e0);
  (*(code *)*local_1b0)(&local_1b0);
  local_280 = &PTR_LAB_01362f60;
  if (local_268 != auStack_258) {
    free(local_268);
  }
  return *(long *)(param_1 + 0xd0) + (ulong)*(uint *)(param_1 + 0xd8) * 0x280 + -0x280;
}

