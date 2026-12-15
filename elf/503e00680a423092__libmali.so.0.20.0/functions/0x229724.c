// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00229724
// address: 0x229724
// body: available
// range: 0x229724-0x2298db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00229724(long *param_1,long param_2)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  size_t __n;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  lVar3 = FUN_00770d8c(param_2);
  if ((int)lVar3 == 0) {
    return lVar3;
  }
  FUN_005debd0(*param_1,&DAT_012b7720);
  bVar2 = true;
  uVar4 = FUN_00770d8c(param_2);
  for (lVar3 = 0; lVar3 != (uVar4 & 0xffffffff) << 4; lVar3 = lVar3 + 0x10) {
    lVar5 = 0;
    if (*(char *)(param_2 + 0x17) < '\0') {
      lVar5 = FUN_00f0bbd4(param_2);
    }
    puVar7 = *(undefined8 **)(lVar5 + lVar3);
    uVar1 = *(uint *)(lVar5 + lVar3 + 0xc);
    lVar6 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18;
    puVar8 = (undefined8 *)(lVar6 + (ulong)*(uint *)(lVar5 + lVar3 + 8) * 0x18);
    if (!bVar2) {
      FUN_005debd0(*param_1,&DAT_011cf468);
    }
    FUN_007c4df8(*param_1,0x22);
    FUN_0100524c(puVar7 + 2,*puVar7,*param_1);
    FUN_007c4df8(*param_1,0x22);
    FUN_007c4df8(*param_1,0x28);
    bVar2 = true;
    for (; (undefined8 *)(lVar6 + (ulong)uVar1 * 0x18) != puVar8; puVar8 = puVar8 + 3) {
      if (!bVar2) {
        FUN_005debd0(*param_1,&DAT_011cf468);
      }
      FUN_00e6a20c(param_1 + 5,*(undefined8 *)*puVar8,*param_1);
      FUN_005debd0(*param_1," ");
      FUN_00e6cae4(*param_1,*puVar8,param_1 + 5,param_1[4],param_1[1]);
      bVar2 = false;
    }
    bVar2 = false;
    FUN_007c4df8(*param_1,0x29);
  }
  lVar3 = *param_1;
  __n = strlen(" ]");
  if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(void **)(lVar3 + 0x18)) < __n) {
    lVar3 = FUN_0101f278(lVar3,&DAT_012b7728,__n);
    return lVar3;
  }
  if (__n == 0) {
    return lVar3;
  }
  memcpy(*(void **)(lVar3 + 0x18),&DAT_012b7728,__n);
  *(size_t *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + __n;
  return lVar3;
}

