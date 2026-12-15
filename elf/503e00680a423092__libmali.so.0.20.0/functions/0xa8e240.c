// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00a8e240
// address: 0xa8e240
// body: available
// range: 0xa8e240-0xa8e5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8e240(ulong *param_1,long param_2,ulong *param_3,undefined8 *param_4)

{
  ulong *puVar1;
  uint uVar2;
  code *pcVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong *puVar10;
  size_t __n;
  ulong uVar11;
  void *__src;
  ulong local_28;
  ulong *local_20;
  uint local_18;
  undefined4 local_14;
  ulong local_10 [2];
  
  local_20 = local_10;
  local_18 = 0;
  local_14 = 2;
  if (param_4 == (undefined8 *)0x0) {
    FUN_00a5eaa8(param_1,&local_20);
  }
  else {
    uVar2 = *(uint *)(param_4 + 1);
    __src = (void *)*param_4;
    __n = (ulong)uVar2 << 3;
    uVar11 = (long)__n >> 3;
    if (uVar11 < 3) {
      lVar4 = 0;
    }
    else {
      FUN_00ffe354(&local_20,local_20,uVar11,8);
      lVar4 = (ulong)local_18 << 3;
    }
    if ((ulong)uVar2 != 0) {
      memcpy((void *)((long)local_20 + lVar4),__src,__n);
    }
    local_18 = local_18 + (int)uVar11;
  }
  if (((ulong *)(param_2 + 0x18U) == (ulong *)(*(ulong *)(param_2 + 0x18) & 0xfffffffffffffff8)) ||
     ((ulong *)(param_2 + 0x18U) == param_3)) {
    puVar7 = param_1 + 9;
    local_28 = 0;
    if (puVar7 != &local_28) {
      if (param_1[9] == 0) {
        param_1[9] = 0;
      }
      else {
        FUN_00ef1b74(puVar7);
        param_1[9] = local_28;
        if (local_28 != 0) {
          FUN_00ef4ba0(&local_28,local_28,puVar7);
        }
      }
    }
  }
  else {
    puVar7 = param_1 + 9;
    uVar5 = FUN_00eb16b4(puVar7);
    uVar6 = FUN_00eb16b4(param_3 + 9);
    uVar5 = FUN_00eaa3f0(uVar5,uVar6);
    FUN_00eb167c(&local_28,uVar5);
    if (puVar7 == &local_28) {
      if (local_28 != 0) {
        FUN_00ef1b74(puVar7);
      }
    }
    else {
      if (param_1[9] != 0) {
        FUN_00ef1b74(puVar7);
      }
      param_1[9] = local_28;
      if (local_28 != 0) {
        FUN_00ef4ba0(&local_28,local_28,puVar7);
      }
    }
  }
  puVar7 = param_1;
  if ((((uint)*param_1 >> 2 & 1) == 0) && ((*(ushort *)((long)param_1 + 0x36) >> 3 & 1) != 0)) {
    do {
      puVar7 = (ulong *)puVar7[1];
    } while ((*(ushort *)((long)puVar7 + 0x36) >> 3 & 1) != 0);
  }
  puVar7 = (ulong *)puVar7[1];
  param_2 = param_2 + 0x10;
  lVar4 = param_1[4] + 0x10;
  if ((param_1 != puVar7) && (param_3 != puVar7)) {
    if (param_2 != lVar4) {
      thunk_FUN_00a24168(param_2,lVar4,param_1,puVar7);
    }
    if ((param_1 != puVar7) && (puVar7 != param_3)) {
      uVar11 = *puVar7;
      *(ulong **)((*param_1 & 0xfffffffffffffff8) + 8) = puVar7;
      *puVar7 = *puVar7 & 7 | *param_1 & 0xfffffffffffffff8;
      uVar9 = *param_3;
      *(ulong **)((uVar11 & 0xfffffffffffffff8) + 8) = param_3;
      *param_1 = *param_1 & 7 | uVar9 & 0xfffffffffffffff8;
      *(ulong **)((uVar9 & 0xfffffffffffffff8) + 8) = param_1;
      *param_3 = *param_3 & 7 | uVar11 & 0xfffffffffffffff8;
    }
  }
  puVar1 = local_20 + local_18;
  puVar7 = local_20;
  while( true ) {
    if (puVar7 == puVar1) {
      if (local_20 != local_10) {
        free(local_20);
      }
      return;
    }
    puVar10 = (ulong *)*puVar7;
    if (puVar10 == (ulong *)0x0) break;
    puVar8 = puVar10;
    if ((((uint)*puVar10 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar10 + 0x36) >> 3 & 1) != 0)) {
      do {
        puVar8 = (ulong *)puVar8[1];
      } while ((*(ushort *)((long)puVar8 + 0x36) >> 3 & 1) != 0);
    }
    puVar8 = (ulong *)puVar8[1];
    if ((puVar10 != puVar8) && (param_3 != puVar8)) {
      if (param_2 != lVar4) {
        thunk_FUN_00a24168(param_2,lVar4,puVar10,puVar8);
      }
      if ((puVar10 != puVar8) && (puVar8 != param_3)) {
        uVar11 = *puVar8;
        *(ulong **)((*puVar10 & 0xfffffffffffffff8) + 8) = puVar8;
        *puVar8 = *puVar8 & 7 | *puVar10 & 0xfffffffffffffff8;
        uVar9 = *param_3;
        *(ulong **)((uVar11 & 0xfffffffffffffff8) + 8) = param_3;
        *puVar10 = *puVar10 & 7 | uVar9 & 0xfffffffffffffff8;
        *(ulong **)((uVar9 & 0xfffffffffffffff8) + 8) = puVar10;
        *param_3 = *param_3 & 7 | uVar11 & 0xfffffffffffffff8;
      }
    }
    puVar7 = puVar7 + 1;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1000,0xa8e530);
  (*pcVar3)();
}

