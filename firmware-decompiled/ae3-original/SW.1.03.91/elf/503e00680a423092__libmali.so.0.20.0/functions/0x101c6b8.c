// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0101c6b8
// address: 0x101c6b8
// body: available
// range: 0x101c6b8-0x101c887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0101c6b8(long param_1,void *param_2,ulong param_3,char param_4)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  char *pcVar5;
  
  if (param_4 == '\0') {
    return '\0';
  }
  uVar1 = *(uint *)(param_1 + 0x28);
  if (uVar1 < 2) {
LAB_0101c700:
    bVar2 = false;
    lVar3 = *(long *)(param_1 + 0x10);
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
    pcVar5 = *(char **)(lVar3 + 0x18);
    if (*(char **)(lVar3 + 0x10) == pcVar5) {
LAB_0101c7d4:
      FUN_0101f278(lVar3," ",1);
      goto LAB_0101c73c;
    }
  }
  else {
    if (3 < *(uint *)(*(long *)(param_1 + 0x20) + ((ulong)uVar1 - 2) * 4)) goto LAB_0101c700;
    if (*(int *)(*(long *)(param_1 + 0x20) + (ulong)uVar1 * 4 + -4) == 4) {
      if (*(char *)(param_1 + 0x5f) == '\0') {
        bVar2 = true;
      }
      else {
        FUN_0101c11c();
        bVar2 = true;
      }
      goto LAB_0101c73c;
    }
    bVar2 = true;
    lVar3 = *(long *)(param_1 + 0x10);
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
    pcVar5 = *(char **)(lVar3 + 0x18);
    if (*(char **)(lVar3 + 0x10) == pcVar5) goto LAB_0101c7d4;
  }
  *pcVar5 = ' ';
  *(long *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + 1;
LAB_0101c73c:
  lVar3 = *(long *)(param_1 + 0x10);
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + (int)param_3;
  if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(void **)(lVar3 + 0x18)) < param_3) {
    FUN_0101f278(lVar3,param_2,param_3);
  }
  else if (param_3 != 0) {
    memcpy(*(void **)(lVar3 + 0x18),param_2,param_3);
    *(ulong *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + param_3;
  }
  if (bVar2) {
    lVar3 = *(long *)(param_1 + 0x20);
    if (*(int *)(lVar3 + (ulong)*(uint *)(param_1 + 0x28) * 4 + -4) == 4) {
      uVar4 = (ulong)*(uint *)(param_1 + 0x28) - 1;
      *(uint *)(param_1 + 0x28) = (uint)uVar4;
      if (*(uint *)(param_1 + 0x2c) <= (uint)uVar4) {
        FUN_00ffe354(param_1 + 0x20,param_1 + 0x30,0,4);
        lVar3 = *(long *)(param_1 + 0x20);
        uVar4 = (ulong)*(uint *)(param_1 + 0x28);
      }
      *(undefined4 *)(lVar3 + (uVar4 & 0xffffffff) * 4) = 5;
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    }
    *(undefined1 *)(param_1 + 0x5f) = 1;
  }
  return param_4;
}

