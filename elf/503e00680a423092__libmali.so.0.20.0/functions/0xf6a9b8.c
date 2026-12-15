// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f6a9b8
// address: 0xf6a9b8
// body: available
// range: 0xf6a9b8-0xf6ab3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00f6a9b8(undefined8 param_1,long param_2,undefined8 *param_3,long param_4,void *param_5,
                   ulong param_6)

{
  undefined8 *puVar1;
  void *pvVar2;
  long lVar3;
  undefined8 *puVar4;
  void *__dest;
  long lVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  
  uVar8 = 0;
  if (*(uint *)(param_2 + 0x70) != 0) {
    uVar8 = *(undefined8 *)
             (*(long *)(param_2 + 0x68) + (ulong)*(uint *)(param_2 + 0x70) * 0x20 + -0x20);
  }
  pvVar2 = operator_new(0x140);
  uVar9 = param_4 * 0x10 >> 4;
  puVar1 = param_3 + param_4 * 2;
  FUN_00f83f88(pvVar2,0xc,0,uVar8);
  *(undefined1 *)((long)pvVar2 + 0x30) = 0;
  lVar5 = (long)pvVar2 + 0xf0;
  *(undefined1 *)((long)pvVar2 + 0x31) = 0;
  *(undefined8 *)((long)pvVar2 + 0x38) = 0;
  *(long *)((long)pvVar2 + 0x40) = (long)pvVar2 + 0x50;
  *(undefined4 *)((long)pvVar2 + 0x48) = 0;
  *(undefined4 *)((long)pvVar2 + 0x4c) = 0x20;
  *(long *)((long)pvVar2 + 0x70) = (long)pvVar2 + 0x80;
  *(undefined4 *)((long)pvVar2 + 0x78) = 0;
  *(undefined4 *)((long)pvVar2 + 0x7c) = 4;
  *(long *)((long)pvVar2 + 0xe0) = lVar5;
  *(undefined4 *)((long)pvVar2 + 0xe8) = 0;
  *(undefined4 *)((long)pvVar2 + 0xec) = 2;
  if (uVar9 < 3) {
    uVar6 = 0;
    lVar3 = 0;
  }
  else {
    FUN_00f6a8a8((long)pvVar2 + 0xe0,uVar9);
    uVar6 = *(uint *)((long)pvVar2 + 0xe8);
    lVar5 = *(long *)((long)pvVar2 + 0xe0);
    lVar3 = (ulong)uVar6 << 4;
  }
  puVar4 = (undefined8 *)(lVar5 + lVar3);
  if (param_3 != puVar1) {
    do {
      if (puVar4 != (undefined8 *)0x0) {
        uVar8 = param_3[1];
        *puVar4 = *param_3;
        puVar4[1] = uVar8;
      }
      param_3 = param_3 + 2;
      puVar4 = puVar4 + 2;
    } while (puVar1 != param_3);
    uVar6 = *(uint *)((long)pvVar2 + 0xe8);
  }
  __dest = (void *)((long)pvVar2 + 0x120);
  *(uint *)((long)pvVar2 + 0xe8) = uVar6 + (int)uVar9;
  *(void **)((long)pvVar2 + 0x110) = __dest;
  *(undefined4 *)((long)pvVar2 + 0x118) = 0;
  *(undefined4 *)((long)pvVar2 + 0x11c) = 0x20;
  if (param_6 < 0x21) {
    iVar7 = 0;
    if (param_6 == 0) goto LAB_00f6aae8;
  }
  else {
    FUN_00ffe354((long)pvVar2 + 0x110,__dest,param_6,1);
    __dest = (void *)(*(long *)((long)pvVar2 + 0x110) + (ulong)*(uint *)((long)pvVar2 + 0x118));
  }
  memcpy(__dest,param_5,param_6);
  iVar7 = *(int *)((long)pvVar2 + 0x118);
LAB_00f6aae8:
  *(int *)((long)pvVar2 + 0x118) = iVar7 + (int)param_6;
  return pvVar2;
}

