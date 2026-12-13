// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006c2aac
// address: 0x6c2aac
// body: available
// range: 0x6c2aac-0x6c2d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c2aac(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  size_t sVar6;
  void *pvVar7;
  char local_41;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  ulong local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_30 = *(undefined8 *)(param_1 + 0x10);
  uStack_28 = *(undefined8 *)(param_1 + 0x18);
  local_40 = *(undefined8 *)(param_1 + 0x68);
  uStack_38 = *(undefined8 *)(param_1 + 0x70);
  if (*(int *)(param_2 + 8) == 1) {
    local_10 = *(undefined8 *)(param_2 + 0x10);
    uStack_8 = *(undefined8 *)(param_2 + 0x18);
    local_41 = '\0';
    local_20 = *(ulong *)(param_2 + 0x68);
    uStack_18 = *(undefined8 *)(param_2 + 0x70);
    FUN_006c2870(&local_40,&local_20,&local_41);
    if (local_41 == '\0') {
      uVar4 = (ulong)*(uint *)(param_1 + 0x80);
      sVar6 = (ulong)*(uint *)(param_2 + 0x80) * 0x18;
      pvVar7 = *(void **)(param_2 + 0x78);
      uVar5 = ((long)sVar6 >> 3) * -0x5555555555555555;
      if (*(uint *)(param_1 + 0x84) - uVar4 < uVar5) {
        FUN_00ffe354(param_1 + 0x78,param_1 + 0x88,uVar5 + uVar4,0x18);
        uVar4 = (ulong)*(uint *)(param_1 + 0x80);
      }
      if (sVar6 != 0) {
        memcpy((void *)(*(long *)(param_1 + 0x78) + uVar4 * 0x18),pvVar7,sVar6);
        uVar4 = (ulong)*(uint *)(param_1 + 0x80);
      }
      *(int *)(param_1 + 0x80) = (int)uVar4 + (int)uVar5;
      uVar1 = *(uint *)(param_2 + 0x30);
      uVar2 = *(uint *)(param_1 + 0x30);
      uVar3 = *(uint *)(param_1 + 0x34);
      pvVar7 = *(void **)(param_2 + 0x28);
      goto LAB_006c2bd0;
    }
    uVar4 = (ulong)*(uint *)(param_1 + 0x30);
    sVar6 = (ulong)*(uint *)(param_2 + 0x80) * 0x18;
    pvVar7 = *(void **)(param_2 + 0x78);
    uVar5 = ((long)sVar6 >> 3) * -0x5555555555555555;
    if (*(uint *)(param_1 + 0x34) - uVar4 < uVar5) {
      FUN_00ffe354(param_1 + 0x28,param_1 + 0x38,uVar5 + uVar4,0x18);
      uVar4 = (ulong)*(uint *)(param_1 + 0x30);
    }
    if (sVar6 != 0) {
      memcpy((void *)(*(long *)(param_1 + 0x28) + uVar4 * 0x18),pvVar7,sVar6);
      uVar4 = (ulong)*(uint *)(param_1 + 0x30);
    }
    *(int *)(param_1 + 0x30) = (int)uVar4 + (int)uVar5;
    uVar1 = *(uint *)(param_2 + 0x30);
    uVar2 = *(uint *)(param_1 + 0x80);
    uVar3 = *(uint *)(param_1 + 0x84);
    pvVar7 = *(void **)(param_2 + 0x28);
  }
  else {
    local_20 = local_20 & 0xffffffffffffff00;
    FUN_006c29c4(&local_40,param_2 + 0x10);
    if ((char)local_20 == '\0') {
      uVar1 = *(uint *)(param_2 + 0x30);
      uVar2 = *(uint *)(param_1 + 0x30);
      uVar3 = *(uint *)(param_1 + 0x34);
      pvVar7 = *(void **)(param_2 + 0x28);
LAB_006c2bd0:
      sVar6 = (ulong)uVar1 * 0x18;
      uVar4 = (ulong)uVar2;
      uVar5 = ((long)sVar6 >> 3) * -0x5555555555555555;
      if (uVar3 - uVar4 < uVar5) {
        FUN_00ffe354(param_1 + 0x28,param_1 + 0x38,uVar5 + uVar4,0x18);
        uVar4 = (ulong)*(uint *)(param_1 + 0x30);
      }
      if (sVar6 != 0) {
        memcpy((void *)(*(long *)(param_1 + 0x28) + uVar4 * 0x18),pvVar7,sVar6);
        uVar4 = (ulong)*(uint *)(param_1 + 0x30);
      }
      *(int *)(param_1 + 0x30) = (int)uVar4 + (int)uVar5;
      return;
    }
    uVar1 = *(uint *)(param_2 + 0x30);
    uVar2 = *(uint *)(param_1 + 0x80);
    uVar3 = *(uint *)(param_1 + 0x84);
    pvVar7 = *(void **)(param_2 + 0x28);
  }
  sVar6 = (ulong)uVar1 * 0x18;
  uVar4 = (ulong)uVar2;
  uVar5 = ((long)sVar6 >> 3) * -0x5555555555555555;
  if (uVar3 - uVar4 < uVar5) {
    FUN_00ffe354(param_1 + 0x78,param_1 + 0x88,uVar5 + uVar4,0x18);
    uVar4 = (ulong)*(uint *)(param_1 + 0x80);
  }
  if (sVar6 != 0) {
    memcpy((void *)(*(long *)(param_1 + 0x78) + uVar4 * 0x18),pvVar7,sVar6);
    uVar4 = (ulong)*(uint *)(param_1 + 0x80);
  }
  *(int *)(param_1 + 0x80) = (int)uVar4 + (int)uVar5;
  return;
}

