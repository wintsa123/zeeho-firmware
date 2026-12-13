// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f71448
// address: 0xf71448
// body: available
// range: 0xf71448-0xf7174f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00f71448(long param_1,void *param_2,ulong param_3,void *param_4,ulong param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,char *param_9)

{
  undefined1 *puVar1;
  ulong *puVar2;
  ulong *__dest;
  undefined8 uVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  ulong __n;
  long lVar7;
  char *local_68 [2];
  undefined1 local_58;
  undefined1 local_57;
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 auStack_40 [64];
  
  puVar1 = auStack_40;
  local_48 = 0;
  local_44 = 0x40;
  local_50 = puVar1;
  if (param_3 < 0x41) {
    uVar5 = 0;
    if (param_3 == 0) goto LAB_00f714c0;
  }
  else {
    FUN_00ffe354(&local_50,puVar1,param_3,1);
    puVar1 = local_50 + local_48;
  }
  memcpy(puVar1,param_2,param_3);
  uVar5 = (ulong)local_48;
LAB_00f714c0:
  local_48 = (uint)(uVar5 + param_3);
  uVar5 = uVar5 + param_3 & 0xffffffff;
  if (local_44 <= local_48) {
    FUN_00ffe354(&local_50,auStack_40,0,1);
    uVar5 = (ulong)local_48;
  }
  local_50[uVar5] = 0x2c;
  local_48 = local_48 + 1;
  if ((ulong)local_44 - (ulong)local_48 < param_5) {
    FUN_00ffe354(&local_50,auStack_40,local_48 + param_5,1);
  }
  uVar5 = (ulong)local_48;
  if (param_5 != 0) {
    memcpy(local_50 + uVar5,param_4,param_5);
    uVar5 = (ulong)local_48;
  }
  puVar1 = local_50;
  __n = uVar5 + param_5 & 0xffffffff;
  local_48 = (uint)(uVar5 + param_5);
  uVar5 = FUN_010054c4(param_1 + 0x4c8,local_50,__n);
  lVar7 = *(long *)(param_1 + 0x4c8);
  lVar6 = *(long *)(lVar7 + (uVar5 & 0xffffffff) * 8);
  if ((lVar6 == 0) || (lVar6 == -8)) {
    if (lVar6 == -8) {
      *(int *)(param_1 + 0x4d8) = *(int *)(param_1 + 0x4d8) + -1;
    }
    puVar2 = malloc(__n + 0x11);
    if (puVar2 == (ulong *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    else {
      *puVar2 = __n;
      puVar2[1] = 0;
    }
    __dest = puVar2 + 2;
    if (__n != 0) {
      __dest = memcpy(__dest,puVar1,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    *(ulong **)(lVar7 + (uVar5 & 0xffffffff) * 8) = puVar2;
    *(int *)(param_1 + 0x4d4) = *(int *)(param_1 + 0x4d4) + 1;
    uVar5 = FUN_01005994(param_1 + 0x4c8,uVar5 & 0xffffffff);
    plVar4 = (long *)(*(long *)(param_1 + 0x4c8) + (uVar5 & 0xffffffff) * 8);
    lVar6 = *(long *)(*(long *)(param_1 + 0x4c8) + (uVar5 & 0xffffffff) * 8);
    while ((lVar6 == 0 || (lVar6 == -8))) {
      plVar4 = plVar4 + 1;
      lVar6 = *plVar4;
    }
  }
  lVar7 = *(long *)(lVar6 + 8);
  if (lVar7 == 0) {
    if (param_9 == (char *)0x0) {
      uVar3 = 0;
    }
    else {
      local_58 = 1;
      local_57 = 1;
      if (*param_9 != '\0') {
        local_68[0] = param_9;
        local_58 = 3;
      }
      uVar3 = FUN_00f712d0(param_1,local_68,0,1);
    }
    lVar7 = FUN_005c90c4(param_1 + 0x168,0xc0,8);
    FUN_00f92a78(lVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3);
    *(long *)(lVar6 + 8) = lVar7;
  }
  if (local_50 != auStack_40) {
    free(local_50);
  }
  return lVar7;
}

