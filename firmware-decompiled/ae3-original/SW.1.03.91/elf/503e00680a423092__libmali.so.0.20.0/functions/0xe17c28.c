// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00e17c28
// address: 0xe17c28
// body: available
// range: 0xe17c28-0xe17ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e17c28(long *param_1,undefined8 param_2,undefined8 param_3)

{
  void *__src;
  uint uVar1;
  short sVar2;
  undefined1 *__src_00;
  char cVar3;
  long lVar4;
  uint uVar5;
  size_t sVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  void *pvVar11;
  long local_a8;
  undefined1 *local_a0;
  uint local_98;
  undefined4 local_94;
  undefined1 auStack_90 [64];
  undefined1 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  uVar1 = *(uint *)(param_1 + 1);
  if (uVar1 == 0) {
    local_a0 = auStack_90;
    local_94 = 8;
    lVar10 = 0;
    uVar9 = 0;
    local_98 = 0;
    uVar7 = 0;
  }
  else {
    pvVar11 = (void *)*param_1;
    if (*(short *)(*(long *)((long)pvVar11 + (ulong)(uVar1 - 1) * 8) + 0x18) == 7) {
      uVar5 = uVar1 - 2;
      uVar7 = 0;
      do {
        uVar7 = (ulong)((int)uVar7 + 1);
        if (uVar5 == 0xffffffff) break;
        uVar9 = (ulong)uVar5;
        uVar5 = uVar5 - 1;
      } while (*(short *)(*(long *)((long)pvVar11 + uVar9 * 8) + 0x18) == 7);
      lVar4 = uVar7 * 8;
      lVar10 = uVar7 * -8;
    }
    else {
      lVar10 = 0;
      lVar4 = 0;
    }
    sVar6 = (ulong)uVar1 * 8 - lVar4;
    local_a0 = auStack_90;
    uVar9 = (long)sVar6 >> 3;
    local_98 = 0;
    local_94 = 8;
    if (uVar9 < 9) {
      lVar4 = 0;
    }
    else {
      FUN_00ffe354(&local_a0,local_a0,uVar9,8);
      lVar4 = (ulong)local_98 << 3;
    }
    if (sVar6 != 0) {
      memcpy(local_a0 + lVar4,pvVar11,sVar6);
    }
    uVar7 = (ulong)*(uint *)(param_1 + 1);
  }
  local_98 = local_98 + (int)uVar9;
  pvVar11 = (void *)(*param_1 + uVar7 * 8);
  local_50 = auStack_40;
  __src = (void *)((long)pvVar11 + lVar10);
  uVar7 = (long)pvVar11 - (long)__src >> 3;
  local_48 = 0;
  local_44 = 8;
  if (uVar7 < 9) {
    lVar10 = 0;
  }
  else {
    FUN_00ffe354(&local_50,local_50,uVar7,8);
    lVar10 = (ulong)local_48 << 3;
  }
  if (__src != pvVar11) {
    memcpy(local_50 + lVar10,__src,(long)pvVar11 - (long)__src);
  }
  local_48 = local_48 + (int)uVar7;
  if (local_98 == 0) {
    local_a8 = FUN_00de9aa0(param_3,param_2,0,0);
    *(undefined4 *)(param_1 + 1) = 0;
    sVar2 = *(short *)(local_a8 + 0x18);
  }
  else {
    local_a8 = FUN_00e04d54(param_3,&local_a0,0,0);
    *(undefined4 *)(param_1 + 1) = 0;
    sVar2 = *(short *)(local_a8 + 0x18);
  }
  if (sVar2 == 4) {
    FUN_00be3d2c(param_1,*(long *)(local_a8 + 0x20),
                 *(long *)(local_a8 + 0x20) + *(long *)(local_a8 + 0x28) * 8);
  }
  else {
    cVar3 = FUN_00de2710();
    if (cVar3 == '\0') {
      FUN_00be1d30(param_1,&local_a8);
    }
  }
  __src_00 = local_50;
  uVar9 = (ulong)local_48;
  uVar7 = (ulong)*(uint *)(param_1 + 1);
  sVar6 = uVar9 << 3;
  uVar8 = (long)sVar6 >> 3;
  if (*(uint *)((long)param_1 + 0xc) - uVar7 < uVar8) {
    FUN_00ffe354(param_1,param_1 + 2,uVar7 + uVar8,8);
    uVar7 = (ulong)*(uint *)(param_1 + 1);
  }
  if (uVar9 != 0) {
    memcpy((void *)(*param_1 + uVar7 * 8),__src_00,sVar6);
    uVar7 = (ulong)*(uint *)(param_1 + 1);
  }
  *(int *)(param_1 + 1) = (int)uVar7 + (int)uVar8;
  if (local_50 != auStack_40) {
    free(local_50);
  }
  if (local_a0 != auStack_90) {
    free(local_a0);
  }
  return;
}

