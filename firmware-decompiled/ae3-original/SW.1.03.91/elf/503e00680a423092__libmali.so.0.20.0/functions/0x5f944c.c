// 功能：功能未能确认；可见将 param_4 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_005f944c
// address: 0x5f944c
// body: available
// range: 0x5f944c-0x5f9717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f944c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,int param_4,
                 undefined8 param_5)

{
  uint uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  size_t __size;
  ulong uVar4;
  
  uVar1 = param_4 + 0x3fU >> 6;
  uVar4 = (ulong)uVar1;
  *param_1 = param_2;
  param_1[1] = param_3;
  __size = uVar4 << 3;
  param_1[2] = 0;
  param_1[3] = 0;
  *(int *)(param_1 + 4) = param_4;
  pvVar3 = malloc(__size);
  if (pvVar3 == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[2] = pvVar3;
  param_1[3] = uVar4;
  if (uVar1 != 0) {
    memset(pvVar3,0,__size);
    param_1[5] = 0;
    param_1[6] = 0;
    *(int *)(param_1 + 7) = param_4;
    pvVar3 = malloc(__size);
    if (pvVar3 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      param_1[5] = 0;
      param_1[6] = uVar4;
    }
    else {
      param_1[5] = pvVar3;
      param_1[6] = uVar4;
    }
    memset(pvVar3,0,__size);
    param_1[8] = 0;
    param_1[9] = 0;
    *(int *)(param_1 + 10) = param_4;
    pvVar3 = malloc(__size);
    if (pvVar3 == (void *)0x0) goto LAB_005f94e8;
    param_1[8] = pvVar3;
    param_1[9] = uVar4;
    memset(pvVar3,0,__size);
    *(int *)(param_1 + 0xd) = param_4;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    pvVar3 = malloc(__size);
    if (pvVar3 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      param_1[0xb] = 0;
      param_1[0xc] = uVar4;
    }
    else {
LAB_005f9530:
      param_1[0xb] = pvVar3;
      param_1[0xc] = uVar4;
    }
LAB_005f9538:
    memset(pvVar3,0,__size);
    goto LAB_005f9548;
  }
  param_1[5] = 0;
  param_1[6] = 0;
  *(int *)(param_1 + 7) = param_4;
  pvVar3 = malloc(0);
  if (pvVar3 == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    *(int *)(param_1 + 10) = param_4;
    pvVar3 = malloc(0);
    if (pvVar3 == (void *)0x0) goto LAB_005f94e8;
LAB_005f969c:
    param_1[8] = pvVar3;
    param_1[9] = 0;
  }
  else {
    param_1[5] = pvVar3;
    param_1[6] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    *(int *)(param_1 + 10) = param_4;
    pvVar3 = malloc(0);
    if (pvVar3 != (void *)0x0) goto LAB_005f969c;
LAB_005f94e8:
    FUN_00fec3b8("Allocation failed",1);
    param_1[8] = 0;
    param_1[9] = uVar4;
    if (uVar1 != 0) {
      memset((void *)0x0,0,__size);
      *(int *)(param_1 + 0xd) = param_4;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      pvVar3 = malloc(__size);
      if (pvVar3 != (void *)0x0) goto LAB_005f9530;
      FUN_00fec3b8("Allocation failed",1);
      param_1[0xb] = 0;
      param_1[0xc] = uVar4;
      goto LAB_005f9538;
    }
  }
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(int *)(param_1 + 0xd) = param_4;
  pvVar3 = malloc(__size);
  if (pvVar3 == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
    param_1[0xb] = 0;
    param_1[0xc] = uVar4;
  }
  else {
    param_1[0xb] = pvVar3;
    param_1[0xc] = uVar4;
  }
LAB_005f9548:
  puVar2 = param_1 + 0x14;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = param_5;
  param_1[0x12] = puVar2;
  *(undefined4 *)(param_1 + 0x13) = 0;
  *(undefined4 *)((long)param_1 + 0x9c) = 0x8c;
  for (; puVar2 != param_1 + 300; puVar2 = puVar2 + 2) {
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 1) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0x13) = 0x8c;
  return;
}

