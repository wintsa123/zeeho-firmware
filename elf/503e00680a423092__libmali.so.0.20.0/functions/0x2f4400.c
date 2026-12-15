// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_002f4400
// address: 0x2f4400
// body: available
// range: 0x2f4400-0x2f4573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002f4400(undefined8 param_1,undefined4 *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  void *__dest;
  uint uVar5;
  long lVar6;
  
  if (param_3 == '\0') {
    uVar4 = FUN_00330f40(param_1,0,*param_2,0);
    return uVar4;
  }
  lVar6 = (ulong)(uint)param_2[0x24] * 0x20;
  lVar3 = *(long *)(param_2 + 0x22) + lVar6;
  uVar5 = *(uint *)(lVar3 + 0x18);
  if (uVar5 < *(uint *)(lVar3 + 0x1c) >> 3) {
LAB_002f443c:
    uVar4 = FUN_00330f40(param_1,*(long *)(lVar3 + 0x10) + (ulong)uVar5 * 8,*param_2,1);
    if ((int)uVar4 == 0) {
      *(undefined4 *)(*(long *)(param_2 + 0x22) + lVar6 + 0x18) =
           *(undefined4 *)(*(long *)(param_2 + 0x22) + lVar6 + 0x18);
      return 0;
    }
  }
  else {
    iVar2 = param_2[0x25];
    __dest = (void *)FUN_003a45c0(*(undefined8 *)(param_2 + 0x12),(ulong)(iVar2 + 1U) << 5);
    if (__dest != (void *)0x0) {
      memcpy(__dest,*(void **)(param_2 + 0x22),(ulong)(uint)param_2[0x25] << 5);
      FUN_003a4640(*(undefined8 *)(param_2 + 0x22));
      iVar1 = param_2[0x24];
      param_2[0x25] = iVar2 + 1U;
      lVar6 = (ulong)(iVar1 + 1U) * 0x20;
      *(void **)(param_2 + 0x22) = __dest;
      iVar2 = FUN_003a5ae0(*(long *)(param_2 + 0x12) + 0x698,(void *)((long)__dest + lVar6));
      if (iVar2 == 0) {
        param_2[0x24] = iVar1 + 1U;
        *(undefined4 *)(*(long *)(param_2 + 0x22) + lVar6 + 0x1c) =
             *(undefined4 *)(*(long *)(param_2 + 0x12) + 0x710);
        memset(*(void **)(*(long *)(param_2 + 0x22) + lVar6),0,
               (ulong)*(uint *)(*(long *)(param_2 + 0x22) + lVar6 + 0x1c));
        *(undefined8 *)(*(long *)(param_2 + 0x22) + lVar6 + 0x10) =
             *(undefined8 *)(*(long *)(param_2 + 0x22) + lVar6);
        *(undefined4 *)(*(long *)(param_2 + 0x22) + lVar6 + 0x18) = 0;
        lVar3 = *(long *)(param_2 + 0x22) + lVar6;
        uVar5 = *(uint *)(lVar3 + 0x18);
        goto LAB_002f443c;
      }
    }
    uVar4 = 2;
  }
  return uVar4;
}

