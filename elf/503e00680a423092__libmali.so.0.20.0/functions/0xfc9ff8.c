// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00fc9ff8
// address: 0xfc9ff8
// body: available
// range: 0xfc9ff8-0xfca283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fc9ff8(undefined1 *param_1,undefined1 *param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  void *__dest;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  lVar3 = FUN_0102a4f4(param_3,(ulong)*(uint *)(param_2 + 0x10) << 3);
  *(long *)(param_1 + 0x18) = lVar3;
  if (lVar3 != 0) {
    if (*(int *)(param_2 + 0x10) != 0) {
      uVar5 = 0;
      while( true ) {
        lVar6 = uVar5 * 8;
        lVar2 = lVar3 + lVar6;
        uVar1 = (int)uVar5 + 1;
        uVar5 = (ulong)uVar1;
        lVar4 = *(long *)(param_2 + 0x18) + lVar6;
        *(undefined2 *)(lVar3 + lVar6) = *(undefined2 *)(*(long *)(param_2 + 0x18) + lVar6);
        *(undefined2 *)(lVar2 + 2) = *(undefined2 *)(lVar4 + 2);
        *(undefined2 *)(lVar2 + 4) = *(undefined2 *)(lVar4 + 4);
        *(undefined2 *)(lVar2 + 6) = *(undefined2 *)(lVar4 + 6);
        if (*(uint *)(param_2 + 0x10) <= uVar1) break;
        lVar3 = *(long *)(param_1 + 0x18);
      }
    }
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
    *(undefined2 *)(param_1 + 0x24) = *(undefined2 *)(param_2 + 0x24);
    lVar3 = FUN_0102a4f4(param_3,(ulong)*(uint *)(param_2 + 0x20) * 6);
    *(long *)(param_1 + 0x28) = lVar3;
    if (lVar3 != 0) {
      if (*(int *)(param_2 + 0x20) != 0) {
        uVar5 = 0;
        while( true ) {
          lVar4 = uVar5 * 6;
          uVar1 = (int)uVar5 + 1;
          uVar5 = (ulong)uVar1;
          lVar2 = *(long *)(param_2 + 0x28) + lVar4;
          *(undefined2 *)(lVar3 + lVar4) = *(undefined2 *)(*(long *)(param_2 + 0x28) + lVar4);
          *(undefined2 *)(lVar3 + lVar4 + 2) = *(undefined2 *)(lVar2 + 2);
          *(undefined2 *)(lVar3 + lVar4 + 4) = *(undefined2 *)(lVar2 + 4);
          if (*(uint *)(param_2 + 0x20) <= uVar1) break;
          lVar3 = *(long *)(param_1 + 0x28);
        }
      }
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
      uVar5 = (ulong)*(uint *)(param_2 + 0x30);
      if (*(uint *)(param_2 + 0x30) != 0) {
        __dest = (void *)FUN_0102a4f4(param_3,uVar5 << 2);
        *(void **)(param_1 + 0x38) = __dest;
        if (__dest == (void *)0x0) {
          return 0;
        }
        memcpy(__dest,*(void **)(param_2 + 0x38),(ulong)*(uint *)(param_2 + 0x30) << 2);
        uVar5 = (ulong)*(uint *)(param_2 + 0x30);
      }
      lVar3 = FUN_0102a4f4(param_3,uVar5 << 4);
      *(long *)(param_1 + 0x40) = lVar3;
      if (lVar3 != 0) {
        if (*(int *)(param_2 + 0x30) == 0) {
          return 1;
        }
        uVar5 = 0;
        while( true ) {
          lVar2 = uVar5 * 0x10;
          lVar6 = *(long *)(param_2 + 0x40);
          *(undefined4 *)(lVar3 + lVar2) = *(undefined4 *)(lVar6 + lVar2);
          uVar1 = *(int *)(lVar6 + lVar2) + 4U & 0xfffffffc;
          lVar4 = FUN_0102a4f4(param_3,uVar1);
          *(long *)(lVar3 + lVar2 + 8) = lVar4;
          if (lVar4 == 0) break;
          memset((void *)(lVar4 + (ulong)*(uint *)(lVar6 + lVar2)),0,
                 (ulong)(uVar1 - *(uint *)(lVar6 + lVar2)));
          if (*(uint *)(lVar6 + lVar2) != 0) {
            memcpy(*(void **)(lVar3 + lVar2 + 8),*(void **)(lVar6 + lVar2 + 8),
                   (ulong)*(uint *)(lVar6 + lVar2));
          }
          uVar1 = (int)uVar5 + 1;
          uVar5 = (ulong)uVar1;
          if (*(uint *)(param_2 + 0x30) <= uVar1) {
            return 1;
          }
          lVar3 = *(long *)(param_1 + 0x40);
        }
      }
    }
  }
  return 0;
}

