// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_007b82b4
// address: 0x7b82b4
// body: available
// range: 0x7b82b4-0x7b8557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007b82b4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5
                 ,long param_6)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  size_t __n;
  void *__src;
  undefined1 auVar9 [16];
  undefined1 *local_b0;
  uint local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [16];
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 local_80 [128];
  
  puVar7 = *(undefined8 **)(param_1 + 0x20);
  local_88 = 0;
  local_90 = local_80;
  local_84 = 8;
  puVar1 = puVar7 + (ulong)*(ushort *)(param_1 + 0x38) * 5;
  lVar8 = ((long)((ulong)*(ushort *)(param_1 + 0x38) * 0x28) >> 3) * -0x3333333333333333;
  if (lVar8 < 9) {
    uVar5 = 0;
    lVar6 = 0;
  }
  else {
    FUN_00ffe354(&local_90,local_90,lVar8,0x10);
    uVar5 = (ulong)local_88;
    lVar6 = uVar5 << 4;
  }
  puVar4 = (undefined8 *)(local_90 + lVar6);
  if (puVar7 != puVar1) {
    do {
      if (puVar4 != (undefined8 *)0x0) {
        uVar2 = puVar7[1];
        *puVar4 = *puVar7;
        puVar4[1] = uVar2;
      }
      puVar7 = puVar7 + 5;
      puVar4 = puVar4 + 2;
    } while (puVar1 != puVar7);
    uVar5 = (ulong)local_88;
  }
  local_88 = (uint)(uVar5 + lVar8);
  if (param_5 != 0) {
    uVar5 = uVar5 + lVar8 & 0xffffffff;
    if (local_84 <= local_88) {
      FUN_00ffe354(&local_90,local_80,0);
      uVar5 = (ulong)local_88;
    }
    *(long *)(local_90 + uVar5 * 0x10) = param_5;
    *(long *)((long)(local_90 + uVar5 * 0x10) + 8) = param_6;
    local_88 = local_88 + 1;
  }
  auVar9 = FUN_007d3f84(param_2,param_3,param_4);
  if (*(short *)(param_1 + 0x18) < 0) {
    uVar3 = *(uint *)(param_1 + 0x58);
    local_b0 = auStack_a0;
    local_a8 = 0;
    local_a4 = 2;
    if (uVar3 == 0) {
      uVar5 = 0;
      local_a8 = 0;
    }
    else {
      if (uVar3 == 1) {
        __src = (void *)(param_1 + 0x50);
        __n = 8;
      }
      else {
        __n = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
        __src = (void *)(*(ulong *)(param_1 + 0x50) & 0xfffffffffffffff8);
      }
      uVar5 = (long)__n >> 3;
      if (uVar5 < 3) {
        lVar8 = 0;
      }
      else {
        FUN_00ffe354(&local_b0,auStack_a0,uVar5,8);
        lVar8 = (ulong)local_a8 << 3;
      }
      if (__src != (void *)((long)__src + __n)) {
        memcpy(local_b0 + lVar8,__src,__n);
      }
    }
    local_a8 = local_a8 + (int)uVar5;
    FUN_007dbbe4(param_2,param_1,*(undefined2 *)(param_1 + 0x18),auVar9._0_8_,auVar9._8_8_,local_90,
                 local_88);
    FUN_007d2a80(param_2,param_1,local_b0,local_a8);
  }
  else {
    local_b0 = auStack_a0;
    local_a8 = 0;
    local_a4 = 2;
    FUN_007dbbe4(param_2,param_1,(long)*(short *)(param_1 + 0x18),auVar9._0_8_,auVar9._8_8_,local_90
                 ,local_88);
  }
  if (local_b0 != auStack_a0) {
    free(local_b0);
  }
  if (local_90 != local_80) {
    free(local_90);
  }
  return;
}

